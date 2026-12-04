#pragma once

#include "FormStyle.h"

using namespace LW3_DLL;

namespace LW23App {

	using namespace System;
	using namespace System::Drawing;
	using namespace System::Windows::Forms;

	public ref class ResultForm : public Form
	{
	public:
		ResultForm()
		{
			InitializeComponent();
			FormStyle::Apply(this);
			FormStyle::Heading(this->TitleLabel, 19.0F);
			FormStyle::Note(this->ScoreLabel);
			FormStyle::StyleButton(this->SaveButton, true);
		}

		void ShowTimeoutNotice()
		{
			this->TitleLabel->Text = L"Время вышло. Результаты тестирования";
		}

	private:
		Label^ TitleLabel;
		Label^ ScoreLabel;
		RatioBar^ ScoreBar;
		CheckBox^ ErrorsOnlyCheckBox;
		Label^ NoErrorsLabel;
		DataGridView^ ResultsGrid;
		Button^ SaveButton;
		Button^ ExitTestButton;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->TitleLabel = gcnew Label();
			this->ScoreLabel = gcnew Label();
			this->ScoreBar = gcnew RatioBar();
			this->ErrorsOnlyCheckBox = gcnew CheckBox();
			this->NoErrorsLabel = gcnew Label();
			this->ResultsGrid = gcnew DataGridView();
			this->SaveButton = gcnew Button();
			this->ExitTestButton = gcnew Button();
			this->SuspendLayout();

			this->TitleLabel->AutoSize = true;
			this->TitleLabel->Location = Point(28, 20);
			this->TitleLabel->Text = L"Результаты тестирования";

			this->ScoreLabel->AutoSize = true;
			this->ScoreLabel->Location = Point(28, 68);

			this->ScoreBar->Location = Point(28, 99);
			this->ScoreBar->Size = Drawing::Size(884, 16);
			this->ScoreBar->Anchor = AnchorStyles::Top | AnchorStyles::Left | AnchorStyles::Right;

			this->ErrorsOnlyCheckBox->AutoSize = true;
			this->ErrorsOnlyCheckBox->Location = Point(28, 130);
			this->ErrorsOnlyCheckBox->Text = L"Только ошибки";
			this->ErrorsOnlyCheckBox->TabIndex = 0;
			this->ErrorsOnlyCheckBox->CheckedChanged += gcnew EventHandler(this, &ResultForm::ErrorsOnlyCheckBox_CheckedChanged);

			this->NoErrorsLabel->AutoSize = true;
			this->NoErrorsLabel->Location = Point(210, 132);
			this->NoErrorsLabel->Text = L"Ошибок в этой попытке нет.";
			this->NoErrorsLabel->Visible = false;

			this->ResultsGrid->Location = Point(28, 166);
			this->ResultsGrid->Size = Drawing::Size(884, 403);
			this->ResultsGrid->TabIndex = 1;
			this->ResultsGrid->Anchor = AnchorStyles::Top | AnchorStyles::Bottom | AnchorStyles::Left | AnchorStyles::Right;
			this->ResultsGrid->AllowUserToAddRows = false;
			this->ResultsGrid->AllowUserToDeleteRows = false;
			this->ResultsGrid->ReadOnly = true;
			this->ResultsGrid->RowHeadersVisible = false;
			this->ResultsGrid->EnableHeadersVisualStyles = false;
			this->ResultsGrid->ColumnHeadersDefaultCellStyle->BackColor = Color::FromArgb(108, 33, 75);
			this->ResultsGrid->ColumnHeadersDefaultCellStyle->ForeColor = Color::White;
			this->ResultsGrid->ColumnHeadersDefaultCellStyle->Font = gcnew Drawing::Font(L"Segoe UI", 11.5F, FontStyle::Bold);
			this->ResultsGrid->ColumnHeadersHeightSizeMode = DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->ResultsGrid->AutoSizeRowsMode = DataGridViewAutoSizeRowsMode::AllCells;
			this->ResultsGrid->DefaultCellStyle->WrapMode = DataGridViewTriState::True;
			this->ResultsGrid->DefaultCellStyle->Padding = System::Windows::Forms::Padding(7, 5, 7, 5);
			this->ResultsGrid->SelectionMode = DataGridViewSelectionMode::FullRowSelect;
			this->ResultsGrid->MultiSelect = false;
			this->ResultsGrid->Columns->Add(L"Question", L"Вопрос");
			this->ResultsGrid->Columns->Add(L"Answer", L"Ваш ответ");
			this->ResultsGrid->Columns->Add(L"Status", L"Результат");
			this->ResultsGrid->Columns[0]->Width = 88;
			this->ResultsGrid->Columns[0]->DefaultCellStyle->Alignment = DataGridViewContentAlignment::MiddleCenter;
			this->ResultsGrid->Columns[1]->AutoSizeMode = DataGridViewAutoSizeColumnMode::Fill;
			this->ResultsGrid->Columns[2]->Width = 122;
			for each (DataGridViewColumn^ column in this->ResultsGrid->Columns)
				column->SortMode = DataGridViewColumnSortMode::NotSortable;

			this->SaveButton->Text = L"Сохранить результаты";
			this->SaveButton->Location = Point(28, 589);
			this->SaveButton->Size = Drawing::Size(212, 44);
			this->SaveButton->Anchor = AnchorStyles::Bottom | AnchorStyles::Left;
			this->SaveButton->TabIndex = 2;
			this->SaveButton->Click += gcnew EventHandler(this, &ResultForm::SaveButton_Click);

			this->ExitTestButton->Text = L"К описанию теста";
			this->ExitTestButton->Location = Point(254, 589);
			this->ExitTestButton->Size = Drawing::Size(192, 44);
			this->ExitTestButton->Anchor = AnchorStyles::Bottom | AnchorStyles::Left;
			this->ExitTestButton->TabIndex = 3;
			this->ExitTestButton->DialogResult = System::Windows::Forms::DialogResult::Cancel;
			this->CancelButton = this->ExitTestButton;

			this->AutoScaleDimensions = SizeF(96, 96);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Dpi;
			this->ClientSize = Drawing::Size(940, 660);
			this->MinimumSize = Drawing::Size(690, 440);
			this->StartPosition = FormStartPosition::CenterScreen;
			this->Text = L"Итоги тестирования";
			this->Controls->Add(this->TitleLabel);
			this->Controls->Add(this->ScoreLabel);
			this->Controls->Add(this->ScoreBar);
			this->Controls->Add(this->ErrorsOnlyCheckBox);
			this->Controls->Add(this->NoErrorsLabel);
			this->Controls->Add(this->ResultsGrid);
			this->Controls->Add(this->SaveButton);
			this->Controls->Add(this->ExitTestButton);
			this->Load += gcnew EventHandler(this, &ResultForm::ResultForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

		System::Void ResultForm_Load(Object^ sender, EventArgs^ e)
		{
			int correctCount = TestHandler::GetCorrectCount();
			int total = TestHandler::GetQuestionCount();
			int answered = TestHandler::GetAnsweredCount();
			array<Object^>^ statistics = {
				correctCount, answered - correctCount, total - answered,
				TestHandler::GetPercent(), TestHandler::GetGrade()
			};
			this->ScoreLabel->Text = String::Format(
				L"Верно: {0} · Ошибки: {1} · Без ответа: {2} · {3}% · Оценка: {4}", statistics);
			this->ScoreBar->AccessibleName = this->ScoreLabel->Text;
			this->ScoreBar->SetValues(correctCount, total);

			TestHandler::OutputResults(this->ResultsGrid);
			for (int i = 0; i < this->ResultsGrid->Rows->Count; i++) {
				DataGridViewCell^ status = this->ResultsGrid->Rows[i]->Cells[2];
				if (!TestHandler::HasAnswer(i))
					continue;

				bool correct = TestHandler::GetQuestionScore(i) == 1;
				status->Style->ForeColor = correct ? Color::FromArgb(24, 103, 66) : Color::FromArgb(139, 34, 78);
				status->Style->BackColor = correct ? Color::FromArgb(224, 245, 232) : Color::FromArgb(253, 229, 242);
			}
			this->ResultsGrid->ClearSelection();
		}

		System::Void ErrorsOnlyCheckBox_CheckedChanged(Object^ sender, EventArgs^ e)
		{
			bool errorsOnly = this->ErrorsOnlyCheckBox->Checked;
			this->ResultsGrid->CurrentCell = nullptr;
			for each (DataGridViewRow^ row in this->ResultsGrid->Rows) {
				int index = row->Index;
				row->Visible = !errorsOnly || (TestHandler::HasAnswer(index) && TestHandler::GetQuestionScore(index) == 0);
			}
			this->NoErrorsLabel->Visible = errorsOnly && TestHandler::GetCorrectCount() == TestHandler::GetAnsweredCount();
		}

		System::Void SaveButton_Click(Object^ sender, EventArgs^ e)
		{
			SaveFileDialog dialog;
			dialog.Filter = L"Текстовые файлы (*.txt)|*.txt|Таблица CSV (*.csv)|*.csv";
			dialog.DefaultExt = L"txt";
			dialog.FileName = L"Результаты тестирования";

			if (dialog.ShowDialog(this) != System::Windows::Forms::DialogResult::OK)
				return;

			try {
				String^ extension = System::IO::Path::GetExtension(dialog.FileName);
				if (String::Equals(extension, L".csv", StringComparison::OrdinalIgnoreCase))
					TestHandler::SaveResultsCsv(dialog.FileName);
				else
					TestHandler::SaveResults(dialog.FileName);
				MessageBox::Show(this, L"Результаты сохранены.", this->Text, MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (Exception^ ex) {
				MessageBox::Show(this, L"Не удалось сохранить результаты.\n" + ex->Message, this->Text,
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	};
}
