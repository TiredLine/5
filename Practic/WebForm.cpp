#include "WebForm.h"
#include <Windows.h>
using namespace System;
using namespace System::Windows::Forms;
[STAThreadAttribute]

int main5(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Practic::WebForm form;
	Application::Run(% form);
	return 0;
}


