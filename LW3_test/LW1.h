#pragma once

using namespace Microsoft::VisualBasic;
using namespace LW_DLL;

namespace LW23App {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class LW1Form : public System::Windows::Forms::Form
	{
	public:
		LW1Form(void)
		{
			InitializeComponent();
			this->FormClosed += gcnew System::Windows::Forms::FormClosedEventHandler(this, &LW1Form::LW1Form_FormClosed);
		}

	protected:
		~LW1Form()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TableLayoutPanel^ BaseContainer;
	private: System::Windows::Forms::TableLayoutPanel^ TaskDescriptionContaienr;
	private: System::Windows::Forms::Label^ TaskHeader;
	private: System::Windows::Forms::Label^ Task;
	private: System::Windows::Forms::TableLayoutPanel^ tableLayoutPanel1;

	private: System::Windows::Forms::Label^ GeneratedMatrixLabel;
	private: System::Windows::Forms::DataGridView^ GeneratedMatrixDataGridView;
	private: System::Windows::Forms::TableLayoutPanel^ tableLayoutPanel2;
	private: System::Windows::Forms::Label^ ResultArrayLabel;

	private: System::Windows::Forms::DataGridView^ ResultArrayGrid;

	private: System::Windows::Forms::TableLayoutPanel^ ButtonsContainer;
	private: System::Windows::Forms::Button^ ExitButton;
	private: System::Windows::Forms::Button^ LW1Button;
	private: System::Windows::Forms::Label^ TaskHeaderLabel;


