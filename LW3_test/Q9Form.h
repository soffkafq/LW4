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

	public ref class Q9Form : public System::Windows::Forms::Form
	{
	public:
		Q9Form(void)
		{
			InitializeComponent();
			FormStyle::Apply(this);
			FormStyle::Heading(this->QuestionLabel, 14.5F);
			FormStyle::StyleButton(this->FinishButton, true);
			this->AcceptButton = this->FinishButton;
			FormStyle::Note(this->ValueLabel);
			this->Load += gcnew System::EventHandler(this, &Q9Form::Q9Form_Load);

		}

	protected:
		~Q9Form()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ QuestionLabel;
	private: System::Windows::Forms::HScrollBar^ AnswerScrollBar;
	private: System::Windows::Forms::Label^ ValueLabel;
	private: System::Windows::Forms::Button^ FinishButton;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->QuestionLabel = (gcnew System::Windows::Forms::Label());
			   this->AnswerScrollBar = (gcnew System::Windows::Forms::HScrollBar());
			   this->ValueLabel = (gcnew System::Windows::Forms::Label());
			   this->FinishButton = (gcnew System::Windows::Forms::Button());
			   this->SuspendLayout();
			   //
			   // QuestionLabel
			   //
			   this->QuestionLabel->AutoSize = true;
			   this->QuestionLabel->Location = System::Drawing::Point(28, 24);
			   this->QuestionLabel->MaximumSize = System::Drawing::Size(880, 0);
			   this->QuestionLabel->Name = L"QuestionLabel";
			   this->QuestionLabel->TabIndex = 0;
			   this->QuestionLabel->Text = L"Вопрос 9. На сколько процентов данных обычно делят выборку в обучающий набор "
				   L"при построении прогнозов (если они не основаны на времени)?";
			   //
			   // AnswerScrollBar
			   //
			   this->AnswerScrollBar->Location = System::Drawing::Point(28, 150);
			   this->AnswerScrollBar->Name = L"AnswerScrollBar";
			   this->AnswerScrollBar->Size = System::Drawing::Size(720, 38);
			   this->AnswerScrollBar->TabIndex = 1;
			   this->AnswerScrollBar->ValueChanged += gcnew System::EventHandler(this, &Q9Form::AnswerScrollBar_ValueChanged);
			   //
			   // ValueLabel
			   //
			   this->ValueLabel->AutoSize = true;
			   this->ValueLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->ValueLabel->Location = System::Drawing::Point(28, 210);
			   this->ValueLabel->Name = L"ValueLabel";
			   this->ValueLabel->Text = L"Ответ не выбран";
			   //
			   // FinishButton
			   //
			   this->FinishButton->AutoSize = true;
			   this->FinishButton->Location = System::Drawing::Point(28, 270);
			   this->FinishButton->MinimumSize = System::Drawing::Size(220, 46);
			   this->FinishButton->Name = L"FinishButton";
			   this->FinishButton->TabIndex = 2;
			   this->FinishButton->Text = L"Завершить тест";
			   this->FinishButton->UseVisualStyleBackColor = true;
			   this->FinishButton->Click += gcnew System::EventHandler(this, &Q9Form::FinishButton_Click);
			   //
			   // Q9Form
			   //
			   this->AutoScaleDimensions = System::Drawing::SizeF(96, 96);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Dpi;
			   this->AutoScroll = true;
			   this->ClientSize = System::Drawing::Size(940, 340);
			   this->Controls->Add(this->FinishButton);
			   this->Controls->Add(this->ValueLabel);
			   this->Controls->Add(this->AnswerScrollBar);
			   this->Controls->Add(this->QuestionLabel);
			   this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->AutoScroll = true;
			   this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			   this->MaximizeBox = false;
			   this->Name = L"Q9Form";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Вопрос 9";
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion

	private: System::Void Q9Form_Load(System::Object^ sender, System::EventArgs^ e) {
		this->AnswerScrollBar->Minimum = 0;
		this->AnswerScrollBar->Maximum = 100;
		this->AnswerScrollBar->LargeChange = 1;
		this->AnswerScrollBar->SmallChange = 1;
		this->AnswerScrollBar->Value = 0;
		this->ValueLabel->Text = L"Ответ не выбран";
	}

	private: System::Void AnswerScrollBar_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
		if (this->AnswerScrollBar->Value == 0) {
			this->ValueLabel->Text = L"Ответ не выбран";
		}
		else {
			this->ValueLabel->Text = L"Выбрано: " + Convert::ToString(this->AnswerScrollBar->Value) + L"%";
		}
	}


	private: System::Void FinishButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (TestHandler::Vopros9(this->AnswerScrollBar)) {
			this->DialogResult = System::Windows::Forms::DialogResult::OK;
		}
	}
	};
}