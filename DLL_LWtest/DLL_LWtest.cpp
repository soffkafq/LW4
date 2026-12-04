#include "pch.h"

#include "DLL_LWtest.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace System::Collections::Generic;
using namespace System::Drawing;
using namespace System::IO;
using namespace System::Text;

namespace LW3_DLL {
void TestHandler::ResetTest() {
    n = 0;
    Array::Clear(mas, 0, QuestionCount);
    Array::Clear(answers, 0, QuestionCount);
    testClock->Restart();
}

int TestHandler::GetCorrectCount() {
    return n;
}

int TestHandler::GetAnsweredCount() {
    int count = 0;
    for (int i = 0; i < QuestionCount; i++) {
        if (HasAnswer(i))
            count++;
    }
    return count;
}

bool TestHandler::HasAnswer(int index) {
    return index >= 0 && index < QuestionCount && answers[index] != nullptr;
}

int TestHandler::GetRemainingSeconds() {
    double remaining = TimeLimitSeconds - testClock->Elapsed.TotalSeconds;
    return remaining > 0 ? Convert::ToInt32(Math::Ceiling(remaining)) : 0;
}

void TestHandler::DismissTestMessage() {
    if (testMessage != nullptr)
        testMessage->DialogResult = DialogResult::Cancel;
}

// Это окно закрывается вместе с вопросом, если время теста истекло.
void TestHandler::ShowTestMessage(String^ text, String^ title) {
    if (GetRemainingSeconds() == 0)
        return;

    Form^ message = gcnew Form();
    testMessage = message;
    try {
        message->Text = title;
        message->StartPosition = FormStartPosition::CenterParent;
        message->FormBorderStyle = FormBorderStyle::FixedDialog;
        message->MaximizeBox = false;
        message->MinimizeBox = false;
        message->ShowInTaskbar = false;
        message->AutoScaleDimensions = SizeF(96, 96);
        message->AutoScaleMode = AutoScaleMode::Dpi;
        message->ClientSize = Size(390, 130);
        message->BackColor = Color::FromArgb(255, 239, 247);
        message->ForeColor = Color::FromArgb(60, 30, 50);

        Label^ label = gcnew Label();
        label->Text = text;
        label->Font = gcnew Font(L"Segoe UI", 11.5F);
        label->Bounds = Rectangle(20, 16, 350, 46);

        Button^ ok = gcnew Button();
        ok->Text = L"OK";
        ok->Bounds = Rectangle(145, 76, 100, 34);
        ok->DialogResult = DialogResult::OK;
        message->AcceptButton = ok;
        message->CancelButton = ok;
        message->Controls->Add(label);
        message->Controls->Add(ok);
        message->ShowDialog(Form::ActiveForm);
    }
    finally {
        testMessage = nullptr;
        delete message;
    }
}

int TestHandler::GetQuestionScore(int index) {
    if (mas == nullptr || index < 0 || index >= mas->Length) return 0;
    return mas[index];
}

int TestHandler::GetQuestionCount() {
    return QuestionCount;
}

int TestHandler::GetPercent() {
    return Convert::ToInt32(Math::Round(100.0 * n / QuestionCount));
}

int TestHandler::GetGrade() {
    int percent = GetPercent();
    if (percent >= 85) return 5;
    if (percent >= 70) return 4;
    if (percent >= 50) return 3;
    return 2;
}

bool TestHandler::SaveAnswer(int index, String^ answer, bool correct) {
    if (GetRemainingSeconds() == 0)
        return false;

    n -= mas[index];
    mas[index] = correct ? 1 : 0;
    n += mas[index];
    answers[index] = answer;

    String^ text = L"Вы ответили неправильно!";
    String^ title = L"Неправильный ответ";
    if (correct) {
        text = L"Вы ответили правильно!";
        title = L"Правильный ответ";
    }
    ShowTestMessage(text, title);
    return GetRemainingSeconds() > 0;
}

String^ TestHandler::GetAnswerStatus(int index) {
    if (!HasAnswer(index)) return L"Нет ответа";
    if (GetQuestionScore(index) == 1) return L"Верно";
    return L"Неверно";
}

void TestHandler::OutputResults(DataGridView^ grid) {
    grid->Rows->Clear();
    for (int i = 0; i < QuestionCount; i++) {
        String^ answer = answers[i] == nullptr ? L"—" : answers[i];
        grid->Rows->Add(i + 1, answer, GetAnswerStatus(i));
    }
}

void TestHandler::SaveResults(String^ path) {
    StringBuilder^ report = gcnew StringBuilder();
    report->AppendLine(L"Результаты тестирования");
    report->AppendFormat(L"Правильных ответов: {0} из {1}", n, QuestionCount)->AppendLine();
    report->AppendFormat(L"Выполнение: {0}% | Оценка: {1}", GetPercent(), GetGrade())->AppendLine();
    for (int i = 0; i < QuestionCount; i++) {
        report->AppendLine()->AppendFormat(L"Вопрос {0} — {1}", i + 1, GetAnswerStatus(i))->AppendLine();
        report->AppendLine(answers[i]);
    }
    File::WriteAllText(path, report->ToString(), gcnew UTF8Encoding(true));
}

void TestHandler::SaveResultsCsv(String^ path) {
    StringBuilder^ report = gcnew StringBuilder();
    report->AppendLine(L"Вопрос,Ваш ответ,Результат,Балл,Выполнение (%),Оценка");
    int percent = GetPercent();
    int grade = GetGrade();
    for (int i = 0; i < QuestionCount; i++) {
        String^ answer = answers[i];
        if (answer == nullptr)
            answer = String::Empty;

        // Кавычки сохраняют запятые и переносы строк внутри ответа.
        report->Append(i + 1)->Append(L",\"")
            ->Append(answer->Replace(L"\"", L"\"\""))
            ->Append(L"\",")->Append(GetAnswerStatus(i))
            ->Append(L",")->Append(GetQuestionScore(i))
            ->Append(L",")->Append(percent)->Append(L",")->Append(grade)->AppendLine();
    }
    File::WriteAllText(path, report->ToString(), gcnew UTF8Encoding(true));
}

void TestHandler::LoadVopros4(ListBox^ box) {
    box->Items->Clear();
    box->Items->Add(ColdPath);
    box->Items->Add(HotPath);
    box->Items->Add(LambdaArchitecture);
}

void TestHandler::LoadVopros6(ComboBox^ box) {
    box->Items->Clear();
    box->Items->Add(L"IaaS (Инфраструктура как услуга)");
    box->Items->Add(L"PaaS (Платформа как услуга)");
    box->Items->Add(L"SaaS (Программное обеспечение как услуга)");
    box->Items->Add(L"On-premises (Локальная инфраструктура)");
}

void TestHandler::LoadVopros7(CheckedListBox^ box) {
    box->Items->Clear();
    box->Items->Add(L"Задача классификации предполагает дискретное множество допустимых меток классов");
    box->Items->Add(L"Задача регрессии всегда возвращает только булево значение «да/нет»");
    box->Items->Add(L"Гиперпараметры задаются до начала процесса обучения модели");
    box->Items->Add(L"Перекрёстная проверка помогает выявлять и предотвращать переобучение модели");
    box->Items->Add(L"Утечка данных возникает, когда тестовый набор полностью удаляется из проекта");
}

// Вопрос 1: TextBox — термин Data mining
bool TestHandler::Vopros1(TextBox^ tb) {
    if (String::IsNullOrWhiteSpace(tb->Text)) {
        ShowTestMessage(
            L"Вы не ответили на вопрос!",
            L"Ошибка"
        );
        return false;
    }

    String^ answer = tb->Text->Trim();
    return SaveAnswer(0, answer, answer->Equals(L"Data mining", StringComparison::OrdinalIgnoreCase));
}

// Вопрос 2: RadioButton — автор и год термина Data mining (верный вариант — rb3)
bool TestHandler::Vopros2(RadioButton^ rb1, RadioButton^ rb2, RadioButton^ rb3, RadioButton^ rb4) {
    if (!rb1->Checked && !rb2->Checked && !rb3->Checked && !rb4->Checked) {
        ShowTestMessage(
            L"Вы не ответили на вопрос!",
            L"Ошибка"
        );
        return false;
    }

    String^ answer = nullptr;
    array<RadioButton^>^ options = {rb1, rb2, rb3, rb4};
    for each (RadioButton^ option in options) {
        if (option->Checked) {
            answer = option->Text;
            break;
        }
    }
    return SaveAnswer(1, answer, rb3->Checked);
}

// Вопрос 3: CheckBox — признаки больших вычислений (верные — cb1, cb2, cb4)
bool TestHandler::Vopros3(CheckBox^ cb1, CheckBox^ cb2, CheckBox^ cb3, CheckBox^ cb4) {
    if (!cb1->Checked && !cb2->Checked && !cb3->Checked && !cb4->Checked) {
        ShowTestMessage(
            L"Вы не ответили на вопрос!",
            L"Ошибка"
        );
        return false;
    }

    List<String^>^ selected = gcnew List<String^>();
    array<CheckBox^>^ options = {cb1, cb2, cb3, cb4};
    for each (CheckBox^ option in options) {
        if (option->Checked)
            selected->Add(option->Text);
    }
    bool correct = cb1->Checked && cb2->Checked && !cb3->Checked && cb4->Checked;
    return SaveAnswer(2, String::Join(L"; ", selected->ToArray()), correct);
}

// Вспомогательный метод для переноса элемента между ListBox (для Вопроса 4)
bool TestHandler::Peremeshenie(ListBox^ fromBox, ListBox^ toBox) {
    if (fromBox->SelectedIndex == -1) {
        ShowTestMessage(
            L"Выберите элемент!",
            L"Ошибка"
        );
        return false;
    }

    int index = fromBox->SelectedIndex;
    toBox->Items->Add(fromBox->SelectedItem);
    fromBox->Items->RemoveAt(index);
    return true;
}

// Вопрос 4: ListBox — сопоставление понятий и определений
bool TestHandler::Vopros4(ListBox^ lbSource, ListBox^ lb1, ListBox^ lb2, ListBox^ lb3) {
    if ((lbSource->Items->Count != 0) ||
        (lb1->Items->Count == 0) ||
        (lb2->Items->Count == 0) ||
        (lb3->Items->Count == 0)) {
        ShowTestMessage(
            L"Вы не выполнили задание полностью!",
            L"Ошибка"
        );
        return false;
    }

    bool ok1 = lb1->Items[0]->ToString() == HotPath;
    bool ok2 = lb2->Items[0]->ToString() == ColdPath;
    bool ok3 = lb3->Items[0]->ToString() == LambdaArchitecture;

    String^ answer = L"Горячий путь: " + lb1->Items[0]->ToString() + Environment::NewLine +
        L"Холодный путь: " + lb2->Items[0]->ToString() + Environment::NewLine +
        L"Лямбда-архитектура: " + lb3->Items[0]->ToString();
    return SaveAnswer(3, answer, ok1 && ok2 && ok3);
}

// Вопрос 5: RadioButton + CheckBox — модель развёртывания и службы (rb2 + cb2, cb4)
bool TestHandler::Vopros5(
    RadioButton^ rb1, RadioButton^ rb2,
    CheckBox^ cb1, CheckBox^ cb2, CheckBox^ cb3, CheckBox^ cb4
) {
    if ((!rb1->Checked && !rb2->Checked) ||
        (!cb1->Checked && !cb2->Checked && !cb3->Checked && !cb4->Checked)) {
        ShowTestMessage(
            L"Вы не выполнили задание полностью!",
            L"Ошибка"
        );
        return false;
    }

    String^ model = rb1->Checked ? rb1->Text : rb2->Text;
    List<String^>^ selected = gcnew List<String^>();
    array<CheckBox^>^ options = {cb1, cb2, cb3, cb4};
    for each (CheckBox^ option in options) {
        if (option->Checked)
            selected->Add(option->Text);
    }
    bool correct = rb2->Checked && !cb1->Checked && cb2->Checked && !cb3->Checked && cb4->Checked;
    return SaveAnswer(4, model + L"; " + String::Join(L"; ", selected->ToArray()), correct);
}

// Вопрос 6: ComboBox — модель PaaS (индекс 1)
bool TestHandler::Vopros6(ComboBox^ cb) {
    if (cb->SelectedIndex == -1) {
        ShowTestMessage(
            L"Вы не ответили на вопрос!",
            L"Ошибка"
        );
        return false;
    }

    return SaveAnswer(5, cb->SelectedItem->ToString(), cb->SelectedIndex == 1);
}

// Вопрос 7: CheckedListBox — верные утверждения (индексы 0, 2, 3)
bool TestHandler::Vopros7(CheckedListBox^ clb) {
    if (clb->CheckedItems->Count == 0) {
        ShowTestMessage(
            L"Вы не ответили на вопрос!",
            L"Ошибка"
        );
        return false;
    }

    bool isCorrect =
        (clb->CheckedIndices->Count == 3) &&
        clb->CheckedIndices->Contains(0) &&
        clb->CheckedIndices->Contains(2) &&
        clb->CheckedIndices->Contains(3);

    List<String^>^ selected = gcnew List<String^>();
    for each (Object^ item in clb->CheckedItems)
        selected->Add(item->ToString());
    return SaveAnswer(6, String::Join(L"; ", selected->ToArray()), isCorrect);
}

// Вопрос 8: TrackBar — расстояние между регионами Azure при репликации (480 км)
bool TestHandler::Vopros8(TrackBar^ tb) {
    if (tb->Value == 0) {
        ShowTestMessage(
            L"Вы не ответили на вопрос!",
            L"Ошибка"
        );
        return false;
    }

    return SaveAnswer(7, Convert::ToString(tb->Value) + L" км", tb->Value == 480);
}

// Вопрос 9: HScrollBar — доля обучающей выборки (80%)
bool TestHandler::Vopros9(HScrollBar^ sb) {
    if (sb->Value == 0) {
        ShowTestMessage(
            L"Вы не ответили на вопрос!",
            L"Ошибка"
        );
        return false;
    }

    return SaveAnswer(8, Convert::ToString(sb->Value) + L"%", sb->Value == 80);
}
}