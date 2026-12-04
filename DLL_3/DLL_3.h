#pragma once

using namespace System;
using namespace System::Windows::Forms;

namespace LW_DLL {
	public ref class MatrixHandler
	{
	public:
		static int** GenerateMatrix(int rows, int cols);
		static void OutputMatrix(int** matrix, int rows, int cols, DataGridView^ grid);
		static void OutputArray(int* arr, int len, DataGridView^ grid);
		static int CountRequieredNumbers(int** matrix, int rows, int cols);

		static int* FormNewArray(int** matrix, int rows, int cols, double threshold, int& newArraySize);

		static void DestroyArray(int* arr);
		static void DestroyMatrix(int** matrix, int rows);
	};

	public ref class AdvancedMatrixHandler : MatrixHandler
	{
	public:
		static double AverageBelowAntiDiagonal(int** matrix, int rows, int cols);
	};
}