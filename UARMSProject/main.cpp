#include "LoginForm.h"
#include "FacultyManagementForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(cli::array<String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    UARMSProject::LoginForm loginForm;
    Application::Run(%loginForm);

    return 0;
}