#pragma once

#include "Q5Form.h"

using namespace LW3_DLL;

namespace LW23App {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Q4Form : public System::Windows::Forms::Form
	{
	public:
		Q4Form(void)
		{
			InitializeComponent();
			this->Load += gcnew System::EventHandler(this, &Q4Form::Q4Form_Load);
			this->FormClosed += gcnew System::Windows::Forms::FormClosedEventHandler(this, &Q4Form::Q4Form_FormClosed);
		}

	protected:
		~Q4Form()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ QuestionLabel;
	private: System::Windows::Forms::ListBox^ lbSource;
	private: System::Windows::Forms::Button^ btnMove1;
	private: System::Windows::Forms::Button^ btnMove2;
	private: System::Windows::Forms::Button^ btnMove3;
	private: System::Windows::Forms::Label^ lbl1;
	private: System::Windows::Forms::Label^ lbl2;
	private: System::Windows::Forms::Label^ lbl3;
	private: System::Windows::Forms::ListBox^ lb1;
	private: System::Windows::Forms::ListBox^ lb2;
	private: System::Windows::Forms::ListBox^ lb3;
	private: System::Windows::Forms::Button^ NextButton;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->QuestionLabel = (gcnew System::Windows::Forms::Label());
			   this->lbSource = (gcnew System::Windows::Forms::ListBox());
			   this->btnMove1 = (gcnew System::Windows::Forms::Button());
			   this->btnMove2 = (gcnew System::Windows::Forms::Button());
			   this->btnMove3 = (gcnew System::Windows::Forms::Button());
			   this->lbl1 = (gcnew System::Windows::Forms::Label());
			   this->lbl2 = (gcnew System::Windows::Forms::Label());
			   this->lbl3 = (gcnew System::Windows::Forms::Label());
			   this->lb1 = (gcnew System::Windows::Forms::ListBox());
			   this->lb2 = (gcnew System::Windows::Forms::ListBox());
			   this->lb3 = (gcnew System::Windows::Forms::ListBox());
			   this->NextButton = (gcnew System::Windows::Forms::Button());
			   this->SuspendLayout();
			   //
			   // QuestionLabel
			   //
			   this->QuestionLabel->AutoSize = true;
			   this->QuestionLabel->Location = System::Drawing::Point(24, 16);
			   this->QuestionLabel->MaximumSize = System::Drawing::Size(920, 0);
			   this->QuestionLabel->Name = L"QuestionLabel";
			   this->QuestionLabel->TabIndex = 0;
			   this->QuestionLabel->Text = L"Вопрос 4. Сопоставьте понятия с их определениями (перенесите строки из верхнего списка):";
			   //
			   // lbSource
			   //
			   this->lbSource->HorizontalScrollbar = true;
			   this->lbSource->ItemHeight = 33;
			   this->lbSource->Location = System::Drawing::Point(24, 92);
			   this->lbSource->Name = L"lbSource";
			   this->lbSource->Size = System::Drawing::Size(920, 112);
			   this->lbSource->TabIndex = 1;
			   //
			   // btnMove1
			   //
			   this->btnMove1->AutoSize = true;
			   this->btnMove1->Location = System::Drawing::Point(24, 214);
			   this->btnMove1->MinimumSize = System::Drawing::Size(280, 42);
			   this->btnMove1->Name = L"btnMove1";
			   this->btnMove1->TabIndex = 2;
			   this->btnMove1->Text = L"В Горячий путь";
			   this->btnMove1->UseVisualStyleBackColor = true;
			   this->btnMove1->Click += gcnew System::EventHandler(this, &Q4Form::btnMove1_Click);
			   //
			   // btnMove2
			   //
			   this->btnMove2->AutoSize = true;
			   this->btnMove2->Location = System::Drawing::Point(324, 214);
			   this->btnMove2->MinimumSize = System::Drawing::Size(280, 42);
			   this->btnMove2->Name = L"btnMove2";
			   this->btnMove2->TabIndex = 3;
			   this->btnMove2->Text = L"В Холодный путь";
			   this->btnMove2->UseVisualStyleBackColor = true;
			   this->btnMove2->Click += gcnew System::EventHandler(this, &Q4Form::btnMove2_Click);
			   //
			   // btnMove3
			   //
			   this->btnMove3->AutoSize = true;
			   this->btnMove3->Location = System::Drawing::Point(624, 214);
			   this->btnMove3->MinimumSize = System::Drawing::Size(320, 42);
			   this->btnMove3->Name = L"btnMove3";
			   this->btnMove3->TabIndex = 4;
			   this->btnMove3->Text = L"В Лямбда-архитектуру";
			   this->btnMove3->UseVisualStyleBackColor = true;
			   this->btnMove3->Click += gcnew System::EventHandler(this, &Q4Form::btnMove3_Click);
			   //
			   // lbl1
			   //
			   this->lbl1->AutoSize = true;
			   this->lbl1->Location = System::Drawing::Point(24, 268);
			   this->lbl1->Name = L"lbl1";
			   this->lbl1->Text = L"Горячий путь";
			   //
			   // lb1
			   //
			   this->lb1->HorizontalScrollbar = true;
			   this->lb1->ItemHeight = 33;
			   this->lb1->Location = System::Drawing::Point(24, 304);
			   this->lb1->Name = L"lb1";
			   this->lb1->Size = System::Drawing::Size(920, 44);
			   this->lb1->TabIndex = 5;
			   //
			   // lbl2
			   //
			   this->lbl2->AutoSize = true;
			   this->lbl2->Location = System::Drawing::Point(24, 358);
			   this->lbl2->Name = L"lbl2";
			   this->lbl2->Text = L"Холодный путь";
			   //
			   // lb2
			   //
			   this->lb2->HorizontalScrollbar = true;
			   this->lb2->ItemHeight = 33;
			   this->lb2->Location = System::Drawing::Point(24, 394);
			   this->lb2->Name = L"lb2";
			   this->lb2->Size = System::Drawing::Size(920, 44);
			   this->lb2->TabIndex = 6;
			   //
			   // lbl3
			   //
			   this->lbl3->AutoSize = true;
			   this->lbl3->Location = System::Drawing::Point(24, 448);
			   this->lbl3->Name = L"lbl3";
			   this->lbl3->Text = L"Лямбда-архитектура";
			   //
			   // lb3
			   //
			   this->lb3->HorizontalScrollbar = true;
			   this->lb3->ItemHeight = 33;
			   this->lb3->Location = System::Drawing::Point(24, 484);
			   this->lb3->Name = L"lb3";
			   this->lb3->Size = System::Drawing::Size(920, 44);
			   this->lb3->TabIndex = 7;
			   //
			   // NextButton
			   //
			   this->NextButton->AutoSize = true;
			   this->NextButton->Location = System::Drawing::Point(24, 544);
			   this->NextButton->MinimumSize = System::Drawing::Size(180, 46);
			   this->NextButton->Name = L"NextButton";
			   this->NextButton->TabIndex = 8;
			   this->NextButton->Text = L"Далее";
			   this->NextButton->UseVisualStyleBackColor = true;
			   this->NextButton->Click += gcnew System::EventHandler(this, &Q4Form::NextButton_Click);
			   //
			   // Q4Form
			   //
			   this->AutoScaleDimensions = System::Drawing::SizeF(15, 33);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			   this->AutoScroll = true;
			   this->ClientSize = System::Drawing::Size(980, 620);
			   this->Controls->Add(this->NextButton);
			   this->Controls->Add(this->lb3);
			   this->Controls->Add(this->lbl3);
			   this->Controls->Add(this->lb2);
			   this->Controls->Add(this->lbl2);
			   this->Controls->Add(this->lb1);
			   this->Controls->Add(this->lbl1);
			   this->Controls->Add(this->btnMove3);
			   this->Controls->Add(this->btnMove2);
			   this->Controls->Add(this->btnMove1);
			   this->Controls->Add(this->lbSource);
			   this->Controls->Add(this->QuestionLabel);
			   this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->MinimumSize = System::Drawing::Size(850, 600);
			   this->Name = L"Q4Form";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Вопрос 4";
			   this->ResumeLayout(false);
			   this->PerformLayout();
		   }
#pragma endregion

