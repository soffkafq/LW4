#pragma once

#include "Q7Form.h"

using namespace LW3_DLL;

namespace LW23App {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Q6Form : public System::Windows::Forms::Form
	{
	public:
		Q6Form(void)
		{
			InitializeComponent();
			this->Load += gcnew System::EventHandler(this, &Q6Form::Q6Form_Load);
			this->FormClosed += gcnew System::Windows::Forms::FormClosedEventHandler(this, &Q6Form::Q6Form_FormClosed);
		}

	protected:
		~Q6Form()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ QuestionLabel;
	private: System::Windows::Forms::ComboBox^ AnswerComboBox;
	private: System::Windows::Forms::Button^ NextButton;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->QuestionLabel = (gcnew System::Windows::Forms::Label());
			   this->AnswerComboBox = (gcnew System::Windows::Forms::ComboBox());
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
			   this->QuestionLabel->Text = L"Вопрос 6. Какая модель облачных служб предоставляет среду для сборки, тестирования "
				   L"и развёртывания приложений без управления базовой инфраструктурой?";
			   //
			   // AnswerComboBox
			   //
			   this->AnswerComboBox->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			   this->AnswerComboBox->Location = System::Drawing::Point(28, 136);
			   this->AnswerComboBox->Name = L"AnswerComboBox";
			   this->AnswerComboBox->Size = System::Drawing::Size(560, 41);
			   this->AnswerComboBox->TabIndex = 1;
			   //
			   // NextButton
			   //
			   this->NextButton->AutoSize = true;
			   this->NextButton->Location = System::Drawing::Point(28, 215);
			   this->NextButton->MinimumSize = System::Drawing::Size(180, 46);
			   this->NextButton->Name = L"NextButton";
			   this->NextButton->TabIndex = 2;
			   this->NextButton->Text = L"Далее";
			   this->NextButton->UseVisualStyleBackColor = true;
			   this->NextButton->Click += gcnew System::EventHandler(this, &Q6Form::NextButton_Click);
			   //
			   // Q6Form
			   //
			   this->AutoScaleDimensions = System::Drawing::SizeF(15, 33);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->AutoScroll = true;
			   this->ClientSize = System::Drawing::Size(940, 620);
			   this->Controls->Add(this->NextButton);
			   this->Controls->Add(this->AnswerComboBox);
			   this->Controls->Add(this->QuestionLabel);
			   this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->MinimumSize = System::Drawing::Size(850, 600);
			   this->Name = L"Q6Form";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Вопрос 6";
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion

	private: System::Void Q6Form_Load(System::Object^ sender, System::EventArgs^ e) {
		this->AnswerComboBox->Items->Clear();
		this->AnswerComboBox->Items->Add(L"IaaS (Инфраструктура как услуга)");
		this->AnswerComboBox->Items->Add(L"PaaS (Платформа как услуга)");
		this->AnswerComboBox->Items->Add(L"SaaS (Программное обеспечение как услуга)");
		this->AnswerComboBox->Items->Add(L"On-premises (Локальная инфраструктура)");
	}

	private: System::Void Q6Form_FormClosed(System::Object^ sender, System::Windows::Forms::FormClosedEventArgs^ e) {
		Application::Exit();
	}

	private: System::Void NextButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (TestHandler::Vopros6(this->AnswerComboBox)) {
			Q7Form^ next = gcnew Q7Form();
			next->Owner = this->Owner;
			next->Show();
			this->Hide();
		}
	}
	};
}