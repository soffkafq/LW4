#pragma once

#include "Q2Form.h"

using namespace LW3_DLL;

namespace LW23App {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Q1Form : public System::Windows::Forms::Form
	{
	public:
		Q1Form(void)
		{
			InitializeComponent();
			this->FormClosed += gcnew System::Windows::Forms::FormClosedEventHandler(this, &Q1Form::Q1Form_FormClosed);
		}

	protected:
		~Q1Form()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ QuestionLabel;
	private: System::Windows::Forms::TextBox^ AnswerTextBox;
	private: System::Windows::Forms::Button^ NextButton;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->QuestionLabel = (gcnew System::Windows::Forms::Label());
			   this->AnswerTextBox = (gcnew System::Windows::Forms::TextBox());
			   this->NextButton = (gcnew System::Windows::Forms::Button());
			   this->SuspendLayout();
			   //
			   // QuestionLabel
			   //
			   this->QuestionLabel->AutoSize = true;
			   this->QuestionLabel->Location = System::Drawing::Point(28, 24);
			   this->QuestionLabel->MaximumSize = System::Drawing::Size(880, 0);
			   this->QuestionLabel->Name = L"QuestionLabel";
			   this->QuestionLabel->TabIndex = 0;
			   this->QuestionLabel->Text = L"Вопрос 1. Вставьте пропущенный термин: совокупность методов обработки информации "
				   L"с целью обнаружения новых, ранее неизвестных, нетривиальных и практически полезных знаний называется ___";
			   //
			   // AnswerTextBox
			   //
			   this->AnswerTextBox->Location = System::Drawing::Point(28, 155);
			   this->AnswerTextBox->Name = L"AnswerTextBox";
			   this->AnswerTextBox->Size = System::Drawing::Size(460, 40);
			   this->AnswerTextBox->TabIndex = 1;
			   //
			   // NextButton
			   //
			   this->NextButton->AutoSize = true;
			   this->NextButton->Location = System::Drawing::Point(28, 230);
			   this->NextButton->MinimumSize = System::Drawing::Size(180, 46);
			   this->NextButton->Name = L"NextButton";
			   this->NextButton->TabIndex = 2;
			   this->NextButton->Text = L"Далее";
			   this->NextButton->UseVisualStyleBackColor = true;
			   this->NextButton->Click += gcnew System::EventHandler(this, &Q1Form::NextButton_Click);
			   //
			   // Q1Form
			   //
			   this->AutoScaleDimensions = System::Drawing::SizeF(15, 33);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->AutoScroll = true;
			   this->ClientSize = System::Drawing::Size(940, 620);
			   this->Controls->Add(this->NextButton);
			   this->Controls->Add(this->AnswerTextBox);
			   this->Controls->Add(this->QuestionLabel);
			   this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->MinimumSize = System::Drawing::Size(850, 600);
			   this->Name = L"Q1Form";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Вопрос 1";
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion

	private: System::Void Q1Form_FormClosed(System::Object^ sender, System::Windows::Forms::FormClosedEventArgs^ e) {
		Application::Exit();
	}

	private: System::Void NextButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (TestHandler::Vopros1(this->AnswerTextBox)) {
			Q2Form^ next = gcnew Q2Form();
			next->Owner = this->Owner;
			next->Show();
			this->Hide();
		}
	}
	};
}