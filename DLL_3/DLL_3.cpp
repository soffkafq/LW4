#include "pch.h"
#include <cstdlib>
#include <ctime>

#include "DLL_3.h"

using namespace System;
using namespace System::Windows::Forms;

namespace LW_DLL {
    int** MatrixHandler::GenerateMatrix(int rows, int cols) {
        int** matrix = new int* [rows];
        srand(unsigned(time(nullptr)));
        for (int i = 0; i < rows; i++) {
            matrix[i] = new int[cols];
            for (int j = 0; j < cols; j++)
                matrix[i][j] = rand() % (101) - 50;
        }
        return matrix;
    }

    void MatrixHandler::OutputMatrix(int** matrix, int rows, int cols, DataGridView^ grid) {
        if (matrix == nullptr || rows <= 0 || cols <= 0) {
            grid->RowCount = 1;
            grid->ColumnCount = 1;
            return;
        }

        grid->RowCount = rows + 1;
        grid->ColumnCount = cols + 1;
        grid->Rows[0]->Cells[0]->Value = "[" + rows + "]" + "[" + cols + "]";

        for (int i = 0; i < rows; i++)
            grid->Rows[i + 1]->Cells[0]->Value = "[" + i + "]";

        for (int j = 0; j < cols; j++)
            grid->Rows[0]->Cells[j + 1]->Value = "[" + j + "]";

        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                grid->Rows[i + 1]->Cells[j + 1]->Value = matrix[i][j];

        int sum = 0;
        for (int s = 0; s < grid->ColumnCount; s++)
            sum += grid->Columns[s]->Width;
        if (sum > 730)
            grid->Width = 730;
        else
            grid->Width = sum + 3;

        sum = 0;
        for (int r = 0; r < grid->RowCount; r++)
            sum += grid->Rows[r]->Height;
        if (sum > 230)
            grid->Height = 230;
        else
            grid->Height = sum + 3;
    }

    void MatrixHandler::OutputArray(int* arr, int len, DataGridView^ grid) {
        grid->AllowUserToAddRows = false;
        grid->Rows->Clear();
        grid->ColumnCount = (arr == nullptr || len <= 0) ? 0 : len;

        if (grid->ColumnCount > 0) {
            grid->RowCount = 2;
            for (int i = 0; i < len; i++) {
                grid->Rows[0]->Cells[i]->Value = "[" + i + "]";
                grid->Rows[1]->Cells[i]->Value = arr[i];
            }
            grid->AutoResizeRows(DataGridViewAutoSizeRowsMode::AllCells);
        }

        // Оставляем место для индексов, значений и горизонтальной прокрутки.
        int height = grid->Rows->GetRowsHeight(DataGridViewElementStates::Visible) +
            SystemInformation::HorizontalScrollBarHeight + 4;
        grid->MinimumSize = System::Drawing::Size(0, height);
        grid->Height = height;
        grid->ClearSelection();
    }

    int MatrixHandler::CountRequieredNumbers(int** matrix, int rows, int cols) {
        int count = 0;
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++) {
                count++;
            }
        return count;
    }

    int* MatrixHandler::FormNewArray(int** matrix, int rows, int cols, double threshold, int& newArraySize) {
        newArraySize = 0;
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                if (matrix[i][j] < threshold)
                    newArraySize++;

        if (newArraySize == 0) return nullptr;

        int* newArray = new int[newArraySize];
        int index = 0;
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                if (matrix[i][j] < threshold) {
                    newArray[index] = matrix[i][j];
                    index++;
                }

        return newArray;
    }

    void MatrixHandler::DestroyArray(int* arr) {
        delete[] arr;
    }

    void MatrixHandler::DestroyMatrix(int** matrix, int rows) {
        for (int i = 0; i < rows; i++)
            delete[] matrix[i];
        delete[] matrix;
    }

    double AdvancedMatrixHandler::AverageBelowAntiDiagonal(int** matrix, int rows, int cols) {
        double sum = 0;
        int count = 0;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (i + j >= cols) {
                    sum += matrix[i][j];
                    count++;
                }
            }
        }

        if (count == 0) return 0.0;
        return sum / count;
    }
}