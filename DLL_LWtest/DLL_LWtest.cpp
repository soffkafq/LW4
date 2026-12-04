#include "pch.h"
#include <cstdlib>
#include <ctime>

#include "DLL_LWtest.h"

using namespace System;
using namespace System::Windows::Forms;

namespace LW3_DLL {
void TestHandler::ResetTest() {
    n = 0;
    mas = gcnew array<int>(9);
}

int TestHandler::GetCorrectCount() {
    return n;
}

int TestHandler::GetQuestionScore(int index) {
    if (mas == nullptr || index < 0 || index >= mas->Length) return 0;
    return mas[index];
}

// Вопрос 1: TextBox — термин Data mining
bool TestHandler::Vopros1(TextBox^ tb) {
    if (String::IsNullOrWhiteSpace(tb->Text)) {
        MessageBox::Show(
            "Вы не ответили на вопрос!",
            "Ошибка",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        return false;
    }

    String^ answer = tb->Text->Trim();
    if (answer->Equals("Data mining", StringComparison::OrdinalIgnoreCase)) {
        MessageBox::Show(
            "Вы ответили правильно!",
            "Правильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        n = n + 1;
        mas[0] = 1;
    }
    else {
        MessageBox::Show(
            "Вы ответили неправильно!",
            "Неправильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        mas[0] = 0;
    }

    return true;
}

// Вопрос 2: RadioButton — автор и год термина Data mining (верный вариант — rb3)
bool TestHandler::Vopros2(RadioButton^ rb1, RadioButton^ rb2, RadioButton^ rb3, RadioButton^ rb4) {
    if (!rb1->Checked && !rb2->Checked && !rb3->Checked && !rb4->Checked) {
        MessageBox::Show(
            "Вы не ответили на вопрос!",
            "Ошибка",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        return false;
    }

    if (rb3->Checked) {
        MessageBox::Show(
            "Вы ответили правильно!",
            "Правильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        n = n + 1;
        mas[1] = 1;
    }
    else {
        MessageBox::Show(
            "Вы ответили неправильно!",
            "Неправильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        mas[1] = 0;
    }

    return true;
}

// Вопрос 3: CheckBox — признаки больших вычислений (верные — cb1, cb2, cb4)
bool TestHandler::Vopros3(CheckBox^ cb1, CheckBox^ cb2, CheckBox^ cb3, CheckBox^ cb4) {
    if (!cb1->Checked && !cb2->Checked && !cb3->Checked && !cb4->Checked) {
        MessageBox::Show(
            "Вы не ответили на вопрос!",
            "Ошибка",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        return false;
    }

    if (cb1->Checked && cb2->Checked && !cb3->Checked && cb4->Checked) {
        MessageBox::Show(
            "Вы ответили правильно!",
            "Правильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        n = n + 1;
        mas[2] = 1;
    }
    else {
        MessageBox::Show(
            "Вы ответили неправильно!",
            "Неправильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        mas[2] = 0;
    }

    return true;
}

// Вспомогательный метод для переноса элемента между ListBox (для Вопроса 4)
bool TestHandler::Peremeshenie(ListBox^ fromBox, ListBox^ toBox) {
    if (fromBox->SelectedIndex == -1) {
        MessageBox::Show(
            "Выберите элемент!",
            "Ошибка",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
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
        MessageBox::Show(
            "Вы не выполнили задание полностью!",
            "Ошибка",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        return false;
    }

    bool ok1 = (lb1->Items[0]->ToString() ==
        "Анализ потока событий почти в реальном времени для обнаружения аномалий и создания оповещений");
    bool ok2 = (lb2->Items[0]->ToString() ==
        "Долгосрочное хранение данных, оптимизированное по размеру и стоимости");
    bool ok3 = (lb3->Items[0]->ToString() ==
        "Архитектура обработки потоков данных с разделением на пакетный уровень и уровень ускорения");

    if (ok1 && ok2 && ok3) {
        MessageBox::Show(
            "Вы ответили правильно!",
            "Правильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        n = n + 1;
        mas[3] = 1;
    }
    else {
        MessageBox::Show(
            "Вы ответили неправильно!",
            "Неправильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        mas[3] = 0;
    }

    return true;
}

// Вопрос 5: RadioButton + CheckBox — модель развёртывания и службы (rb2 + cb2, cb4)
bool TestHandler::Vopros5(
    RadioButton^ rb1, RadioButton^ rb2,
    CheckBox^ cb1, CheckBox^ cb2, CheckBox^ cb3, CheckBox^ cb4
) {
    if ((!rb1->Checked && !rb2->Checked) ||
        (!cb1->Checked && !cb2->Checked && !cb3->Checked && !cb4->Checked)) {
        MessageBox::Show(
            "Вы не выполнили задание полностью!",
            "Ошибка",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        return false;
    }

    if (rb2->Checked && !cb1->Checked && cb2->Checked && !cb3->Checked && cb4->Checked) {
        MessageBox::Show(
            "Вы ответили правильно!",
            "Правильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        n = n + 1;
        mas[4] = 1;
    }
    else {
        MessageBox::Show(
            "Вы ответили неправильно!",
            "Неправильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        mas[4] = 0;
    }

    return true;
}

// Вопрос 6: ComboBox — модель PaaS (индекс 1)
bool TestHandler::Vopros6(ComboBox^ cb) {
    if (cb->SelectedIndex == -1) {
        MessageBox::Show(
            "Вы не ответили на вопрос!",
            "Ошибка",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        return false;
    }

    if (cb->SelectedIndex == 1) {
        MessageBox::Show(
            "Вы ответили правильно!",
            "Правильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        n = n + 1;
        mas[5] = 1;
    }
    else {
        MessageBox::Show(
            "Вы ответили неправильно!",
            "Неправильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        mas[5] = 0;
    }

    return true;
}

// Вопрос 7: CheckedListBox — верные утверждения (индексы 0, 2, 3)
bool TestHandler::Vopros7(CheckedListBox^ clb) {
    if (clb->CheckedItems->Count == 0) {
        MessageBox::Show(
            "Вы не ответили на вопрос!",
            "Ошибка",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        return false;
    }

    bool isCorrect =
        (clb->CheckedIndices->Count == 3) &&
        clb->CheckedIndices->Contains(0) &&
        clb->CheckedIndices->Contains(2) &&
        clb->CheckedIndices->Contains(3);

    if (isCorrect) {
        MessageBox::Show(
            "Вы ответили правильно!",
            "Правильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        n = n + 1;
        mas[6] = 1;
    }
    else {
        MessageBox::Show(
            "Вы ответили неправильно!",
            "Неправильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        mas[6] = 0;
    }

    return true;
}

// Вопрос 8: TrackBar — расстояние между регионами Azure при репликации (480 км)
bool TestHandler::Vopros8(TrackBar^ tb) {
    if (tb->Value == 0) {
        MessageBox::Show(
            "Вы не ответили на вопрос!",
            "Ошибка",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        return false;
    }

    if (tb->Value == 480) {
        MessageBox::Show(
            "Вы ответили правильно!",
            "Правильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        n = n + 1;
        mas[7] = 1;
    }
    else {
        MessageBox::Show(
            "Вы ответили неправильно!",
            "Неправильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        mas[7] = 0;
    }

    return true;
}

// Вопрос 9: HScrollBar — доля обучающей выборки (80%)
bool TestHandler::Vopros9(HScrollBar^ sb) {
    if (sb->Value == 0) {
        MessageBox::Show(
            "Вы не ответили на вопрос!",
            "Ошибка",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        return false;
    }

    if (sb->Value == 80) {
        MessageBox::Show(
            "Вы ответили правильно!",
            "Правильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        n = n + 1;
        mas[8] = 1;
    }
    else {
        MessageBox::Show(
            "Вы ответили неправильно!",
            "Неправильный ответ!",
            MessageBoxButtons::OK,
            MessageBoxIcon::Information
        );
        mas[8] = 0;
    }

    return true;
}
}