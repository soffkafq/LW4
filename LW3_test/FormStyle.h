#pragma once

namespace LW23App {

	namespace Drawing = System::Drawing;

	using namespace System::Drawing;
	using namespace System::Windows::Forms;

	ref class FormStyle abstract sealed
	{
	private:
		static void StyleControls(Control^ parent)
		{
			for each (Control^ control in parent->Controls) {
				if (Button^ button = dynamic_cast<Button^>(control)) {
					StyleButton(button, false);
				}
				else {
					control->Font = gcnew Drawing::Font(L"Segoe UI", 11.5F);
					if (DataGridView^ grid = dynamic_cast<DataGridView^>(control)) {
						grid->BackgroundColor = Color::White;
						grid->GridColor = Color::FromArgb(218, 228, 239);
						grid->BorderStyle = BorderStyle::FixedSingle;
						grid->DefaultCellStyle->ForeColor = Color::FromArgb(25, 42, 63);
						grid->DefaultCellStyle->SelectionBackColor = Color::FromArgb(218, 234, 249);
						grid->DefaultCellStyle->SelectionForeColor = Color::FromArgb(25, 42, 63);
						grid->AlternatingRowsDefaultCellStyle->BackColor = Color::FromArgb(243, 248, 253);
					}
					else if (ListBox^ listBox = dynamic_cast<ListBox^>(control)) {
						listBox->BackColor = Color::White;
						listBox->BorderStyle = BorderStyle::FixedSingle;
					}
				}
				if (dynamic_cast<TableLayoutPanel^>(control) != nullptr)
					StyleControls(control);
			}
		}

	public:
		static void StyleButton(Button^ button, bool primary)
		{
			button->Font = gcnew Drawing::Font(L"Segoe UI", 11.5F, FontStyle::Bold);
			button->FlatStyle = FlatStyle::Flat;
			button->FlatAppearance->BorderSize = primary ? 0 : 1;
			button->FlatAppearance->BorderColor = Color::FromArgb(185, 205, 226);
			button->UseVisualStyleBackColor = false;
			button->BackColor = primary ? Color::FromArgb(23, 78, 142) : Color::White;
			button->ForeColor = primary ? Color::White : Color::FromArgb(23, 65, 108);
		}

		static void Apply(Form^ form)
		{
			form->BackColor = Color::FromArgb(240, 246, 252);
			form->ForeColor = Color::FromArgb(25, 42, 63);
			StyleControls(form);
		}

		static void Heading(Label^ label, float size)
		{
			label->Font = gcnew Drawing::Font(L"Segoe UI", size, FontStyle::Bold);
			label->ForeColor = Color::FromArgb(23, 65, 108);
		}

		static void Note(Label^ label)
		{
			label->Font = gcnew Drawing::Font(L"Segoe UI", 11.5F, FontStyle::Italic);
			label->ForeColor = Color::FromArgb(64, 83, 108);
		}
	};
}
