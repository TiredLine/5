#include "ParametrsForm.h"
using namespace System;
using namespace System::Windows::Forms;
[STAThreadAttribute]

int main1(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Practic::ParametrsForm form1;
	Application::Run(% form1);
	return 0;
}

