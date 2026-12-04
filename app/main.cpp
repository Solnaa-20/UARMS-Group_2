
#include "FacultyManagementForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    AshesiFinalProject::FacultyManagementForm form;
    Application::Run(% form);

    return 0;
}
