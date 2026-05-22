#include "mainForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	AppEscuela001::mainForm^ ventana = gcnew AppEscuela001::mainForm();
	Application::Run(ventana);
	return 0;
}