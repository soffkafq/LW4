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

	bool LW3Form::ShowQuestion(Form^ question)
	{
		try {
			return question->ShowDialog(this) == System::Windows::Forms::DialogResult::OK;
		}
		finally {
			delete question;
		}
	}

	System::Void LW3Form::StartTestButton_Click(System::Object^ sender, System::EventArgs^ e)
	{
		TestHandler::ResetTest();
		if (!ShowQuestion(gcnew Q1Form()) ||
			!ShowQuestion(gcnew Q2Form()) ||
			!ShowQuestion(gcnew Q3Form()) ||
			!ShowQuestion(gcnew Q4Form()) ||
			!ShowQuestion(gcnew Q5Form()) ||
			!ShowQuestion(gcnew Q6Form()) ||
			!ShowQuestion(gcnew Q7Form()) ||
			!ShowQuestion(gcnew Q8Form()) ||
			!ShowQuestion(gcnew Q9Form()))
			return;

		ResultForm result;
		result.ShowDialog(this);
	}
}
