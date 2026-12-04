#pragma once

using namespace System;
using namespace System::Windows::Forms;

namespace LW3_DLL {

	public ref class TestHandler
	{
	private:
		literal int QuestionCount = 9;
		literal int TimeLimitSeconds = 15 * 60;
		static System::Diagnostics::Stopwatch^ testClock = gcnew System::Diagnostics::Stopwatch();
		static Form^ testMessage = nullptr;
		static initonly String^ ColdPath =
			L"Долгосрочное хранение данных, оптимизированное по размеру и стоимости";
		static initonly String^ HotPath =
			L"Анализ потока событий почти в реальном времени для обнаружения аномалий и создания оповещений";
		static initonly String^ LambdaArchitecture =
			L"Архитектура обработки потоков данных с разделением на пакетный уровень и уровень ускорения";
		static int n = 0;
		static array<int>^ mas = gcnew array<int>(QuestionCount);
		static array<String^>^ answers = gcnew array<String^>(QuestionCount);

		static bool SaveAnswer(int index, String^ answer, bool correct);
		static String^ GetAnswerStatus(int index);
		static void ShowTestMessage(String^ text, String^ title);

	public:

		static void ResetTest();
		static int GetCorrectCount();
		static int GetAnsweredCount();
		static bool HasAnswer(int index);
		static int GetRemainingSeconds();
		static void DismissTestMessage();
		static int GetQuestionScore(int index);
		static int GetQuestionCount();
		static int GetPercent();
		static int GetGrade();
		static void OutputResults(DataGridView^ grid);
		static void SaveResults(String^ path);
		static void SaveResultsCsv(String^ path);

		static void LoadVopros4(ListBox^ box);
		static void LoadVopros6(ComboBox^ box);
		static void LoadVopros7(CheckedListBox^ box);

		static bool Vopros1(TextBox^ tb);
		static bool Vopros2(RadioButton^ rb1, RadioButton^ rb2, RadioButton^ rb3, RadioButton^ rb4);
		static bool Vopros3(CheckBox^ cb1, CheckBox^ cb2, CheckBox^ cb3, CheckBox^ cb4);
		static bool Peremeshenie(ListBox^ fromBox, ListBox^ toBox);
		static bool Vopros4(ListBox^ lbSource, ListBox^ lb1, ListBox^ lb2, ListBox^ lb3);
		static bool Vopros5(
			RadioButton^ rb1, RadioButton^ rb2,
			CheckBox^ cb1, CheckBox^ cb2, CheckBox^ cb3, CheckBox^ cb4
		);
		static bool Vopros6(ComboBox^ cb);
		static bool Vopros7(CheckedListBox^ clb);
		static bool Vopros8(TrackBar^ tb);
		static bool Vopros9(HScrollBar^ sb);
	};
}