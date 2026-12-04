#pragma once

#include "FormStyle.h"

using namespace Microsoft::VisualBasic;
using namespace LW_DLL;

namespace LW23App {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class LW2Form : public System::Windows::Forms::Form
	{
	public:
		LW2Form(void)
		{
			InitializeComponent();
			FormStyle::Apply(this);
			FormStyle::Heading(this->LabaratoryWorkLabel, 15.0F);
			FormStyle::Heading(this->TaskLabel, 11.5F);
			FormStyle::Heading(this->OriginalMatrixLabel, 11.5F);
			FormStyle::Heading(this->ParentClassResultingArrayLabel, 11.5F);
			FormStyle::StyleButton(this->ProcessButton, true);

		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~LW2Form()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TableLayoutPanel^ BaseContainer;

	private: System::Windows::Forms::TableLayoutPanel^ OutputArraysContainer;
	private: System::Windows::Forms::TableLayoutPanel^ ButtonsContainer;

	private: System::Windows::Forms::TableLayoutPanel^ ResultingArraysContainer;
	private: System::Windows::Forms::TableLayoutPanel^ ParentClassResultingArrayContainer;


	private: System::Windows::Forms::TableLayoutPanel^ OriginalMatrixContainer;
	private: System::Windows::Forms::Label^ ParentClassResultingArrayLabel;
	private: System::Windows::Forms::DataGridView^ ParentClassResultingArrayGrid;

	private: System::Windows::Forms::Label^ OriginalMatrixLabel;
	private: System::Windows::Forms::DataGridView^ OriginalMatrixGrid;
	private: System::Windows::Forms::TableLayoutPanel^ TaskContainer;
	private: System::Windows::Forms::Label^ TaskLabel;
	private: System::Windows::Forms::Label^ TaskText;
	private: System::Windows::Forms::Label^ LabaratoryWorkLabel;
	private: System::Windows::Forms::Button^ ReturnButton;

	private: System::Windows::Forms::Button^ ProcessButton;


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
			this->OutputArraysContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->ResultingArraysContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->ParentClassResultingArrayContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->ParentClassResultingArrayLabel = (gcnew System::Windows::Forms::Label());
			this->ParentClassResultingArrayGrid = (gcnew System::Windows::Forms::DataGridView());
			this->OriginalMatrixContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->OriginalMatrixLabel = (gcnew System::Windows::Forms::Label());
			this->OriginalMatrixGrid = (gcnew System::Windows::Forms::DataGridView());
			this->ButtonsContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->ReturnButton = (gcnew System::Windows::Forms::Button());
			this->ProcessButton = (gcnew System::Windows::Forms::Button());
			this->TaskContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->TaskLabel = (gcnew System::Windows::Forms::Label());
			this->TaskText = (gcnew System::Windows::Forms::Label());
			this->LabaratoryWorkLabel = (gcnew System::Windows::Forms::Label());
			this->BaseContainer->SuspendLayout();
			this->OutputArraysContainer->SuspendLayout();
			this->ResultingArraysContainer->SuspendLayout();
			this->ParentClassResultingArrayContainer->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ParentClassResultingArrayGrid))->BeginInit();
			this->OriginalMatrixContainer->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->OriginalMatrixGrid))->BeginInit();
			this->ButtonsContainer->SuspendLayout();
			this->TaskContainer->SuspendLayout();
			this->SuspendLayout();
			// 
			// BaseContainer
			// 
			this->BaseContainer->ColumnCount = 1;
			this->BaseContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->BaseContainer->Controls->Add(this->OutputArraysContainer, 0, 2);
			this->BaseContainer->Controls->Add(this->ButtonsContainer, 0, 3);
			this->BaseContainer->Controls->Add(this->TaskContainer, 0, 1);
			this->BaseContainer->Controls->Add(this->LabaratoryWorkLabel, 0, 0);
			this->BaseContainer->Dock = DockStyle::Top;
			this->BaseContainer->AutoSize = true;
			this->BaseContainer->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->BaseContainer->Location = System::Drawing::Point(0, 0);
			this->BaseContainer->Name = L"BaseContainer";
			this->BaseContainer->RowCount = 4;
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->BaseContainer->Size = System::Drawing::Size(832, 553);
			this->BaseContainer->TabIndex = 0;
			// 
			// OutputArraysContainer
			// 
			this->OutputArraysContainer->AutoSize = true;
			this->OutputArraysContainer->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->OutputArraysContainer->CellBorderStyle = System::Windows::Forms::TableLayoutPanelCellBorderStyle::Single;
			this->OutputArraysContainer->ColumnCount = 2;
			this->OutputArraysContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				50)));
			this->OutputArraysContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				50)));
			this->OutputArraysContainer->Controls->Add(this->ResultingArraysContainer, 1, 0);
			this->OutputArraysContainer->Controls->Add(this->OriginalMatrixContainer, 0, 0);
			this->OutputArraysContainer->Dock = System::Windows::Forms::DockStyle::Top;
			this->OutputArraysContainer->Location = System::Drawing::Point(3, 299);
			this->OutputArraysContainer->Name = L"OutputArraysContainer";
			this->OutputArraysContainer->RowCount = 1;
			this->OutputArraysContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->OutputArraysContainer->Size = System::Drawing::Size(826, 260);
			this->OutputArraysContainer->TabIndex = 1;
			// 
			// ResultingArraysContainer
			// 
			this->ResultingArraysContainer->AutoSize = true;
			this->ResultingArraysContainer->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->ResultingArraysContainer->CellBorderStyle = System::Windows::Forms::TableLayoutPanelCellBorderStyle::Single;
			this->ResultingArraysContainer->ColumnCount = 1;
			this->ResultingArraysContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->ResultingArraysContainer->Controls->Add(this->ParentClassResultingArrayContainer, 0, 0);
			this->ResultingArraysContainer->Dock = System::Windows::Forms::DockStyle::Fill;
			this->ResultingArraysContainer->Location = System::Drawing::Point(416, 4);
			this->ResultingArraysContainer->Name = L"ResultingArraysContainer";
			this->ResultingArraysContainer->RowCount = 1;
			this->ResultingArraysContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->ResultingArraysContainer->Size = System::Drawing::Size(406, 252);
			this->ResultingArraysContainer->TabIndex = 1;
			// 
			// ParentClassResultingArrayContainer
			// 
			this->ParentClassResultingArrayContainer->AutoSize = true;
			this->ParentClassResultingArrayContainer->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->ParentClassResultingArrayContainer->ColumnCount = 1;
			this->ParentClassResultingArrayContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->ParentClassResultingArrayContainer->Controls->Add(this->ParentClassResultingArrayLabel, 0, 0);
			this->ParentClassResultingArrayContainer->Controls->Add(this->ParentClassResultingArrayGrid, 0, 1);
			this->ParentClassResultingArrayContainer->Dock = DockStyle::Top;
			this->ParentClassResultingArrayContainer->Location = System::Drawing::Point(4, 4);
			this->ParentClassResultingArrayContainer->Name = L"ParentClassResultingArrayContainer";
			this->ParentClassResultingArrayContainer->RowCount = 2;
			this->ParentClassResultingArrayContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->ParentClassResultingArrayContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->ParentClassResultingArrayContainer->Size = System::Drawing::Size(398, 116);
			this->ParentClassResultingArrayContainer->TabIndex = 0;
			this->ParentClassResultingArrayContainer->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &LW2Form::ParentClassResultingArrayContainer_Paint);
			// 
			// ParentClassResultingArrayLabel
			// 
			this->ParentClassResultingArrayLabel->AutoSize = true;
			this->ParentClassResultingArrayLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 11, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->ParentClassResultingArrayLabel->Location = System::Drawing::Point(3, 0);
			this->ParentClassResultingArrayLabel->Name = L"ParentClassResultingArrayLabel";
			this->ParentClassResultingArrayLabel->Size = System::Drawing::Size(283, 50);
			this->ParentClassResultingArrayLabel->TabIndex = 0;
			this->ParentClassResultingArrayLabel->Text = L"Элементы меньше среднего арифметического:";
			// 
			// ParentClassResultingArrayGrid
			// 
			this->ParentClassResultingArrayGrid->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::AllCells;
			this->ParentClassResultingArrayGrid->AutoSizeRowsMode = System::Windows::Forms::DataGridViewAutoSizeRowsMode::AllCells;
			this->ParentClassResultingArrayGrid->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->ParentClassResultingArrayGrid->ColumnHeadersVisible = false;
			this->ParentClassResultingArrayGrid->Dock = DockStyle::Top;
			this->ParentClassResultingArrayGrid->Location = System::Drawing::Point(3, 53);
			this->ParentClassResultingArrayGrid->Name = L"ParentClassResultingArrayGrid";
			this->ParentClassResultingArrayGrid->AllowUserToAddRows = false;
			this->ParentClassResultingArrayGrid->ReadOnly = true;
			this->ParentClassResultingArrayGrid->ScrollBars = System::Windows::Forms::ScrollBars::Horizontal;
			this->ParentClassResultingArrayGrid->RowHeadersVisible = false;
			this->ParentClassResultingArrayGrid->RowHeadersWidth = 51;
			this->ParentClassResultingArrayGrid->RowTemplate->Height = 24;
			this->ParentClassResultingArrayGrid->Size = System::Drawing::Size(150, 60);
			this->ParentClassResultingArrayGrid->TabIndex = 1;
			// 
			// OriginalMatrixContainer
			// 
			this->OriginalMatrixContainer->AutoSize = true;
			this->OriginalMatrixContainer->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->OriginalMatrixContainer->ColumnCount = 1;
			this->OriginalMatrixContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->OriginalMatrixContainer->Controls->Add(this->OriginalMatrixLabel, 0, 0);
			this->OriginalMatrixContainer->Controls->Add(this->OriginalMatrixGrid, 0, 1);
			this->OriginalMatrixContainer->Dock = DockStyle::Top;
			this->OriginalMatrixContainer->Location = System::Drawing::Point(4, 4);
			this->OriginalMatrixContainer->Name = L"OriginalMatrixContainer";
			this->OriginalMatrixContainer->RowCount = 2;
			this->OriginalMatrixContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->OriginalMatrixContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->OriginalMatrixContainer->Size = System::Drawing::Size(236, 219);
			this->OriginalMatrixContainer->TabIndex = 0;
			// 
			// OriginalMatrixLabel
			// 
			this->OriginalMatrixLabel->AutoSize = true;
			this->OriginalMatrixLabel->Location = System::Drawing::Point(3, 0);
			this->OriginalMatrixLabel->Name = L"OriginalMatrixLabel";
			this->OriginalMatrixLabel->Size = System::Drawing::Size(230, 33);
			this->OriginalMatrixLabel->TabIndex = 3;
			this->OriginalMatrixLabel->Text = L"Исходная матрица";
			// 
			// OriginalMatrixGrid
			// 
			this->OriginalMatrixGrid->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::AllCells;
			this->OriginalMatrixGrid->AutoSizeRowsMode = System::Windows::Forms::DataGridViewAutoSizeRowsMode::AllCells;
			this->OriginalMatrixGrid->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->OriginalMatrixGrid->ColumnHeadersVisible = false;
			this->OriginalMatrixGrid->Dock = DockStyle::Top;
			this->OriginalMatrixGrid->Location = System::Drawing::Point(3, 36);
			this->OriginalMatrixGrid->Name = L"OriginalMatrixGrid";
			this->OriginalMatrixGrid->AllowUserToAddRows = false;
			this->OriginalMatrixGrid->ReadOnly = true;
			this->OriginalMatrixGrid->RowHeadersVisible = false;
			this->OriginalMatrixGrid->RowHeadersWidth = 51;
			this->OriginalMatrixGrid->RowTemplate->Height = 24;
			this->OriginalMatrixGrid->Size = System::Drawing::Size(180, 180);
			this->OriginalMatrixGrid->TabIndex = 2;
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
			this->ButtonsContainer->Controls->Add(this->ProcessButton, 1, 0);
			this->ButtonsContainer->Location = System::Drawing::Point(213, 565);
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
			this->ReturnButton->Click += gcnew System::EventHandler(this, &LW2Form::ReturnButton_Click);
			// 
			// ProcessButton
			// 
			this->ProcessButton->AutoSize = true;
			this->ProcessButton->Location = System::Drawing::Point(102, 3);
			this->ProcessButton->Name = L"ProcessButton";
			this->ProcessButton->Size = System::Drawing::Size(300, 43);
			this->ProcessButton->TabIndex = 1;
			this->ProcessButton->Text = L"Задать размер матрицы";
			this->ProcessButton->UseVisualStyleBackColor = true;
			this->ProcessButton->Click += gcnew System::EventHandler(this, &LW2Form::ProcessButton_Click);
			// 
			// TaskContainer
			// 
			this->TaskContainer->AutoSize = true;
			this->TaskContainer->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->TaskContainer->ColumnCount = 1;
			this->TaskContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->TaskContainer->Controls->Add(this->TaskLabel, 0, 0);
			this->TaskContainer->Controls->Add(this->TaskText, 0, 1);
			this->TaskContainer->Location = System::Drawing::Point(3, 99);
			this->TaskContainer->Name = L"TaskContainer";
			this->TaskContainer->RowCount = 2;
			this->TaskContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->TaskContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->TaskContainer->Size = System::Drawing::Size(826, 194);
			this->TaskContainer->TabIndex = 3;
			// 
			// TaskLabel
			// 
			this->TaskLabel->AutoSize = true;
			this->TaskLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->TaskLabel->Location = System::Drawing::Point(3, 0);
			this->TaskLabel->Name = L"TaskLabel";
			this->TaskLabel->Size = System::Drawing::Size(115, 32);
			this->TaskLabel->TabIndex = 0;
			this->TaskLabel->Text = L"Задание";
			// 
			// TaskText
			// 
			this->TaskText->AutoSize = true;
			this->TaskText->Font = (gcnew System::Drawing::Font(L"Times New Roman", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->TaskText->Location = System::Drawing::Point(3, 32);
			this->TaskText->MaximumSize = System::Drawing::Size(760, 0);
			this->TaskText->Name = L"TaskText";
			this->TaskText->TabIndex = 1;
			this->TaskText->Text = L"Вариант 11. Вычислить среднее арифметическое элементов, расположенных ниже "
				L"побочной диагонали матрицы, и сформировать новый массив из элементов, "
				L"которые меньше найденного среднего значения.";
			// LabaratoryWorkLabel
			// 
			this->LabaratoryWorkLabel->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->LabaratoryWorkLabel->AutoSize = true;
			this->LabaratoryWorkLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->LabaratoryWorkLabel->Location = System::Drawing::Point(32, 0);
			this->LabaratoryWorkLabel->Name = L"LabaratoryWorkLabel";
			this->LabaratoryWorkLabel->Size = System::Drawing::Size(768, 96);
			this->LabaratoryWorkLabel->TabIndex = 4;
			this->LabaratoryWorkLabel->Text = L"Лабораторная работа № 2 \r\n«Реализация класса-наследника на основе ранее созданног"
				L"о класса»";
			this->LabaratoryWorkLabel->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			// 
			// LW2Form
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(96, 96);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Dpi;
			this->AutoScroll = true;
			this->ClientSize = System::Drawing::Size(922, 620);
			this->Controls->Add(this->BaseContainer);
			this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Margin = System::Windows::Forms::Padding(6, 5, 6, 5);
			this->MinimumSize = System::Drawing::Size(850, 600);
			this->Name = L"LW2Form";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Лабораторная работа № 2 - Вариант 11";
			this->BaseContainer->ResumeLayout(false);
			this->BaseContainer->PerformLayout();
			this->OutputArraysContainer->ResumeLayout(false);
			this->OutputArraysContainer->PerformLayout();
			this->ResultingArraysContainer->ResumeLayout(false);
			this->ResultingArraysContainer->PerformLayout();
			this->ParentClassResultingArrayContainer->ResumeLayout(false);
			this->ParentClassResultingArrayContainer->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ParentClassResultingArrayGrid))->EndInit();
			this->OriginalMatrixContainer->ResumeLayout(false);
			this->OriginalMatrixContainer->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->OriginalMatrixGrid))->EndInit();
			this->ButtonsContainer->ResumeLayout(false);
			this->ButtonsContainer->PerformLayout();
			this->TaskContainer->ResumeLayout(false);
			this->TaskContainer->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void ReturnButton_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void ProcessButton_Click(System::Object^ sender, System::EventArgs^ e) {
		int** mat = nullptr, * arr = nullptr;
		int rows = 0, cols = 0;
		try {
			while (true) {
				String^ r = Interaction::InputBox(L"Укажите число строк матрицы:", L"Ввод числа строк", "4", -1, -1);
				if (String::IsNullOrEmpty(r))
					return;
				if (Int32::TryParse(r, rows)) {
					if (rows <= 0)
						MessageBox::Show(L"Количество строк должно быть положительным числом!", L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
					else if (rows > 50)
						MessageBox::Show(L"Слишком большое значение!", L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
					else
						break;
				}
				else
					MessageBox::Show(L"Неизвестная ошибка! Попробуйте ввести число ещё раз.", L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
			while (true) {
				String^ c = Interaction::InputBox(L"Укажите число столбцов матрицы:", L"Ввод числа столбцов", "4", -1, -1);
				if (String::IsNullOrEmpty(c))
					return;
				if (Int32::TryParse(c, cols)) {
					if (cols <= 0)
						MessageBox::Show(L"Количество столбцов должно быть положительным числом!", L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
					else if (cols > 50)
						MessageBox::Show(L"Слишком большое значение!", L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
					else
						break;
				}
				else
					MessageBox::Show(L"Неизвестная ошибка! Попробуйте ввести число ещё раз.", L"Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}

			System::String^ msg;

			// Генерируем и выводим матрицу
			mat = AdvancedMatrixHandler::GenerateMatrix(rows, cols);
			AdvancedMatrixHandler::OutputMatrix(mat, rows, cols, OriginalMatrixGrid);

			// 1. Вычисляем среднее арифметическое элементов ниже побочной диагонали (метод наследника)
			double avgValue = AdvancedMatrixHandler::AverageBelowAntiDiagonal(mat, rows, cols);

			msg = L"Среднее арифметическое элементов ниже побочной диагонали равно: " + avgValue.ToString("F2");

			// 2. Формируем массив из элементов, которые меньше найденного среднего арифметического
			int arraySize = 0;
			arr = AdvancedMatrixHandler::FormNewArray(mat, rows, cols, avgValue, arraySize);

			AdvancedMatrixHandler::OutputArray(arr, arraySize, ParentClassResultingArrayGrid);
			if (arraySize > 0) {
				msg += L"\nСформирован массив из " + arraySize + L" элементов, меньших найденного среднего значения.";
			}
			else {
				msg += L"\nЭлементов, меньших найденного среднего значения, в матрице не найдено.";
			}

			MessageBox::Show(
				msg,
				L"Результат",
				MessageBoxButtons::OK,
				MessageBoxIcon::Information
			);
		}
		catch (Exception^ ex) {
			MessageBox::Show(
				L"Непредвиденная ошибка: " + ex->Message, L"Ошибка",
				MessageBoxButtons::OK,
				MessageBoxIcon::Error
			);
		}
		finally {
			if (mat != nullptr)
				MatrixHandler::DestroyMatrix(mat, rows);
			if (arr != nullptr)
				MatrixHandler::DestroyArray(arr);
		}
	}
	private: System::Void ParentClassResultingArrayContainer_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}
	};
}