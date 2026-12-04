#pragma once

#include "FormStyle.h"

using namespace LW3_DLL;

namespace LW23App {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Q5Form : public System::Windows::Forms::Form
	{
	public:
		Q5Form(void)
		{
			InitializeComponent();
			FormStyle::Apply(this);
			FormStyle::Heading(this->QuestionLabel, 14.5F);
			FormStyle::StyleButton(this->NextButton, true);
			this->AcceptButton = this->NextButton;
			FormStyle::Heading(this->ModelLabel, 11.5F);
			FormStyle::Heading(this->ServicesLabel, 11.5F);

		}

	protected:
		~Q5Form()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ QuestionLabel;
	private: System::Windows::Forms::Label^ ModelLabel;
	private: System::Windows::Forms::RadioButton^ rb1;
	private: System::Windows::Forms::RadioButton^ rb2;
	private: System::Windows::Forms::Label^ ServicesLabel;
	private: System::Windows::Forms::CheckBox^ cb1;
	private: System::Windows::Forms::CheckBox^ cb2;
	private: System::Windows::Forms::CheckBox^ cb3;
	private: System::Windows::Forms::CheckBox^ cb4;
	private: System::Windows::Forms::Button^ NextButton;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->QuestionLabel = (gcnew System::Windows::Forms::Label());
			   this->ModelLabel = (gcnew System::Windows::Forms::Label());
			   this->rb1 = (gcnew System::Windows::Forms::RadioButton());
			   this->rb2 = (gcnew System::Windows::Forms::RadioButton());
			   this->ServicesLabel = (gcnew System::Windows::Forms::Label());
			   this->cb1 = (gcnew System::Windows::Forms::CheckBox());
			   this->cb2 = (gcnew System::Windows::Forms::CheckBox());
			   this->cb3 = (gcnew System::Windows::Forms::CheckBox());
			   this->cb4 = (gcnew System::Windows::Forms::CheckBox());
			   this->NextButton = (gcnew System::Windows::Forms::Button());
			   this->SuspendLayout();
			   //
			   // QuestionLabel
			   //
			   this->QuestionLabel->AutoSize = true;
			   this->QuestionLabel->Location = System::Drawing::Point(28, 20);
			   this->QuestionLabel->MaximumSize = System::Drawing::Size(880, 0);
			   this->QuestionLabel->Name = L"QuestionLabel";
			   this->QuestionLabel->TabIndex = 0;
			   this->QuestionLabel->Text = L"Вопрос 5. Выберите модель облачного развёртывания и используемые службы:";
			   //
			   // ModelLabel
			   //
			   this->ModelLabel->AutoSize = true;
			   this->ModelLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->ModelLabel->Location = System::Drawing::Point(36, 82);
			   this->ModelLabel->Name = L"ModelLabel";
			   this->ModelLabel->Text = L"Модель развёртывания:";
			   //
			   // rb1
			   //
			   this->rb1->AutoSize = true;
			   this->rb1->Location = System::Drawing::Point(56, 114);
			   this->rb1->MaximumSize = System::Drawing::Size(820, 0);
			   this->rb1->Name = L"rb1";
			   this->rb1->TabIndex = 1;
			   this->rb1->Text = L"Общедоступное облако";
			   //
			   // rb2
			   //
			   this->rb2->AutoSize = true;
			   this->rb2->Location = System::Drawing::Point(56, 158);
			   this->rb2->MaximumSize = System::Drawing::Size(820, 0);
			   this->rb2->Name = L"rb2";
			   this->rb2->TabIndex = 2;
			   this->rb2->Text = L"Гибридное облако";
			   //
			   // ServicesLabel
			   //
			   this->ServicesLabel->AutoSize = true;
			   this->ServicesLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->ServicesLabel->Location = System::Drawing::Point(36, 212);
			   this->ServicesLabel->Name = L"ServicesLabel";
			   this->ServicesLabel->Text = L"Службы:";
			   //
			   // cb1
			   //
			   this->cb1->AutoSize = true;
			   this->cb1->Location = System::Drawing::Point(56, 254);
			   this->cb1->MaximumSize = System::Drawing::Size(820, 0);
			   this->cb1->Name = L"cb1";
			   this->cb1->TabIndex = 3;
			   this->cb1->Text = L"Вычислительные ресурсы";
			   //
			   // cb2
			   //
			   this->cb2->AutoSize = true;
			   this->cb2->Location = System::Drawing::Point(56, 298);
			   this->cb2->MaximumSize = System::Drawing::Size(820, 0);
			   this->cb2->Name = L"cb2";
			   this->cb2->TabIndex = 4;
			   this->cb2->Text = L"Хранилище";
			   //
			   // cb3
			   //
			   this->cb3->AutoSize = true;
			   this->cb3->Location = System::Drawing::Point(56, 342);
			   this->cb3->MaximumSize = System::Drawing::Size(820, 0);
			   this->cb3->Name = L"cb3";
			   this->cb3->TabIndex = 5;
			   this->cb3->Text = L"Сеть";
			   //
			   // cb4
			   //
			   this->cb4->AutoSize = true;
			   this->cb4->Location = System::Drawing::Point(56, 386);
			   this->cb4->MaximumSize = System::Drawing::Size(820, 0);
			   this->cb4->Name = L"cb4";
			   this->cb4->TabIndex = 6;
			   this->cb4->Text = L"Функции аналитики";
			   //
			   // NextButton
			   //
			   this->NextButton->AutoSize = true;
			   this->NextButton->Location = System::Drawing::Point(28, 446);
			   this->NextButton->MinimumSize = System::Drawing::Size(180, 46);
			   this->NextButton->Name = L"NextButton";
			   this->NextButton->TabIndex = 7;
			   this->NextButton->Text = L"Далее";
			   this->NextButton->UseVisualStyleBackColor = true;
			   this->NextButton->Click += gcnew System::EventHandler(this, &Q5Form::NextButton_Click);
			   //
			   // Q5Form
			   //
			   this->AutoScaleDimensions = System::Drawing::SizeF(96, 96);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Dpi;
			   this->AutoScroll = true;
			   this->ClientSize = System::Drawing::Size(940, 520);
			   this->Controls->Add(this->NextButton);
			   this->Controls->Add(this->cb4);
			   this->Controls->Add(this->cb3);
			   this->Controls->Add(this->cb2);
			   this->Controls->Add(this->cb1);
			   this->Controls->Add(this->ServicesLabel);
			   this->Controls->Add(this->rb2);
			   this->Controls->Add(this->rb1);
			   this->Controls->Add(this->ModelLabel);
			   this->Controls->Add(this->QuestionLabel);
			   this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->AutoScroll = true;
			   this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			   this->MaximizeBox = false;
			   this->Name = L"Q5Form";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Вопрос 5";
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion


	private: System::Void NextButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (TestHandler::Vopros5(this->rb1, this->rb2, this->cb1, this->cb2, this->cb3, this->cb4)) {
			this->DialogResult = System::Windows::Forms::DialogResult::OK;
		}
	}
	};
}