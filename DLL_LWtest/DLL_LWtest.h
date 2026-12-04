#pragma once

using namespace System;
using namespace System::Windows::Forms;

namespace LW3_DLL {

	public ref class TestHandler
	{
	public:
		static int n = 0;
		static array<int>^ mas = gcnew array<int>(9);

		static void ResetTest();
		static int GetCorrectCount();
		static int GetQuestionScore(int index);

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