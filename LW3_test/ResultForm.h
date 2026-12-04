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

	private:
		Label^ TitleLabel;
		Label^ ScoreLabel;
		DataGridView^ ResultsGrid;
		Button^ SaveButton;
		Button^ ExitTestButton;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->TitleLabel = gcnew Label();
			this->ScoreLabel = gcnew Label();
			this->ResultsGrid = gcnew DataGridView();
			this->SaveButton = gcnew Button();
			this->ExitTestButton = gcnew Button();
			this->SuspendLayout();

			this->TitleLabel->AutoSize = true;
			this->TitleLabel->Location = Point(28, 20);
			this->TitleLabel->Text = L"Результаты тестирования";

			this->ScoreLabel->AutoSize = true;
			this->ScoreLabel->Location = Point(28, 68);

			this->ResultsGrid->Location = Point(28, 106);
			this->ResultsGrid->Size = Drawing::Size(884, 424);
			this->ResultsGrid->Anchor = AnchorStyles::Top | AnchorStyles::Bottom | AnchorStyles::Left | AnchorStyles::Right;
			this->ResultsGrid->AllowUserToAddRows = false;
			this->ResultsGrid->AllowUserToDeleteRows = false;
			this->ResultsGrid->ReadOnly = true;
			this->ResultsGrid->RowHeadersVisible = false;
			this->ResultsGrid->EnableHeadersVisualStyles = false;
			this->ResultsGrid->ColumnHeadersDefaultCellStyle->BackColor = Color::FromArgb(23, 65, 108);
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

			this->SaveButton->Text = L"Сохранить в TXT";
			this->SaveButton->Location = Point(28, 550);
			this->SaveButton->Size = Drawing::Size(192, 44);
			this->SaveButton->Anchor = AnchorStyles::Bottom | AnchorStyles::Left;
			this->SaveButton->Click += gcnew EventHandler(this, &ResultForm::SaveButton_Click);

			this->ExitTestButton->Text = L"К описанию теста";
			this->ExitTestButton->Location = Point(234, 550);
			this->ExitTestButton->Size = Drawing::Size(192, 44);
			this->ExitTestButton->Anchor = AnchorStyles::Bottom | AnchorStyles::Left;
			this->ExitTestButton->DialogResult = System::Windows::Forms::DialogResult::Cancel;
			this->CancelButton = this->ExitTestButton;

			this->AutoScaleDimensions = SizeF(96, 96);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Dpi;
			this->ClientSize = Drawing::Size(940, 620);
			this->MinimumSize = Drawing::Size(690, 440);
			this->StartPosition = FormStartPosition::CenterScreen;
			this->Text = L"Итоги тестирования";
			this->Controls->Add(this->TitleLabel);
			this->Controls->Add(this->ScoreLabel);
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
			this->ScoreLabel->Text = String::Format(
				L"Правильных ответов: {0} из {1}     Выполнение: {2}%     Оценка: {3}",
				TestHandler::GetCorrectCount(), TestHandler::GetQuestionCount(),
				TestHandler::GetPercent(), TestHandler::GetGrade());

			TestHandler::OutputResults(this->ResultsGrid);
			for (int i = 0; i < this->ResultsGrid->Rows->Count; i++) {
				DataGridViewCell^ status = this->ResultsGrid->Rows[i]->Cells[2];
				bool correct = TestHandler::GetQuestionScore(i) == 1;
				status->Style->ForeColor = correct ? Color::FromArgb(24, 103, 66) : Color::FromArgb(154, 44, 44);
				status->Style->BackColor = correct ? Color::FromArgb(224, 245, 232) : Color::FromArgb(253, 233, 232);
			}
			this->ResultsGrid->ClearSelection();
		}

		System::Void SaveButton_Click(Object^ sender, EventArgs^ e)
		{
			SaveFileDialog dialog;
			dialog.Filter = L"Текстовые файлы (*.txt)|*.txt";
			dialog.DefaultExt = L"txt";
			dialog.FileName = L"Результаты тестирования.txt";

			if (dialog.ShowDialog(this) != System::Windows::Forms::DialogResult::OK)
				return;

			try {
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
