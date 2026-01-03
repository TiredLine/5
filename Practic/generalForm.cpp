#include "generalForm.h"
#include <Windows.h>
using namespace System;
using namespace System::Windows::Forms;
[STAThreadAttribute]

int main(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Practic::generalForm form;
	Application::Run(% form);
}


