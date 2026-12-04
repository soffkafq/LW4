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

	public ref class Q8Form : public System::Windows::Forms::Form
	{
	public:
		Q8Form(void)
		{
			InitializeComponent();
			FormStyle::Apply(this);
			FormStyle::Heading(this->QuestionLabel, 14.5F);
			FormStyle::StyleButton(this->NextButton, true);
			this->AcceptButton = this->NextButton;
			FormStyle::Note(this->ValueLabel);
			this->Load += gcnew System::EventHandler(this, &Q8Form::Q8Form_Load);

		}

	protected:
		~Q8Form()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ QuestionLabel;
	private: System::Windows::Forms::TrackBar^ AnswerTrackBar;
	private: System::Windows::Forms::Label^ ValueLabel;
	private: System::Windows::Forms::Button^ NextButton;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->QuestionLabel = (gcnew System::Windows::Forms::Label());
			   this->AnswerTrackBar = (gcnew System::Windows::Forms::TrackBar());
			   this->ValueLabel = (gcnew System::Windows::Forms::Label());
			   this->NextButton = (gcnew System::Windows::Forms::Button());
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->AnswerTrackBar))->BeginInit();
			   this->SuspendLayout();
			   //
			   // QuestionLabel
			   //
			   this->QuestionLabel->AutoSize = true;
			   this->QuestionLabel->Location = System::Drawing::Point(28, 24);
			   this->QuestionLabel->MaximumSize = System::Drawing::Size(880, 0);
			   this->QuestionLabel->Name = L"QuestionLabel";
			   this->QuestionLabel->TabIndex = 0;
			   this->QuestionLabel->Text = L"Вопрос 8. Какое минимальное расстояние (в километрах) между регионами в географической "
				   L"области Microsoft Azure обеспечивает устойчивость к региональным сбоям при репликации?";
			   //
			   // AnswerTrackBar
			   //
			   this->AnswerTrackBar->Location = System::Drawing::Point(28, 150);
			   this->AnswerTrackBar->Name = L"AnswerTrackBar";
			   this->AnswerTrackBar->Size = System::Drawing::Size(720, 75);
			   this->AnswerTrackBar->TabIndex = 1;
			   this->AnswerTrackBar->Scroll += gcnew System::EventHandler(this, &Q8Form::AnswerTrackBar_Scroll);
			   //
			   // ValueLabel
			   //
			   this->ValueLabel->AutoSize = true;
			   this->ValueLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->ValueLabel->Location = System::Drawing::Point(28, 245);
			   this->ValueLabel->Name = L"ValueLabel";
			   this->ValueLabel->Text = L"Выбрано: 0 км";
			   //
			   // NextButton
			   //
			   this->NextButton->AutoSize = true;
			   this->NextButton->Location = System::Drawing::Point(28, 305);
			   this->NextButton->MinimumSize = System::Drawing::Size(180, 46);
			   this->NextButton->Name = L"NextButton";
			   this->NextButton->TabIndex = 2;
			   this->NextButton->Text = L"Далее";
			   this->NextButton->UseVisualStyleBackColor = true;
			   this->NextButton->Click += gcnew System::EventHandler(this, &Q8Form::NextButton_Click);
			   //
			   // Q8Form
			   //
			   this->AutoScaleDimensions = System::Drawing::SizeF(96, 96);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Dpi;
			   this->AutoScroll = true;
			   this->ClientSize = System::Drawing::Size(940, 380);
			   this->Controls->Add(this->NextButton);
			   this->Controls->Add(this->ValueLabel);
			   this->Controls->Add(this->AnswerTrackBar);
			   this->Controls->Add(this->QuestionLabel);
			   this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->AutoScroll = true;
			   this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			   this->MaximizeBox = false;
			   this->Name = L"Q8Form";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Вопрос 8";
			   (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->AnswerTrackBar))->EndInit();
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion

	private: System::Void Q8Form_Load(System::Object^ sender, System::EventArgs^ e) {
		this->AnswerTrackBar->Minimum = 0;
		this->AnswerTrackBar->Maximum = 1000;
		this->AnswerTrackBar->TickFrequency = 50;
		this->AnswerTrackBar->Value = 0;
		this->ValueLabel->Text = L"Выбрано: 0 км";
	}

	private: System::Void AnswerTrackBar_Scroll(System::Object^ sender, System::EventArgs^ e) {
		this->ValueLabel->Text = L"Выбрано: " + Convert::ToString(this->AnswerTrackBar->Value) + L" км";
	}


	private: System::Void NextButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (TestHandler::Vopros8(this->AnswerTrackBar)) {
			this->DialogResult = System::Windows::Forms::DialogResult::OK;
		}
	}
	};
}