	protected:

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->BaseContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->ButtonsContainer = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->ExitButton = (gcnew System::Windows::Forms::Button());
			this->LW1Button = (gcnew System::Windows::Forms::Button());
			this->tableLayoutPanel2 = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->ResultArrayLabel = (gcnew System::Windows::Forms::Label());
			this->ResultArrayGrid = (gcnew System::Windows::Forms::DataGridView());
			this->TaskDescriptionContaienr = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->TaskHeaderLabel = (gcnew System::Windows::Forms::Label());
			this->TaskHeader = (gcnew System::Windows::Forms::Label());
			this->Task = (gcnew System::Windows::Forms::Label());
			this->tableLayoutPanel1 = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->GeneratedMatrixLabel = (gcnew System::Windows::Forms::Label());
			this->GeneratedMatrixDataGridView = (gcnew System::Windows::Forms::DataGridView());
			this->BaseContainer->SuspendLayout();
			this->ButtonsContainer->SuspendLayout();
			this->tableLayoutPanel2->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ResultArrayGrid))->BeginInit();
			this->TaskDescriptionContaienr->SuspendLayout();
			this->tableLayoutPanel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->GeneratedMatrixDataGridView))->BeginInit();
			this->SuspendLayout();
			// 
			// BaseContainer
			// 
			this->BaseContainer->AutoScroll = true;
			this->BaseContainer->AutoSize = true;
			this->BaseContainer->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->BaseContainer->ColumnCount = 1;
			this->BaseContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->BaseContainer->Controls->Add(this->ButtonsContainer, 0, 4);
			this->BaseContainer->Controls->Add(this->tableLayoutPanel2, 0, 2);
			this->BaseContainer->Controls->Add(this->TaskDescriptionContaienr, 0, 0);
			this->BaseContainer->Controls->Add(this->tableLayoutPanel1, 0, 1);
			this->BaseContainer->Dock = System::Windows::Forms::DockStyle::Fill;
			this->BaseContainer->Location = System::Drawing::Point(0, 0);
			this->BaseContainer->Name = L"BaseContainer";
			this->BaseContainer->RowCount = 5;
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 100)));
			this->BaseContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->BaseContainer->Size = System::Drawing::Size(922, 503);
			this->BaseContainer->TabIndex = 0;
			// 
			// ButtonsContainer
			// 
			this->ButtonsContainer->AutoSize = true;
			this->ButtonsContainer->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->ButtonsContainer->ColumnCount = 2;
			this->ButtonsContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				50)));
			this->ButtonsContainer->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				50)));
			this->ButtonsContainer->Controls->Add(this->ExitButton, 0, 0);
			this->ButtonsContainer->Controls->Add(this->LW1Button, 1, 0);
			this->ButtonsContainer->Dock = System::Windows::Forms::DockStyle::Fill;
			this->ButtonsContainer->Location = System::Drawing::Point(3, 425);
			this->ButtonsContainer->Name = L"ButtonsContainer";
			this->ButtonsContainer->RowCount = 1;
			this->ButtonsContainer->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Absolute, 75)));
			this->ButtonsContainer->Size = System::Drawing::Size(916, 75);
			this->ButtonsContainer->TabIndex = 5;
			// 
			// ExitButton
			// 
			this->ExitButton->AutoSize = true;
			this->ExitButton->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->ExitButton->Dock = System::Windows::Forms::DockStyle::Fill;
			this->ExitButton->Location = System::Drawing::Point(3, 3);
			this->ExitButton->MinimumSize = System::Drawing::Size(150, 0);
			this->ExitButton->Name = L"ExitButton";
			this->ExitButton->Size = System::Drawing::Size(452, 69);
			this->ExitButton->TabIndex = 0;
			this->ExitButton->Text = L"Назад";
			this->ExitButton->UseVisualStyleBackColor = true;
			this->ExitButton->Click += gcnew System::EventHandler(this, &LW1Form::ExitButton_Click);
			// 
			// LW1Button
			// 
			this->LW1Button->AutoSize = true;
			this->LW1Button->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->LW1Button->Dock = System::Windows::Forms::DockStyle::Fill;
			this->LW1Button->Location = System::Drawing::Point(461, 3);
			this->LW1Button->MinimumSize = System::Drawing::Size(300, 0);
			this->LW1Button->Name = L"LW1Button";
			this->LW1Button->Size = System::Drawing::Size(452, 69);
			this->LW1Button->TabIndex = 1;
			this->LW1Button->Text = L"Задать размер исходной матрицы";
			this->LW1Button->UseVisualStyleBackColor = true;
			this->LW1Button->Click += gcnew System::EventHandler(this, &LW1Form::LW1Button_Click);
			// 
			// tableLayoutPanel2
			// 
			this->tableLayoutPanel2->AutoSize = true;
			this->tableLayoutPanel2->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->tableLayoutPanel2->ColumnCount = 2;
			this->tableLayoutPanel2->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle()));
			this->tableLayoutPanel2->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->tableLayoutPanel2->Controls->Add(this->ResultArrayLabel, 0, 0);
			this->tableLayoutPanel2->Controls->Add(this->ResultArrayGrid, 1, 0);
			this->tableLayoutPanel2->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tableLayoutPanel2->Location = System::Drawing::Point(3, 367);
			this->tableLayoutPanel2->Name = L"tableLayoutPanel2";
			this->tableLayoutPanel2->RowCount = 1;
			this->tableLayoutPanel2->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->tableLayoutPanel2->Size = System::Drawing::Size(916, 32);
			this->tableLayoutPanel2->TabIndex = 2;
			// 
			// ResultArrayLabel
			// 
			this->ResultArrayLabel->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->ResultArrayLabel->AutoSize = true;
			this->ResultArrayLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->ResultArrayLabel->Location = System::Drawing::Point(3, 0);
			this->ResultArrayLabel->Name = L"ResultArrayLabel";
			this->ResultArrayLabel->Size = System::Drawing::Size(338, 32);
			this->ResultArrayLabel->TabIndex = 1;
			this->ResultArrayLabel->Text = L"Результирующий массив:";
			this->ResultArrayLabel->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			// 
			// ResultArrayGrid
			// 
			this->ResultArrayGrid->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::AllCells;
			this->ResultArrayGrid->AutoSizeRowsMode = System::Windows::Forms::DataGridViewAutoSizeRowsMode::AllCells;
			this->ResultArrayGrid->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->ResultArrayGrid->ColumnHeadersVisible = false;
			this->ResultArrayGrid->Dock = System::Windows::Forms::DockStyle::Left;
			this->ResultArrayGrid->Location = System::Drawing::Point(347, 3);
			this->ResultArrayGrid->Name = L"ResultArrayGrid";
			this->ResultArrayGrid->RowHeadersVisible = false;
			this->ResultArrayGrid->RowHeadersWidth = 51;
			this->ResultArrayGrid->RowTemplate->Height = 24;
			this->ResultArrayGrid->Size = System::Drawing::Size(10, 26);
			this->ResultArrayGrid->TabIndex = 2;
			// 
			// TaskDescriptionContaienr
			// 
			this->TaskDescriptionContaienr->AutoSize = true;
			this->TaskDescriptionContaienr->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->TaskDescriptionContaienr->ColumnCount = 1;
			this->TaskDescriptionContaienr->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->TaskDescriptionContaienr->Controls->Add(this->TaskHeaderLabel, 0, 1);
			this->TaskDescriptionContaienr->Controls->Add(this->TaskHeader, 0, 0);
			this->TaskDescriptionContaienr->Controls->Add(this->Task, 0, 2);
			this->TaskDescriptionContaienr->Dock = System::Windows::Forms::DockStyle::Fill;
			this->TaskDescriptionContaienr->Location = System::Drawing::Point(3, 3);
			this->TaskDescriptionContaienr->Name = L"TaskDescriptionContaienr";
			this->TaskDescriptionContaienr->RowCount = 3;
			this->TaskDescriptionContaienr->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent,
				20)));
			this->TaskDescriptionContaienr->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent,
				20)));
			this->TaskDescriptionContaienr->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent,
				60)));
			this->TaskDescriptionContaienr->Size = System::Drawing::Size(916, 320);
			this->TaskDescriptionContaienr->TabIndex = 0;
			this->TaskDescriptionContaienr->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &LW1Form::TaskDescriptionContaienr_Paint);
			// 
			// TaskHeaderLabel
			// 
			this->TaskHeaderLabel->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->TaskHeaderLabel->AutoSize = true;
			this->TaskHeaderLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->TaskHeaderLabel->Location = System::Drawing::Point(3, 76);
			this->TaskHeaderLabel->MinimumSize = System::Drawing::Size(0, 40);
			this->TaskHeaderLabel->Name = L"TaskHeaderLabel";
			this->TaskHeaderLabel->Size = System::Drawing::Size(124, 40);
			this->TaskHeaderLabel->TabIndex = 2;
			this->TaskHeaderLabel->Text = L"Задание:";
			this->TaskHeaderLabel->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			// 
			// TaskHeader
			// 
			this->TaskHeader->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->TaskHeader->AutoSize = true;
			this->TaskHeader->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->TaskHeader->Location = System::Drawing::Point(3, 0);
			this->TaskHeader->MinimumSize = System::Drawing::Size(0, 40);
			this->TaskHeader->Name = L"TaskHeader";
			this->TaskHeader->Size = System::Drawing::Size(910, 64);
			this->TaskHeader->TabIndex = 0;
			this->TaskHeader->Text = L"Лабораторная работа № 1 «Реализация задачи обработки двумерного массива с использ"
				L"ованием визуальных классов»";
			this->TaskHeader->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// Task
			// 
			this->Task->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->Task->AutoSize = true;
			this->Task->Location = System::Drawing::Point(3, 128);
			this->Task->Name = L"Task";
			this->Task->Size = System::Drawing::Size(910, 99);
			this->Task->TabIndex = 1;
			this->Task->Text = L"Дан двумерный массив положительных и отрицательных чисел. Найти среднее арифметич"
				L"еское элементов ниже побочной диагонали и сформировать массив из элементов, кото"
				L"рые меньше найденного значения.";
			this->Task->Click += gcnew System::EventHandler(this, &LW1Form::Task_Click);
			// 
			// tableLayoutPanel1
			// 
			this->tableLayoutPanel1->AutoSize = true;
			this->tableLayoutPanel1->AutoSizeMode = System::Windows::Forms::AutoSizeMode::GrowAndShrink;
			this->tableLayoutPanel1->ColumnCount = 2;
			this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle()));
			this->tableLayoutPanel1->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent,
				100)));
			this->tableLayoutPanel1->Controls->Add(this->GeneratedMatrixLabel, 0, 0);
			this->tableLayoutPanel1->Controls->Add(this->GeneratedMatrixDataGridView, 1, 0);
			this->tableLayoutPanel1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tableLayoutPanel1->Location = System::Drawing::Point(3, 329);
			this->tableLayoutPanel1->Name = L"tableLayoutPanel1";
			this->tableLayoutPanel1->RowCount = 1;
			this->tableLayoutPanel1->RowStyles->Add((gcnew System::Windows::Forms::RowStyle()));
			this->tableLayoutPanel1->Size = System::Drawing::Size(916, 32);
			this->tableLayoutPanel1->TabIndex = 1;
			// 
			// GeneratedMatrixLabel
			// 
			this->GeneratedMatrixLabel->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->GeneratedMatrixLabel->AutoSize = true;
			this->GeneratedMatrixLabel->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->GeneratedMatrixLabel->Location = System::Drawing::Point(3, 0);
			this->GeneratedMatrixLabel->Name = L"GeneratedMatrixLabel";
			this->GeneratedMatrixLabel->Size = System::Drawing::Size(257, 32);
			this->GeneratedMatrixLabel->TabIndex = 1;
			this->GeneratedMatrixLabel->Text = L"Исходная матрица:";
			this->GeneratedMatrixLabel->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			// 
			// GeneratedMatrixDataGridView
			// 
			this->GeneratedMatrixDataGridView->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::AllCells;
			this->GeneratedMatrixDataGridView->AutoSizeRowsMode = System::Windows::Forms::DataGridViewAutoSizeRowsMode::AllCells;
			this->GeneratedMatrixDataGridView->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->GeneratedMatrixDataGridView->ColumnHeadersVisible = false;
			this->GeneratedMatrixDataGridView->Dock = System::Windows::Forms::DockStyle::Left;
			this->GeneratedMatrixDataGridView->Location = System::Drawing::Point(266, 3);
			this->GeneratedMatrixDataGridView->Name = L"GeneratedMatrixDataGridView";
			this->GeneratedMatrixDataGridView->RowHeadersVisible = false;
			this->GeneratedMatrixDataGridView->RowHeadersWidth = 51;
			this->GeneratedMatrixDataGridView->RowTemplate->Height = 24;
			this->GeneratedMatrixDataGridView->Size = System::Drawing::Size(10, 26);
			this->GeneratedMatrixDataGridView->TabIndex = 2;
			// 
			// LW1Form
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(15, 33);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->AutoScroll = true;
			this->ClientSize = System::Drawing::Size(922, 503);
			this->Controls->Add(this->BaseContainer);
			this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Margin = System::Windows::Forms::Padding(5, 4, 5, 4);
			this->MinimumSize = System::Drawing::Size(940, 550);
			this->Name = L"LW1Form";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Лабораторная работа № 1 - Вариант 11";
			this->BaseContainer->ResumeLayout(false);
			this->BaseContainer->PerformLayout();
			this->ButtonsContainer->ResumeLayout(false);
			this->ButtonsContainer->PerformLayout();
			this->tableLayoutPanel2->ResumeLayout(false);
			this->tableLayoutPanel2->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->ResultArrayGrid))->EndInit();
			this->TaskDescriptionContaienr->ResumeLayout(false);
			this->TaskDescriptionContaienr->PerformLayout();
			this->tableLayoutPanel1->ResumeLayout(false);
			this->tableLayoutPanel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->GeneratedMatrixDataGridView))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void ExitButton_Click(System::Object^ sender, System::EventArgs^ e) {
		Owner->Show();
		this->Close();
	}
	private: System::Void LW1Button_Click(System::Object^ sender, System::EventArgs^ e) {
		int** mat = nullptr, * arr = nullptr;
		int rows = 0, cols = 0;
		try {
			while (true) {
				String^ r = Interaction::InputBox("Укажите число строк матрицы:", "Ввод числа строк", "4", -1, -1);
				if (String::IsNullOrEmpty(r))
					return;
				if (Int32::TryParse(r, rows)) {
					if (rows <= 0)
						MessageBox::Show("Количество строк должно быть положительным числом!", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
					else if (rows > 50)
						MessageBox::Show("Слишком большое значение!", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
					else
						break;
				}
				else
					MessageBox::Show("Неизвестная ошибка! Попробуйте ввести число ещё раз.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
			while (true) {
				String^ c = Interaction::InputBox("Укажите число столбцов матрицы:", "Ввод числа столбцов", "4", -1, -1);
				if (String::IsNullOrEmpty(c))
					return;
				if (Int32::TryParse(c, cols)) {
					if (cols <= 0)
						MessageBox::Show("Количество столбцов должно быть положительным числом!", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
					else if (cols > 50)
						MessageBox::Show("Слишком большое значение!", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
					else
						break;
				}
				else
					MessageBox::Show("Неизвестная ошибка! Попробуйте ввести число ещё раз.", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}

			mat = MatrixHandler::GenerateMatrix(rows, cols);
			MatrixHandler::OutputMatrix(mat, rows, cols, GeneratedMatrixDataGridView);

			// ИСПРАВЛЕНО: Вычисляем среднее арифметическое элементов ниже побочной диагонали (возвращает double)
			double avgValue = AdvancedMatrixHandler::AverageBelowAntiDiagonal(mat, rows, cols);

			int arraySize = 0;
			// ИСПРАВЛЕНО: Формируем новый массив из элементов, значения которых меньше найденного среднего (threshold = avgValue)
			arr = MatrixHandler::FormNewArray(mat, rows, cols, avgValue, arraySize);
			MatrixHandler::OutputArray(arr, arraySize, ResultArrayGrid);

			if (arraySize > 0) {
				MessageBox::Show(
					"Среднее арифметическое элементов ниже побочной диагонали: " + avgValue.ToString("F2") +
					"\nКоличество элементов, меньших этого среднего: " + arraySize,
					"Результат", MessageBoxButtons::OK, MessageBoxIcon::Information
				);
			}
			else {
				MatrixHandler::OutputArray(nullptr, 0, ResultArrayGrid);
				MessageBox::Show(
					"Среднее арифметическое элементов ниже побочной диагонали: " + avgValue.ToString("F2") +
					"\nОднако элементов, меньших этого среднего, в матрице не найдено.",
					"Результат", MessageBoxButtons::OK, MessageBoxIcon::Information
				);
			}

		}
		catch (Exception^ ex) {
			MessageBox::Show("Непредвиденная ошибка: " + ex->Message, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
		finally {
			if (mat != nullptr) {
				MatrixHandler::DestroyMatrix(mat, rows);
			}
			if (arr != nullptr)
				MatrixHandler::DestroyArray(arr);
		}
	}
	private: System::Void LW1Form_FormClosed(System::Object^ sender, System::Windows::Forms::FormClosedEventArgs^ e) {
		Application::Exit();
	}
	private: System::Void TaskDescriptionContaienr_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}
	private: System::Void Task_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}