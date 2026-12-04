#pragma once

#include "Q8Form.h"

using namespace LW3_DLL;

namespace LW23App {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Q7Form : public System::Windows::Forms::Form
	{
	public:
		Q7Form(void)
		{
			InitializeComponent();
			this->Load += gcnew System::EventHandler(this, &Q7Form::Q7Form_Load);
			this->FormClosed += gcnew System::Windows::Forms::FormClosedEventHandler(this, &Q7Form::Q7Form_FormClosed);
		}

	protected:
		~Q7Form()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ QuestionLabel;
	private: System::Windows::Forms::CheckedListBox^ AnswerCheckedListBox;
	private: System::Windows::Forms::Button^ NextButton;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->QuestionLabel = (gcnew System::Windows::Forms::Label());
			   this->AnswerCheckedListBox = (gcnew System::Windows::Forms::CheckedListBox());
			   this->NextButton = (gcnew System::Windows::Forms::Button());
			   this->SuspendLayout();
			   //
			   // QuestionLabel
			   //
			   this->QuestionLabel->AutoSize = true;
			   this->QuestionLabel->Location = System::Drawing::Point(24, 20);
			   this->QuestionLabel->MaximumSize = System::Drawing::Size(920, 0);
			   this->QuestionLabel->Name = L"QuestionLabel";
			   this->QuestionLabel->TabIndex = 0;
			   this->QuestionLabel->Text = L"Вопрос 7. Укажите верные утверждения об этапах процесса анализа данных и моделях обучения:";
			   //
			   // AnswerCheckedListBox
			   //
			   this->AnswerCheckedListBox->CheckOnClick = true;
			   this->AnswerCheckedListBox->HorizontalScrollbar = true;
			   this->AnswerCheckedListBox->IntegralHeight = false;
			   this->AnswerCheckedListBox->ItemHeight = 36;
			   this->AnswerCheckedListBox->Location = System::Drawing::Point(24, 96);
			   this->AnswerCheckedListBox->Name = L"AnswerCheckedListBox";
			   this->AnswerCheckedListBox->Size = System::Drawing::Size(920, 260);
			   this->AnswerCheckedListBox->TabIndex = 1;
			   //
			   // NextButton
			   //
			   this->NextButton->AutoSize = true;
			   this->NextButton->Location = System::Drawing::Point(24, 380);
			   this->NextButton->MinimumSize = System::Drawing::Size(180, 46);
			   this->NextButton->Name = L"NextButton";
			   this->NextButton->TabIndex = 2;
			   this->NextButton->Text = L"Далее";
			   this->NextButton->UseVisualStyleBackColor = true;
			   this->NextButton->Click += gcnew System::EventHandler(this, &Q7Form::NextButton_Click);
			   //
			   // Q7Form
			   //
			   this->AutoScaleDimensions = System::Drawing::SizeF(15, 33);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->AutoScroll = true;
			   this->ClientSize = System::Drawing::Size(980, 620);
			   this->Controls->Add(this->NextButton);
			   this->Controls->Add(this->AnswerCheckedListBox);
			   this->Controls->Add(this->QuestionLabel);
			   this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->MinimumSize = System::Drawing::Size(850, 600);
			   this->Name = L"Q7Form";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Вопрос 7";
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion

	private: System::Void Q7Form_Load(System::Object^ sender, System::EventArgs^ e) {
		this->AnswerCheckedListBox->Items->Clear();
		this->AnswerCheckedListBox->Items->Add(L"Задача классификации предполагает дискретное множество допустимых меток классов");
		this->AnswerCheckedListBox->Items->Add(L"Задача регрессии всегда возвращает только булево значение «да/нет»");
		this->AnswerCheckedListBox->Items->Add(L"Гиперпараметры задаются до начала процесса обучения модели");
		this->AnswerCheckedListBox->Items->Add(L"Перекрёстная проверка помогает выявлять и предотвращать переобучение модели");
		this->AnswerCheckedListBox->Items->Add(L"Утечка данных возникает, когда тестовый набор полностью удаляется из проекта");
	}

	private: System::Void Q7Form_FormClosed(System::Object^ sender, System::Windows::Forms::FormClosedEventArgs^ e) {
		Application::Exit();
	}

	private: System::Void NextButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (TestHandler::Vopros7(this->AnswerCheckedListBox)) {
			Q8Form^ next = gcnew Q8Form();
			next->Owner = this->Owner;
			next->Show();
			this->Hide();
		}
	}
	};
}