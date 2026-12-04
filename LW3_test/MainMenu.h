#pragma once

#include "FormStyle.h"

#include "LW1.h"
#include "LW2.h"
#include "LW3.h"

namespace LW23App {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class ProgramMainMenu : public System::Windows::Forms::Form
	{
	public:
		ProgramMainMenu(void)
		{
			InitializeComponent();
			FormStyle::Apply(this);
			FormStyle::Heading(this->MSTUStankin, 14.0F);
			FormStyle::Note(this->Kafedra);
			FormStyle::Heading(this->LaboratoryWorkTitle, 18.0F);
			FormStyle::Note(this->StudentNameTitle);
			FormStyle::Note(this->TeacherNameTitle);
			FormStyle::StyleButton(this->LW1Button, true);
			FormStyle::StyleButton(this->LW2Button, true);
			FormStyle::StyleButton(this->LW3Button, true);
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~ProgramMainMenu()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TableLayoutPanel^ BaseContainer;
	private: System::Windows::Forms::TableLayoutPanel^ FacilityNamingsContainer;
	private: System::Windows::Forms::Label^ MSTUStankin;
	private: System::Windows::Forms::Label^ Kafedra;
	private: System::Windows::Forms::Label^ LaboratoryWorkTitle;
	private: System::Windows::Forms::TableLayoutPanel^ StudentAndCheckerNamesContainer;
	private: System::Windows::Forms::Label^ StudentNameTitle;
	private: System::Windows::Forms::Label^ TeacherNameTitle;
	private: System::Windows::Forms::TableLayoutPanel^ ButtonsContainer;
	private: System::Windows::Forms::Button^ ExitButton;
	private: System::Windows::Forms::Button^ LW1Button;
	private: System::Windows::Forms::Button^ LW2Button;
	private: System::Windows::Forms::Button^ LW3Button;

	protected:

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->BaseContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->FacilityNamingsContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->MSTUStankin = (gcnew System::Windows::Forms::Label());
			this->Kafedra = (gcnew System::Windows::Forms::Label());
			this->LaboratoryWorkTitle = (gcnew System::Windows::Forms::Label());
			this->StudentAndCheckerNamesContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->StudentNameTitle = (gcnew System::Windows::Forms::Label());
			this->TeacherNameTitle = (gcnew System::Windows::Forms::Label());
			this->ButtonsContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->LW2Button = (gcnew System::Windows::Forms::Button());
			this->LW3Button = (gcnew System::Windows::Forms::Button());
			this->ExitButton = (gcnew System::Windows::Forms::Button());
			this->LW1Button = (gcnew System::Windows::Forms::Button());
			this->BaseContainer->SuspendLayout();
			this->FacilityNamingsContainer->SuspendLayout();
			this->StudentAndCheckerNamesContainer->SuspendLayout();
			this->ButtonsContainer->SuspendLayout();
			this->SuspendLayout();
			// 
			// BaseContainer
			// 
			this->BaseContainer->AutoSize = true;
			this->BaseContainer->ColumnCount = 3;
			this->BaseContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				50)));
			this->BaseContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle()));
			this->BaseContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				50)));
			this->BaseContainer->Controls->Add(this->FacilityNamingsContainer, 1, 1);
			this->BaseContainer->Controls->Add(this->LaboratoryWorkTitle, 1, 2);
			this->BaseContainer->Controls->Add(this->StudentAndCheckerNamesContainer, 1, 3);
			this->BaseContainer->Controls->Add(this->ButtonsContainer, 1, 4);
			this->BaseContainer->Dock = System::Windows::Forms::DockStyle::Fill;
			this->BaseContainer->GrowStyle = System::Windows::Forms::TableLayoutPanelGrowStyle::AddColumns;
			this->BaseContainer->Location = System::Drawing::Point(0, 0);
			this->BaseContainer->Name = L"BaseContainer";
			this->BaseContainer->RowCount = 6;
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 50)));
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 50)));
			this->BaseContainer->Size = System::Drawing::Size(1126, 583);
			this->BaseContainer->TabIndex = 0;
			// 
			// FacilityNamingsContainer
			// 
			this->FacilityNamingsContainer->AutoSize = true;
			this->FacilityNamingsContainer->ColumnCount = 1;
			this->FacilityNamingsContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->FacilityNamingsContainer->Controls->Add(this->MSTUStankin, 0, 0);
			this->FacilityNamingsContainer->Controls->Add(this->Kafedra, 1, 3);
			this->FacilityNamingsContainer->Dock = System::Windows::Forms::DockStyle::Fill;
			this->FacilityNamingsContainer->Location = System::Drawing::Point(-18, 85);
			this->FacilityNamingsContainer->Name = L"FacilityNamingsContainer";
			this->FacilityNamingsContainer->RowCount = 3;
			this->FacilityNamingsContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->FacilityNamingsContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute,
				12)));
			this->FacilityNamingsContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->FacilityNamingsContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute,
				20)));
			this->FacilityNamingsContainer->Size = System::Drawing::Size(1163, 98);
			this->FacilityNamingsContainer->TabIndex = 1;
			this->FacilityNamingsContainer->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &ProgramMainMenu::FacilityNamingsContainer_Paint);
			// 
			// MSTUStankin
			// 
			this->MSTUStankin->AutoSize = true;
			this->MSTUStankin->Dock = System::Windows::Forms::DockStyle::Fill;
			this->MSTUStankin->Location = System::Drawing::Point(3, 0);
			this->MSTUStankin->Name = L"MSTUStankin";
			this->MSTUStankin->Size = System::Drawing::Size(1157, 66);
			this->MSTUStankin->TabIndex = 1;
			this->MSTUStankin->Text = L"ФЕДЕРАЛЬНОЕ ГОСУДАРСТВЕННОЕ АВТОНОМНОЕ ОБРАЗОВАТЕЛЬНОЕ УЧРЕЖДЕНИЕ \r\nВЫСШЕГО ОБРАЗ"
				L"ОВАНИЯ «МГТУ \"СТАНКИН\"»";
			this->MSTUStankin->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// Kafedra
			// 
			this->Kafedra->AutoSize = true;
			this->Kafedra->Dock = System::Windows::Forms::DockStyle::Fill;
			this->Kafedra->Location = System::Drawing::Point(3, 78);
			this->Kafedra->Name = L"Kafedra";
			this->Kafedra->Size = System::Drawing::Size(1157, 20);
			this->Kafedra->TabIndex = 2;
			this->Kafedra->Text = L"Кафедра «Информационные технологии и вычислительные системы»";
			this->Kafedra->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->Kafedra->Click += gcnew System::EventHandler(this, &ProgramMainMenu::Kafedra_Click);
			// 
			// LaboratoryWorkTitle
			// 
			this->LaboratoryWorkTitle->AutoSize = true;
			this->LaboratoryWorkTitle->Dock = System::Windows::Forms::DockStyle::Fill;
			this->LaboratoryWorkTitle->Font = (gcnew System::Drawing::Font(L"Times New Roman", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LaboratoryWorkTitle->Location = System::Drawing::Point(-18, 186);
			this->LaboratoryWorkTitle->MinimumSize = System::Drawing::Size(0, 130);
			this->LaboratoryWorkTitle->Name = L"LaboratoryWorkTitle";
			this->LaboratoryWorkTitle->Size = System::Drawing::Size(1163, 130);
			this->LaboratoryWorkTitle->TabIndex = 2;
			this->LaboratoryWorkTitle->Text = L"Лабораторные работы по дисциплине\r\n«Программирование на языке высокого уровня»";
			this->LaboratoryWorkTitle->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// StudentAndCheckerNamesContainer
			// 
			this->StudentAndCheckerNamesContainer->AutoSize = true;
			this->StudentAndCheckerNamesContainer->ColumnCount = 1;
			this->StudentAndCheckerNamesContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle()));
			this->StudentAndCheckerNamesContainer->Controls->Add(this->StudentNameTitle, 0, 0);
			this->StudentAndCheckerNamesContainer->Controls->Add(this->TeacherNameTitle, 0, 2);
			this->StudentAndCheckerNamesContainer->Dock = System::Windows::Forms::DockStyle::Fill;
			this->StudentAndCheckerNamesContainer->Location = System::Drawing::Point(-18, 326);
			this->StudentAndCheckerNamesContainer->Margin = System::Windows::Forms::Padding(3, 10, 3, 10);
			this->StudentAndCheckerNamesContainer->Name = L"StudentAndCheckerNamesContainer";
			this->StudentAndCheckerNamesContainer->RowCount = 3;
			this->StudentAndCheckerNamesContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->StudentAndCheckerNamesContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute,
				10)));
			this->StudentAndCheckerNamesContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->StudentAndCheckerNamesContainer->Size = System::Drawing::Size(1163, 76);
			this->StudentAndCheckerNamesContainer->TabIndex = 3;
			// 
			// StudentNameTitle
			// 
			this->StudentNameTitle->AutoSize = true;
			this->StudentNameTitle->Dock = System::Windows::Forms::DockStyle::Right;
			this->StudentNameTitle->Location = System::Drawing::Point(500, 0);
			this->StudentNameTitle->Name = L"StudentNameTitle";
			this->StudentNameTitle->Size = System::Drawing::Size(660, 33);
			this->StudentNameTitle->TabIndex = 0;
			this->StudentNameTitle->Text = L"Выполнил: студент группы ИДБ-25-16 Кузнецова С.В.";
			this->StudentNameTitle->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->StudentNameTitle->Click += gcnew System::EventHandler(this, &ProgramMainMenu::StudentNameTitle_Click);
			// 
			// TeacherNameTitle
			// 
			this->TeacherNameTitle->AutoSize = true;
			this->TeacherNameTitle->Dock = System::Windows::Forms::DockStyle::Right;
			this->TeacherNameTitle->Location = System::Drawing::Point(572, 43);
			this->TeacherNameTitle->Name = L"TeacherNameTitle";
			this->TeacherNameTitle->Size = System::Drawing::Size(588, 33);
			this->TeacherNameTitle->TabIndex = 1;
			this->TeacherNameTitle->Text = L"Проверил: доцент кафедры ИТиВС Гуриков С.Р.";
			this->TeacherNameTitle->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			// 
			// ButtonsContainer
			// 
			this->ButtonsContainer->AutoSize = true;
			this->ButtonsContainer->ColumnCount = 4;
			this->ButtonsContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				16)));
			this->ButtonsContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				28)));
			this->ButtonsContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				28)));
			this->ButtonsContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				28)));
			this->ButtonsContainer->Controls->Add(this->LW3Button, 3, 0);
			this->ButtonsContainer->Controls->Add(this->LW2Button, 2, 0);
			this->ButtonsContainer->Controls->Add(this->ExitButton, 0, 0);
			this->ButtonsContainer->Controls->Add(this->LW1Button, 1, 0);
			this->ButtonsContainer->Dock = System::Windows::Forms::DockStyle::Fill;
			this->ButtonsContainer->Location = System::Drawing::Point(-18, 415);
			this->ButtonsContainer->Name = L"ButtonsContainer";
			this->ButtonsContainer->RowCount = 1;
			this->ButtonsContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->ButtonsContainer->Size = System::Drawing::Size(1163, 82);
			this->ButtonsContainer->TabIndex = 4;
			// 
			// LW2Button
			// 
			this->LW2Button->AccessibleDescription = L"Лабораторная работа № 2 \"Реализация класса-наследника на основе ранее созданного "
				L"класса\"";
			this->LW2Button->AutoSize = true;
			this->LW2Button->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->LW2Button->DialogResult = System::Windows::Forms::DialogResult::OK;
			this->LW2Button->Dock = System::Windows::Forms::DockStyle::Fill;
			this->LW2Button->Location = System::Drawing::Point(515, 3);
			this->LW2Button->MinimumSize = System::Drawing::Size(180, 0);
			this->LW2Button->Name = L"LW2Button";
			this->LW2Button->Size = System::Drawing::Size(320, 76);
			this->LW2Button->TabIndex = 2;
			this->LW2Button->Text = L"Лабораторная\r\nработа № 2";
			this->LW2Button->UseVisualStyleBackColor = true;
			this->LW2Button->Click += gcnew System::EventHandler(this, &ProgramMainMenu::LW2Button_Click);
			// 
			// LW3Button
			// 
			this->LW3Button->AccessibleDescription = L"Лабораторная работа № 3 \"Разработка тестовой программы\"";
			this->LW3Button->AutoSize = true;
			this->LW3Button->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->LW3Button->DialogResult = System::Windows::Forms::DialogResult::OK;
			this->LW3Button->Dock = System::Windows::Forms::DockStyle::Fill;
			this->LW3Button->Location = System::Drawing::Point(841, 3);
			this->LW3Button->MinimumSize = System::Drawing::Size(180, 0);
			this->LW3Button->Name = L"LW3Button";
			this->LW3Button->Size = System::Drawing::Size(319, 76);
			this->LW3Button->TabIndex = 3;
			this->LW3Button->Text = L"Лабораторные\r\nработы № 3 и 4";
			this->LW3Button->UseVisualStyleBackColor = true;
			this->LW3Button->Click += gcnew System::EventHandler(this, &ProgramMainMenu::LW3Button_Click);
			// 
			// ExitButton
			// 
			this->ExitButton->AccessibleDescription = L"Выход из программы";
			this->ExitButton->AccessibleName = L"Выход из программы";
			this->ExitButton->AutoSize = true;
			this->ExitButton->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->ExitButton->Dock = System::Windows::Forms::DockStyle::Fill;
			this->ExitButton->Location = System::Drawing::Point(3, 3);
			this->ExitButton->MinimumSize = System::Drawing::Size(100, 0);
			this->ExitButton->Name = L"ExitButton";
			this->ExitButton->Size = System::Drawing::Size(186, 76);
			this->ExitButton->TabIndex = 0;
			this->ExitButton->Text = L"Выход";
			this->ExitButton->UseVisualStyleBackColor = true;
			this->ExitButton->Click += gcnew System::EventHandler(this, &ProgramMainMenu::button1_Click);
			// 
			// LW1Button
			// 
			this->LW1Button->AccessibleDescription = L"Лабораторная работа № 1 \"Реализация задачи обработки";
			this->LW1Button->AutoSize = true;
			this->LW1Button->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->LW1Button->DialogResult = System::Windows::Forms::DialogResult::OK;
			this->LW1Button->Dock = System::Windows::Forms::DockStyle::Fill;
			this->LW1Button->Location = System::Drawing::Point(195, 3);
			this->LW1Button->MinimumSize = System::Drawing::Size(180, 0);
			this->LW1Button->Name = L"LW1Button";
			this->LW1Button->Size = System::Drawing::Size(314, 76);
			this->LW1Button->TabIndex = 1;
			this->LW1Button->Text = L"Лабораторная\r\nработа № 1";
			this->LW1Button->UseVisualStyleBackColor = true;
			this->LW1Button->Click += gcnew System::EventHandler(this, &ProgramMainMenu::LW1Button_Click);
			// 
			// ProgramMainMenu
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(96, 96);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Dpi;
			this->AutoScroll = true;
			this->ClientSize = System::Drawing::Size(1126, 583);
			this->Controls->Add(this->BaseContainer);
			this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Margin = System::Windows::Forms::Padding(5);
			this->MinimumSize = System::Drawing::Size(820, 400);
			this->Name = L"ProgramMainMenu";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Главное меню";
			this->BaseContainer->ResumeLayout(false);
			this->BaseContainer->PerformLayout();
			this->FacilityNamingsContainer->ResumeLayout(false);
			this->FacilityNamingsContainer->PerformLayout();
			this->StudentAndCheckerNamesContainer->ResumeLayout(false);
			this->StudentAndCheckerNamesContainer->PerformLayout();
			this->ButtonsContainer->ResumeLayout(false);
			this->ButtonsContainer->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		// Обработчик кнопки Выход
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		Application::Exit();
	}
		   // Обработчик кнопки перехода к Лабораторной работе № 1
	private: System::Void LW1Button_Click(System::Object^ sender, System::EventArgs^ e) {
		ShowLab(gcnew LW1Form());
	}
		   // Обработчик кнопки перехода к Лабораторной работе № 2
	private: System::Void LW2Button_Click(System::Object^ sender, System::EventArgs^ e) {
		ShowLab(gcnew LW2Form());
	}
		   // Обработчик кнопки перехода к Лабораторной работе № 3
	private: System::Void LW3Button_Click(System::Object^ sender, System::EventArgs^ e) {
		ShowLab(gcnew LW3Form());
	}
	private: void ShowLab(Form^ form) {
		try {
			form->ShowDialog(this);
		}
		finally {
			delete form;
		}
	}
	private: System::Void StudentNameTitle_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void Kafedra_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void FacilityNamingsContainer_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}
	};
}