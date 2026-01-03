#include "FileForm.h"
using namespace System;
using namespace System::Windows::Forms;
[STAThreadAttribute]

int main2(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Practic::FileForm form1;
	Application::Run(% form1);
	return 0;
}
