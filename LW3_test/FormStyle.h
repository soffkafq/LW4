#pragma once

namespace LW23App {

	namespace Drawing = System::Drawing;

	using namespace System::Drawing;
	using namespace System::Windows::Forms;

	ref class RatioBar sealed : public Control
	{
	private:
		int part;
		int total;

	public:
		RatioBar()
		{
			this->SetStyle(ControlStyles::ResizeRedraw, true);
			this->TabStop = false;
			this->ForeColor = Color::FromArgb(157, 36, 98);
			this->BackColor = Color::FromArgb(241, 192, 216);
		}

		void SetValues(int part, int total)
		{
			this->part = part;
			this->total = total;
			this->Invalidate();
		}

	protected:
		virtual void OnPaint(PaintEventArgs^ e) override
		{
			Control::OnPaint(e);
			if (this->total <= 0 || this->part == 0)
				return;

			int width = (this->ClientSize.Width * this->part + this->total / 2) / this->total;
			SolidBrush fill(this->ForeColor);
			e->Graphics->FillRectangle(%fill, 0, 0, width, this->ClientSize.Height);
		}
	};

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
						grid->GridColor = Color::FromArgb(234, 209, 222);
						grid->BorderStyle = BorderStyle::FixedSingle;
						grid->DefaultCellStyle->ForeColor = Color::FromArgb(60, 30, 50);
						grid->DefaultCellStyle->SelectionBackColor = Color::FromArgb(249, 219, 234);
						grid->DefaultCellStyle->SelectionForeColor = Color::FromArgb(60, 30, 50);
						grid->AlternatingRowsDefaultCellStyle->BackColor = Color::FromArgb(255, 246, 250);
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
			button->FlatAppearance->BorderColor = Color::FromArgb(224, 174, 198);
			button->UseVisualStyleBackColor = false;
			button->BackColor = primary ? Color::FromArgb(157, 36, 98) : Color::White;
			button->ForeColor = primary ? Color::White : Color::FromArgb(108, 33, 75);
		}

		static void Apply(Form^ form)
		{
			form->BackColor = Color::FromArgb(255, 239, 247);
			form->ForeColor = Color::FromArgb(60, 30, 50);
			StyleControls(form);
		}

		static void Heading(Label^ label, float size)
		{
			label->Font = gcnew Drawing::Font(L"Segoe UI", size, FontStyle::Bold);
			label->ForeColor = Color::FromArgb(108, 33, 75);
		}

		static void Note(Label^ label)
		{
			label->Font = gcnew Drawing::Font(L"Segoe UI", 11.5F, FontStyle::Italic);
			label->ForeColor = Color::FromArgb(111, 56, 87);
		}
	};
}