	private: System::Void Q4Form_Load(System::Object^ sender, System::EventArgs^ e) {
		array<String^>^ items = gcnew array<String^>(3);
		items[0] = L"Долгосрочное хранение данных, оптимизированное по размеру и стоимости";
		items[1] = L"Анализ потока событий почти в реальном времени для обнаружения аномалий и создания оповещений";
		items[2] = L"Архитектура обработки потоков данных с разделением на пакетный уровень и уровень ускорения";
		this->lbSource->Items->Clear();
		for (int i = 0; i < 3; i++) {
			this->lbSource->Items->Add(items[i]);
		}
	}

	private: System::Void btnMove1_Click(System::Object^ sender, System::EventArgs^ e) {
		TestHandler::Peremeshenie(this->lbSource, this->lb1);
	}

	private: System::Void btnMove2_Click(System::Object^ sender, System::EventArgs^ e) {
		TestHandler::Peremeshenie(this->lbSource, this->lb2);
	}

	private: System::Void btnMove3_Click(System::Object^ sender, System::EventArgs^ e) {
		TestHandler::Peremeshenie(this->lbSource, this->lb3);
	}

	private: System::Void Q4Form_FormClosed(System::Object^ sender, System::Windows::Forms::FormClosedEventArgs^ e) {
		Application::Exit();
	}

	private: System::Void NextButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (TestHandler::Vopros4(this->lbSource, this->lb1, this->lb2, this->lb3)) {
			Q5Form^ next = gcnew Q5Form();
			next->Owner = this->Owner;
			next->Show();
			this->Hide();
		}
	}
	};
}