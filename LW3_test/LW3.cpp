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
		Timer timer;
		try {
			int remaining = TestHandler::GetRemainingSeconds();
			if (remaining == 0)
				return false;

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

			this->TimeLabel = gcnew Label();
			this->TimeLabel->Bounds = Rectangle(280, 14, question->ClientSize.Width - 308, progressLabel->PreferredHeight);
			this->TimeLabel->TextAlign = ContentAlignment::MiddleRight;
			FormStyle::Heading(this->TimeLabel, 10.5F);
			this->UpdateTimeLabel(remaining);

			question->SuspendLayout();
			int offset = progress->Bottom + 4;
			for each (Control^ control in question->Controls)
				control->Top += offset;
			question->ClientSize = Drawing::Size(question->ClientSize.Width, question->ClientSize.Height + offset);
			question->Controls->Add(progressLabel);
			question->Controls->Add(this->TimeLabel);
			question->Controls->Add(progress);
			question->ResumeLayout(false);

			this->ActiveQuestion = question;
			timer.Interval = 250;
			timer.Tick += gcnew EventHandler(this, &LW3Form::QuestionTimer_Tick);
			timer.Start();
			return question->ShowDialog(this) == System::Windows::Forms::DialogResult::OK;
		}
		finally {
			timer.Stop();
			this->ActiveQuestion = nullptr;
			this->TimeLabel = nullptr;
			delete question;
		}
	}

	void LW3Form::UpdateTimeLabel(int remaining)
	{
		this->TimeLabel->Text = String::Format(L"Осталось {0:D2}:{1:D2}", remaining / 60, remaining % 60);
	}

	System::Void LW3Form::QuestionTimer_Tick(System::Object^ sender, System::EventArgs^ e)
	{
		int remaining = TestHandler::GetRemainingSeconds();
		this->UpdateTimeLabel(remaining);
		if (remaining == 0) {
			safe_cast<Timer^>(sender)->Stop();
			TestHandler::DismissTestMessage();
			this->ActiveQuestion->DialogResult = System::Windows::Forms::DialogResult::Cancel;
		}
	}

	System::Void LW3Form::StartTestButton_Click(System::Object^ sender, System::EventArgs^ e)
	{
		TestHandler::ResetTest();
		bool completed = ShowQuestion(gcnew Q1Form(), 1) &&
			ShowQuestion(gcnew Q2Form(), 2) &&
			ShowQuestion(gcnew Q3Form(), 3) &&
			ShowQuestion(gcnew Q4Form(), 4) &&
			ShowQuestion(gcnew Q5Form(), 5) &&
			ShowQuestion(gcnew Q6Form(), 6) &&
			ShowQuestion(gcnew Q7Form(), 7) &&
			ShowQuestion(gcnew Q8Form(), 8) &&
			ShowQuestion(gcnew Q9Form(), 9);

		bool timeExpired = !completed && TestHandler::GetRemainingSeconds() == 0;
		if (!completed && !timeExpired)
			return;

		ResultForm result;
		if (timeExpired && TestHandler::GetAnsweredCount() < TestHandler::GetQuestionCount())
			result.ShowTimeoutNotice();
		result.ShowDialog(this);
	}
}
