#include "LW3.h"
#include "Q1Form.h"
#include "Q2Form.h"
#include "Q3Form.h"
#include "Q4Form.h"
#include "Q5Form.h"
#include "Q6Form.h"
#include "Q7Form.h"
#include "Q8Form.h"
#include "Q9Form.h"
#include "ResultForm.h"

namespace LW23App {

	bool LW3Form::ShowQuestion(Form^ question, int number)
	{
		try {
			int answered = number - 1;
			int total = TestHandler::GetQuestionCount();
			Label^ progressLabel = gcnew Label();
			progressLabel->AutoSize = true;
			progressLabel->Location = Point(28, 14);
			progressLabel->Text = String::Format(L"Пройдено {0} из {1}", answered, total);
			FormStyle::Heading(progressLabel, 10.5F);

			RatioBar^ progress = gcnew RatioBar();
			progress->Location = Point(28, progressLabel->Bottom + 6);
			progress->Size = Drawing::Size(question->ClientSize.Width - 56, 8);
			progress->AccessibleName = progressLabel->Text;
			progress->SetValues(answered, total);

			question->SuspendLayout();
			int offset = progress->Bottom + 4;
			for each (Control^ control in question->Controls)
				control->Top += offset;
			question->ClientSize = Drawing::Size(question->ClientSize.Width, question->ClientSize.Height + offset);
			question->Controls->Add(progressLabel);
			question->Controls->Add(progress);
			question->ResumeLayout(false);

			return question->ShowDialog(this) == System::Windows::Forms::DialogResult::OK;
		}
		finally {
			delete question;
		}
	}

	System::Void LW3Form::StartTestButton_Click(System::Object^ sender, System::EventArgs^ e)
	{
		TestHandler::ResetTest();
		if (!ShowQuestion(gcnew Q1Form(), 1) ||
			!ShowQuestion(gcnew Q2Form(), 2) ||
			!ShowQuestion(gcnew Q3Form(), 3) ||
			!ShowQuestion(gcnew Q4Form(), 4) ||
			!ShowQuestion(gcnew Q5Form(), 5) ||
			!ShowQuestion(gcnew Q6Form(), 6) ||
			!ShowQuestion(gcnew Q7Form(), 7) ||
			!ShowQuestion(gcnew Q8Form(), 8) ||
			!ShowQuestion(gcnew Q9Form(), 9))
			return;

		ResultForm result;
		result.ShowDialog(this);
	}
}
