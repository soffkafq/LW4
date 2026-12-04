#include "MainMenu.h"
#include "LW1.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThread]
void Main(array<String^>^ args) {
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    LW23App::ProgramMainMenu form;
    Application::Run(% form);
}