#pragma once

#include "Q4Form.h"

using namespace LW3_DLL;

namespace LW23App {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Q3Form : public System::Windows::Forms::Form
	{
	public:
		Q3Form(void)
		{
			InitializeComponent();
			this->FormClosed += gcnew System::Windows::Forms::FormClosedEventHandler(this, &Q3Form::Q3Form_FormClosed);
		}

	protected:
		~Q3Form()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ QuestionLabel;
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
			   this->QuestionLabel->Location = System::Drawing::Point(28, 24);
			   this->QuestionLabel->MaximumSize = System::Drawing::Size(880, 0);
			   this->QuestionLabel->Name = L"QuestionLabel";
			   this->QuestionLabel->TabIndex = 0;
			   this->QuestionLabel->Text = L"Вопрос 3. Отметьте признаки, характеризующие аппаратно-программные реализации больших вычислений:";
			   //
			   // cb1
			   //
			   this->cb1->AutoSize = true;
			   this->cb1->Location = System::Drawing::Point(44, 118);
			   this->cb1->MaximumSize = System::Drawing::Size(850, 0);
			   this->cb1->Name = L"cb1";
			   this->cb1->TabIndex = 1;
			   this->cb1->Text = L"Распределение вычислений на задачи, обрабатываемые параллельно множеством процессоров";
			   //
			   // cb2
			   //
			   this->cb2->AutoSize = true;
			   this->cb2->Location = System::Drawing::Point(44, 204);
			   this->cb2->MaximumSize = System::Drawing::Size(850, 0);
			   this->cb2->Name = L"cb2";
			   this->cb2->TabIndex = 2;
			   this->cb2->Text = L"Ограниченное время выполнения задачи и принцип распределения нагрузки";
			   //
			   // cb3
			   //
			   this->cb3->AutoSize = true;
			   this->cb3->Location = System::Drawing::Point(44, 290);
			   this->cb3->MaximumSize = System::Drawing::Size(850, 0);
			   this->cb3->Name = L"cb3";
			   this->cb3->TabIndex = 3;
			   this->cb3->Text = L"Полный отказ от резервирования и защиты от сбоев";
			   //
			   // cb4
			   //
			   this->cb4->AutoSize = true;
			   this->cb4->Location = System::Drawing::Point(44, 344);
			   this->cb4->MaximumSize = System::Drawing::Size(850, 0);
			   this->cb4->Name = L"cb4";
			   this->cb4->TabIndex = 4;
			   this->cb4->Text = L"Защита от сбоев, потери и искажения информации";
			   //
			   // NextButton
			   //
			   this->NextButton->AutoSize = true;
			   this->NextButton->Location = System::Drawing::Point(28, 415);
			   this->NextButton->MinimumSize = System::Drawing::Size(180, 46);
			   this->NextButton->Name = L"NextButton";
			   this->NextButton->TabIndex = 5;
			   this->NextButton->Text = L"Далее";
			   this->NextButton->UseVisualStyleBackColor = true;
			   this->NextButton->Click += gcnew System::EventHandler(this, &Q3Form::NextButton_Click);
			   //
			   // Q3Form
			   //
			   this->AutoScaleDimensions = System::Drawing::SizeF(15, 33);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->AutoScroll = true;
			   this->ClientSize = System::Drawing::Size(940, 620);
			   this->Controls->Add(this->NextButton);
			   this->Controls->Add(this->cb4);
			   this->Controls->Add(this->cb3);
			   this->Controls->Add(this->cb2);
			   this->Controls->Add(this->cb1);
			   this->Controls->Add(this->QuestionLabel);
			   this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->MinimumSize = System::Drawing::Size(850, 600);
			   this->Name = L"Q3Form";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Вопрос 3";
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion

	private: System::Void Q3Form_FormClosed(System::Object^ sender, System::Windows::Forms::FormClosedEventArgs^ e) {
		Application::Exit();
	}

	private: System::Void NextButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (TestHandler::Vopros3(this->cb1, this->cb2, this->cb3, this->cb4)) {
			Q4Form^ next = gcnew Q4Form();
			next->Owner = this->Owner;
			next->Show();
			this->Hide();
		}
	}
	};
}