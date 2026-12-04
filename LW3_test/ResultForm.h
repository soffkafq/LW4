#pragma once

using namespace LW3_DLL;

namespace LW23App {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class ResultForm : public System::Windows::Forms::Form
	{
	public:
		ResultForm(void)
		{
			InitializeComponent();
			this->Load += gcnew System::EventHandler(this, &ResultForm::ResultForm_Load);
			this->FormClosed += gcnew System::Windows::Forms::FormClosedEventHandler(this, &ResultForm::ResultForm_FormClosed);
		}

	protected:
		~ResultForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ TitleLabel;
	private: System::Windows::Forms::Label^ ScoreLabel;
	private: System::Windows::Forms::Label^ PercentLabel;
	private: System::Windows::Forms::Label^ GradeLabel;
	private: System::Windows::Forms::Button^ ExitTestButton;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->TitleLabel = (gcnew System::Windows::Forms::Label());
			   this->ScoreLabel = (gcnew System::Windows::Forms::Label());
			   this->PercentLabel = (gcnew System::Windows::Forms::Label());
			   this->GradeLabel = (gcnew System::Windows::Forms::Label());
			   this->ExitTestButton = (gcnew System::Windows::Forms::Button());
			   this->SuspendLayout();
			   //
			   // TitleLabel
			   //
			   this->TitleLabel->AutoSize = true;
			   this->TitleLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 16, System::Drawing::FontStyle::Bold,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->TitleLabel->Location = System::Drawing::Point(28, 28);
			   this->TitleLabel->MaximumSize = System::Drawing::Size(880, 0);
			   this->TitleLabel->Name = L"TitleLabel";
			   this->TitleLabel->TabIndex = 0;
			   this->TitleLabel->Text = L"Результаты тестирования";
			   //
			   // ScoreLabel
			   //
			   this->ScoreLabel->AutoSize = true;
			   this->ScoreLabel->Location = System::Drawing::Point(28, 105);
			   this->ScoreLabel->MaximumSize = System::Drawing::Size(880, 0);
			   this->ScoreLabel->Name = L"ScoreLabel";
			   this->ScoreLabel->TabIndex = 1;
			   this->ScoreLabel->Text = L"Правильных ответов: 0 из 9";
			   //
			   // PercentLabel
			   //
			   this->PercentLabel->AutoSize = true;
			   this->PercentLabel->Location = System::Drawing::Point(28, 160);
			   this->PercentLabel->MaximumSize = System::Drawing::Size(880, 0);
			   this->PercentLabel->Name = L"PercentLabel";
			   this->PercentLabel->TabIndex = 2;
			   this->PercentLabel->Text = L"Процент выполнения: 0%";
			   //
			   // GradeLabel
			   //
			   this->GradeLabel->AutoSize = true;
			   this->GradeLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->GradeLabel->Location = System::Drawing::Point(28, 215);
			   this->GradeLabel->MaximumSize = System::Drawing::Size(880, 0);
			   this->GradeLabel->Name = L"GradeLabel";
			   this->GradeLabel->TabIndex = 3;
			   this->GradeLabel->Text = L"Оценка: —";
			   //
			   // ExitTestButton
			   //
			   this->ExitTestButton->AutoSize = true;
			   this->ExitTestButton->Location = System::Drawing::Point(28, 295);
			   this->ExitTestButton->MinimumSize = System::Drawing::Size(240, 48);
			   this->ExitTestButton->Name = L"ExitTestButton";
			   this->ExitTestButton->TabIndex = 4;
			   this->ExitTestButton->Text = L"Выйти из теста";
			   this->ExitTestButton->UseVisualStyleBackColor = true;
			   this->ExitTestButton->Click += gcnew System::EventHandler(this, &ResultForm::ExitTestButton_Click);
			   //
			   // ResultForm
			   //
			   this->AutoScaleDimensions = System::Drawing::SizeF(15, 33);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->AutoScroll = true;
			   this->ClientSize = System::Drawing::Size(940, 620);
			   this->Controls->Add(this->ExitTestButton);
			   this->Controls->Add(this->GradeLabel);
			   this->Controls->Add(this->PercentLabel);
			   this->Controls->Add(this->ScoreLabel);
			   this->Controls->Add(this->TitleLabel);
			   this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->MinimumSize = System::Drawing::Size(850, 600);
			   this->Name = L"ResultForm";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Итог тестирования";
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion

	private: System::Void ResultForm_Load(System::Object^ sender, System::EventArgs^ e) {
		int total = 9;
		int correct = TestHandler::GetCorrectCount();
		double percent = Math::Round(Convert::ToDouble(correct) / total * 100);

		int grade = 2;
		if (percent >= 85) grade = 5;
		else if (percent >= 70) grade = 4;
		else if (percent >= 50) grade = 3;

		this->ScoreLabel->Text = L"Правильных ответов: " + Convert::ToString(correct) + L" из " + Convert::ToString(total);
		this->PercentLabel->Text = L"Процент выполнения: " + Convert::ToString(percent) + L"%";
		this->GradeLabel->Text = L"Оценка: " + Convert::ToString(grade);
	}

	private: System::Void ExitTestButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->Owner != nullptr) {
			this->Owner->Show();
		}
		this->Close();
	}

	private: System::Void ResultForm_FormClosed(System::Object^ sender, System::Windows::Forms::FormClosedEventArgs^ e) {
		Application::Exit();
	}
	};
}