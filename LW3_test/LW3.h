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

	public ref class LW3Form : public System::Windows::Forms::Form
	{
	public:
		LW3Form(void)
		{
			InitializeComponent();
			FormStyle::Apply(this);
			FormStyle::Heading(this->LabaratoryWorkLabel, 17.0F);
			FormStyle::Heading(this->TopicLabel, 13.0F);
			FormStyle::Note(this->TopicText);
			FormStyle::StyleButton(this->StartTestButton, true);

		}

	protected:
		~LW3Form()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::TableLayoutPanel^ BaseContainer;
	private: System::Windows::Forms::Label^ LabaratoryWorkLabel;
	private: System::Windows::Forms::TableLayoutPanel^ InfoContainer;
	private: System::Windows::Forms::Label^ TopicLabel;
	private: System::Windows::Forms::Label^ TopicText;
	private: System::Windows::Forms::TableLayoutPanel^ ButtonsContainer;
	private: System::Windows::Forms::Button^ ReturnButton;
	private: System::Windows::Forms::Button^ StartTestButton;
	private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		   void InitializeComponent(void)
		   {
			   this->BaseContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			   this->LabaratoryWorkLabel = (gcnew System::Windows::Forms::Label());
			   this->InfoContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			   this->TopicLabel = (gcnew System::Windows::Forms::Label());
			   this->TopicText = (gcnew System::Windows::Forms::Label());
			   this->ButtonsContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			   this->ReturnButton = (gcnew System::Windows::Forms::Button());
			   this->StartTestButton = (gcnew System::Windows::Forms::Button());
			   this->BaseContainer->SuspendLayout();
			   this->InfoContainer->SuspendLayout();
			   this->ButtonsContainer->SuspendLayout();
			   this->SuspendLayout();
			   //
			   // BaseContainer
			   //
			   this->BaseContainer->Padding = System::Windows::Forms::Padding(24, 24, 24, 16);
			   this->BaseContainer->ColumnCount = 1;
			   this->BaseContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				   100)));
			   this->BaseContainer->Controls->Add(this->LabaratoryWorkLabel, 0, 0);
			   this->BaseContainer->Controls->Add(this->InfoContainer, 0, 1);
			   this->BaseContainer->Controls->Add(this->ButtonsContainer, 0, 2);
			   this->BaseContainer->Dock = System::Windows::Forms::DockStyle::Fill;
			   this->BaseContainer->Location = System::Drawing::Point(0, 0);
			   this->BaseContainer->Name = L"BaseContainer";
			   this->BaseContainer->RowCount = 3;
			   this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			   this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 100)));
			   this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			   this->BaseContainer->Size = System::Drawing::Size(832, 553);
			   this->BaseContainer->TabIndex = 0;
			   //
			   // LabaratoryWorkLabel
			   //
			   this->LabaratoryWorkLabel->Anchor = System::Windows::Forms::AnchorStyles::Top;
			   this->LabaratoryWorkLabel->AutoSize = true;
			   this->LabaratoryWorkLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->LabaratoryWorkLabel->Location = System::Drawing::Point(32, 0);
			   this->LabaratoryWorkLabel->Name = L"LabaratoryWorkLabel";
			   this->LabaratoryWorkLabel->Size = System::Drawing::Size(768, 64);
			   this->LabaratoryWorkLabel->TabIndex = 0;
			   this->LabaratoryWorkLabel->Text = L"Лабораторные работы № 3 и 4\r\n«Разработка тестовой программы»";
			   this->LabaratoryWorkLabel->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			   //
			   // InfoContainer
			   //
			   this->InfoContainer->Anchor = System::Windows::Forms::AnchorStyles::None;
			   this->InfoContainer->AutoSize = true;
			   this->InfoContainer->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			   this->InfoContainer->ColumnCount = 1;
			   this->InfoContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				   100)));
			   this->InfoContainer->Controls->Add(this->TopicLabel, 0, 0);
			   this->InfoContainer->Controls->Add(this->TopicText, 0, 1);
			   this->InfoContainer->Location = System::Drawing::Point(3, 70);
			   this->InfoContainer->Name = L"InfoContainer";
			   this->InfoContainer->RowCount = 2;
			   this->InfoContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			   this->InfoContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			   this->InfoContainer->Size = System::Drawing::Size(826, 320);
			   this->InfoContainer->TabIndex = 1;
			   //
			   // TopicLabel
			   //
			   this->TopicLabel->Anchor = System::Windows::Forms::AnchorStyles::Top;
			   this->TopicLabel->AutoSize = true;
			   this->TopicLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->TopicLabel->Location = System::Drawing::Point(3, 0);
			   this->TopicLabel->Name = L"TopicLabel";
			   this->TopicLabel->Size = System::Drawing::Size(240, 32);
			   this->TopicLabel->TabIndex = 0;
			   this->TopicLabel->Text = L"Тест по большим данным";
			   //
			   // TopicText
			   //
			   this->TopicText->Anchor = System::Windows::Forms::AnchorStyles::Top;
			   this->TopicText->AutoSize = true;
			   this->TopicText->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			   this->TopicText->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->TopicText->Location = System::Drawing::Point(3, 36);
			   this->TopicText->MaximumSize = System::Drawing::Size(540, 0);
			   this->TopicText->Name = L"TopicText";
			   this->TopicText->TabIndex = 1;
			   this->TopicText->Text = L"Ответьте на вопросы об обработке больших данных, облачных сервисах "
				   L"и машинном обучении. На весь тест отводится 15 минут. "
				   L"В конце можно разобрать ошибки и сохранить результаты.";
			   //
			   // ButtonsContainer
			   //
			   this->ButtonsContainer->Anchor = System::Windows::Forms::AnchorStyles::Top;
			   this->ButtonsContainer->AutoSize = true;
			   this->ButtonsContainer->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			   this->ButtonsContainer->ColumnCount = 2;
			   this->ButtonsContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle()));
			   this->ButtonsContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle()));
			   this->ButtonsContainer->Controls->Add(this->ReturnButton, 0, 0);
			   this->ButtonsContainer->Controls->Add(this->StartTestButton, 1, 0);
			   this->ButtonsContainer->Location = System::Drawing::Point(213, 490);
			   this->ButtonsContainer->Name = L"ButtonsContainer";
			   this->ButtonsContainer->RowCount = 1;
			   this->ButtonsContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 100)));
			   this->ButtonsContainer->Size = System::Drawing::Size(405, 49);
			   this->ButtonsContainer->TabIndex = 2;
			   //
			   // ReturnButton
			   //
			   this->ReturnButton->AutoSize = true;
			   this->ReturnButton->Location = System::Drawing::Point(3, 3);
			   this->ReturnButton->Name = L"ReturnButton";
			   this->ReturnButton->Size = System::Drawing::Size(93, 43);
			   this->ReturnButton->TabIndex = 0;
			   this->ReturnButton->Text = L"Назад";
			   this->ReturnButton->UseVisualStyleBackColor = true;
			   this->ReturnButton->Click += gcnew System::EventHandler(this, &LW3Form::ReturnButton_Click);
			   //
			   // StartTestButton
			   //
			   this->StartTestButton->AutoSize = true;
			   this->StartTestButton->Location = System::Drawing::Point(102, 3);
			   this->StartTestButton->Name = L"StartTestButton";
			   this->StartTestButton->Size = System::Drawing::Size(220, 43);
			   this->StartTestButton->TabIndex = 1;
			   this->StartTestButton->Text = L"Начать тест";
			   this->StartTestButton->UseVisualStyleBackColor = true;
			   this->StartTestButton->Click += gcnew System::EventHandler(this, &LW3Form::StartTestButton_Click);
			   //
			   // LW3Form
			   //
			   this->AutoScaleDimensions = System::Drawing::SizeF(96, 96);
			   this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Dpi;
			   this->AutoScroll = true;
			   this->ClientSize = System::Drawing::Size(680, 288);
			   this->Controls->Add(this->BaseContainer);
			   this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular,
				   System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			   this->Margin = System::Windows::Forms::Padding(6, 5, 6, 5);
			   this->MinimumSize = System::Drawing::Size(620, 290);
			   this->Name = L"LW3Form";
			   this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			   this->Text = L"Лабораторные работы № 3 и 4 — Тестирование";
			   this->BaseContainer->ResumeLayout(false);
			   this->BaseContainer->PerformLayout();
			   this->InfoContainer->ResumeLayout(false);
			   this->InfoContainer->PerformLayout();
			   this->ButtonsContainer->ResumeLayout(false);
			   this->ButtonsContainer->PerformLayout();
			   this->ResumeLayout(false);
		   }
#pragma endregion


	private: System::Void ReturnButton_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}

	private: System::Void StartTestButton_Click(System::Object^ sender, System::EventArgs^ e);
	private: bool ShowQuestion(Form^ question, int number);
	private: Form^ ActiveQuestion;
	private: Label^ TimeLabel;
	private: void UpdateTimeLabel(int remaining);
	private: System::Void QuestionTimer_Tick(System::Object^ sender, System::EventArgs^ e);
	};
}