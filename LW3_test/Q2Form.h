#pragma once

#include "Q3Form.h"

using namespace LW3_DLL;

namespace LW23App {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Q2Form : public System::Windows::Forms::Form
	{
	public:
		Q2Form(void)
		{
			InitializeComponent();
			this->FormClosed += gcnew System::Windows::Forms::FormClosedEventHandler(this, &Q2Form::Q2Form_FormClosed);
		}

	protected:
		~Q2Form()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ QuestionLabel;
	private: System::Windows::Forms::RadioButton^ rb1;
	private: System::Windows::Forms::RadioButton^ rb2;
	private: System::Windows::Forms::RadioButton^ rb3;
	private: System::Windows::Forms::RadioButton^ rb4;
	private: System::Windows::Forms::Button^ NextButton;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->QuestionLabel = (gcnew System::Windows::Forms::Label());
			   this->rb1 = (gcnew System::Windows::Forms::RadioButton());
			   this->rb2 = (gcnew System::Windows::Forms::RadioButton());
			   this->rb3 = (gcnew System::Windows::Forms::RadioButton());
			   this->rb4 = (gcnew System::Windows::Forms::RadioButton());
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
			   this->QuestionLabel->Text = L"Вопрос 2. Кем и в каком году был впервые введён термин Data mining?";
			   //
			   // rb1
			   //
			   this->rb1->AutoSize = true;
			   this->rb1->Location = System::Drawing::Point(44, 96);
			   this->rb1->MaximumSize = System::Drawing::Size(850, 0);
			   this->rb1->Name = L"rb1";
			   this->rb1->TabIndex = 1;
			   this->rb1->Text = L"Натаном Марцем в 2012 году";
			   //
			   // rb2
			   //
			   this->rb2->AutoSize = true;
			   this->rb2->Location = System::Drawing::Point(44, 142);
			   this->rb2->MaximumSize = System::Drawing::Size(850, 0);
			   this->rb2->Name = L"rb2";
			   this->rb2->TabIndex = 2;
			   this->rb2->Text = L"Джеффом Хау в 2006 году";
			   //
			   // rb3
			   //
			   this->rb3->AutoSize = true;
			   this->rb3->Location = System::Drawing::Point(44, 188);
			   this->rb3->MaximumSize = System::Drawing::Size(850, 0);
			   this->rb3->Name = L"rb3";
			   this->rb3->TabIndex = 3;
			   this->rb3->Text = L"Григорием Пятецким-Шапиро в 1989 году";
			   //
			   // rb4
			   //
			   this->rb4->AutoSize = true;
			   this->rb4->Location = System::Drawing::Point(44, 234);
			   this->rb4->MaximumSize = System::Drawing::Size(850, 0);
			   this->rb4->Name = L"rb4";
			   this->rb4->TabIndex = 4;
			   this->rb4->Text = L"Джеем Крепсом в 2014 году";
			   //
			   // NextButton
			   //
			   this->NextButton->AutoSize = true;
			   this->NextButton->Location = System::Drawing::Point(28, 300);
			   this->NextButton->MinimumSize = System::Drawing::Size(180, 46);
			   this->NextButton->Name = L"NextButton";
			   this->NextButton->TabIndex = 5;
			   this->NextButton->Text = L"Далее";
			   this->NextButton->UseVisualStyleBackColor = true;
			   this->NextButton->Click += gcnew System::EventHandler(this, &Q2Form::NextButton_Click);
			   //
			   // Q2Form
			   //
			   this->AutoScaleDimensions = System::Drawing::SizeF(15, 33);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->AutoScroll = true;
			   this->ClientSize = System::Drawing::Size(940, 620);
			   this->Controls->Add(this->NextButton);
			   this->Controls->Add(this->rb4);
			   this->Controls->Add(this->rb3);
			   this->Controls->Add(this->rb2);
			   this->Controls->Add(this->rb1);
			   this->Controls->Add(this->QuestionLabel);
			   this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->MinimumSize = System::Drawing::Size(850, 600);
			   this->Name = L"Q2Form";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Вопрос 2";
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion

	private: System::Void Q2Form_FormClosed(System::Object^ sender, System::Windows::Forms::FormClosedEventArgs^ e) {
		Application::Exit();
	}

	private: System::Void NextButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (TestHandler::Vopros2(this->rb1, this->rb2, this->rb3, this->rb4)) {
			Q3Form^ next = gcnew Q3Form();
			next->Owner = this->Owner;
			next->Show();
			this->Hide();
		}
	}
	};
}