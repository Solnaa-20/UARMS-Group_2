#pragma once
#include "MainDashboardForm.h"

namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for LoginForm
	/// </summary>
	public ref class LoginForm : public System::Windows::Forms::Form
	{
	public:
		LoginForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~LoginForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ pnlBrand;
	private: System::Windows::Forms::Label^ lblTitle;

	private: System::Windows::Forms::Label^ lblEmail;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::Label^ lblPassword;
	private: System::Windows::Forms::TextBox^ txtPassword;
	private: System::Windows::Forms::LinkLabel^ ForgotPassword;
	private: System::Windows::Forms::Button^ btnLogin;
	private: System::Windows::Forms::PictureBox^ picLogin;
	protected:









	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(LoginForm::typeid));
			this->pnlBrand = (gcnew System::Windows::Forms::Panel());
			this->picLogin = (gcnew System::Windows::Forms::PictureBox());
			this->lblTitle = (gcnew System::Windows::Forms::Label());
			this->lblEmail = (gcnew System::Windows::Forms::Label());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->lblPassword = (gcnew System::Windows::Forms::Label());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->ForgotPassword = (gcnew System::Windows::Forms::LinkLabel());
			this->btnLogin = (gcnew System::Windows::Forms::Button());
			this->pnlBrand->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picLogin))->BeginInit();
			this->SuspendLayout();
			// 
			// pnlBrand
			// 
			this->pnlBrand->Controls->Add(this->picLogin);
			this->pnlBrand->Location = System::Drawing::Point(1, 0);
			this->pnlBrand->Name = L"pnlBrand";
			this->pnlBrand->Size = System::Drawing::Size(310, 551);
			this->pnlBrand->TabIndex = 0;
			// 
			// picLogin
			// 
			this->picLogin->BackColor = System::Drawing::Color::Transparent;
			this->picLogin->Dock = System::Windows::Forms::DockStyle::Fill;
			this->picLogin->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"picLogin.Image")));
			this->picLogin->Location = System::Drawing::Point(0, 0);
			this->picLogin->Name = L"picLogin";
			this->picLogin->Size = System::Drawing::Size(310, 551);
			this->picLogin->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->picLogin->TabIndex = 0;
			this->picLogin->TabStop = false;
			// 
			// lblTitle
			// 
			this->lblTitle->AutoSize = true;
			this->lblTitle->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 22, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitle->ForeColor = System::Drawing::Color::DarkBlue;
			this->lblTitle->Location = System::Drawing::Point(387, 36);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(361, 52);
			this->lblTitle->TabIndex = 1;
			this->lblTitle->Text = L"Login to UARMS";
			this->lblTitle->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			// 
			// lblEmail
			// 
			this->lblEmail->AutoSize = true;
			this->lblEmail->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblEmail->Location = System::Drawing::Point(377, 128);
			this->lblEmail->Name = L"lblEmail";
			this->lblEmail->Size = System::Drawing::Size(59, 22);
			this->lblEmail->TabIndex = 3;
			this->lblEmail->Text = L"Email:";
			// 
			// txtEmail
			// 
			this->txtEmail->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtEmail->Location = System::Drawing::Point(381, 166);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(350, 37);
			this->txtEmail->TabIndex = 4;
			// 
			// lblPassword
			// 
			this->lblPassword->AutoSize = true;
			this->lblPassword->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblPassword->Location = System::Drawing::Point(377, 242);
			this->lblPassword->Name = L"lblPassword";
			this->lblPassword->Size = System::Drawing::Size(99, 22);
			this->lblPassword->TabIndex = 5;
			this->lblPassword->Text = L"Password: ";
			// 
			// txtPassword
			// 
			this->txtPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtPassword->Location = System::Drawing::Point(381, 282);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->PasswordChar = '*';
			this->txtPassword->Size = System::Drawing::Size(350, 37);
			this->txtPassword->TabIndex = 6;
			// 
			// ForgotPassword
			// 
			this->ForgotPassword->AutoSize = true;
			this->ForgotPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->ForgotPassword->LinkColor = System::Drawing::Color::RoyalBlue;
			this->ForgotPassword->Location = System::Drawing::Point(664, 349);
			this->ForgotPassword->Name = L"ForgotPassword";
			this->ForgotPassword->Size = System::Drawing::Size(156, 25);
			this->ForgotPassword->TabIndex = 7;
			this->ForgotPassword->TabStop = true;
			this->ForgotPassword->Text = L"Forgot password\?";
			// 
			// btnLogin
			// 
			this->btnLogin->BackColor = System::Drawing::Color::DarkBlue;
			this->btnLogin->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnLogin->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnLogin->ForeColor = System::Drawing::Color::White;
			this->btnLogin->Location = System::Drawing::Point(381, 427);
			this->btnLogin->Name = L"btnLogin";
			this->btnLogin->Size = System::Drawing::Size(350, 45);
			this->btnLogin->TabIndex = 8;
			this->btnLogin->Text = L"LOGIN";
			this->btnLogin->UseVisualStyleBackColor = false;
			this->btnLogin->Click += gcnew System::EventHandler(this, &LoginForm::btnLogin_Click);
			// 
			// LoginForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(876, 520);
			this->Controls->Add(this->btnLogin);
			this->Controls->Add(this->ForgotPassword);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->lblPassword);
			this->Controls->Add(this->txtEmail);
			this->Controls->Add(this->lblEmail);
			this->Controls->Add(this->lblTitle);
			this->Controls->Add(this->pnlBrand);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"LoginForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Login";
			this->pnlBrand->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picLogin))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	

	private: System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ email = txtEmail->Text;
		String^ password = txtPassword->Text;

		if (String::IsNullOrWhiteSpace(email))
		{
			MessageBox::Show("Please enter your email.");
			txtEmail->Focus();
			return;
		}

		if (String::IsNullOrWhiteSpace(password))
		{
			MessageBox::Show("Please enter your password.");
			txtPassword->Focus();
			return;
		}

		// Temporary test login
		if (email == "admin@uarms.com" && password == "admin123")
		{
			MainDashboardForm^ dashboard = gcnew MainDashboardForm();
			this->Hide();
			dashboard->ShowDialog();
			this->Close();
		}
		else
		{
			MessageBox::Show(
				"Invalid email or password.",
				"Login Failed");
		}
	}
	


};
}
