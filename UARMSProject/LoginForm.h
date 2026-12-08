#pragma once
#include "MainDashboardForm.h"
#include "Database.h"

namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;
	using namespace System::Security::Cryptography;
	using namespace System::Text;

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
		System::ComponentModel::Container^ components;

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
			this->pnlBrand->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->pnlBrand->Controls->Add(this->picLogin);
			this->pnlBrand->Location = System::Drawing::Point(1, 0);
			this->pnlBrand->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->pnlBrand->Name = L"pnlBrand";
			this->pnlBrand->Size = System::Drawing::Size(276, 441);
			this->pnlBrand->TabIndex = 0;
			// 
			// picLogin
			// 
			this->picLogin->BackColor = System::Drawing::Color::Transparent;
			this->picLogin->Dock = System::Windows::Forms::DockStyle::Fill;
			this->picLogin->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"picLogin.Image")));
			this->picLogin->Location = System::Drawing::Point(0, 0);
			this->picLogin->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->picLogin->Name = L"picLogin";
			this->picLogin->Size = System::Drawing::Size(276, 441);
			this->picLogin->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->picLogin->TabIndex = 0;
			this->picLogin->TabStop = false;
			// 
			// lblTitle
			// 
			this->lblTitle->AutoSize = true;
			this->lblTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 22, System::Drawing::FontStyle::Bold));
			this->lblTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->lblTitle->Location = System::Drawing::Point(344, 29);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(309, 50);
			this->lblTitle->TabIndex = 1;
			this->lblTitle->Text = L"Login to UARMS";
			this->lblTitle->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			// 
			// lblEmail
			// 
			this->lblEmail->AutoSize = true;
			this->lblEmail->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			this->lblEmail->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(40)));
			this->lblEmail->Location = System::Drawing::Point(335, 102);
			this->lblEmail->Name = L"lblEmail";
			this->lblEmail->Size = System::Drawing::Size(49, 20);
			this->lblEmail->TabIndex = 3;
			this->lblEmail->Text = L"Email:";
			// 
			// txtEmail
			// 
			this->txtEmail->BackColor = System::Drawing::Color::White;
			this->txtEmail->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtEmail->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtEmail->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(40)));
			this->txtEmail->Location = System::Drawing::Point(339, 133);
			this->txtEmail->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(311, 32);
			this->txtEmail->TabIndex = 4;
			// 
			// lblPassword
			// 
			this->lblPassword->AutoSize = true;
			this->lblPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			this->lblPassword->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(40)));
			this->lblPassword->Location = System::Drawing::Point(335, 194);
			this->lblPassword->Name = L"lblPassword";
			this->lblPassword->Size = System::Drawing::Size(77, 20);
			this->lblPassword->TabIndex = 5;
			this->lblPassword->Text = L"Password: ";
			// 
			// txtPassword
			// 
			this->txtPassword->BackColor = System::Drawing::Color::White;
			this->txtPassword->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtPassword->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(48)), static_cast<System::Int32>(static_cast<System::Byte>(40)),
				static_cast<System::Int32>(static_cast<System::Byte>(40)));
			this->txtPassword->Location = System::Drawing::Point(339, 226);
			this->txtPassword->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->PasswordChar = '*';
			this->txtPassword->Size = System::Drawing::Size(311, 32);
			this->txtPassword->TabIndex = 6;
			// 
			// ForgotPassword
			// 
			this->ForgotPassword->AutoSize = true;
			this->ForgotPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			this->ForgotPassword->LinkColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(115)), static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->ForgotPassword->Location = System::Drawing::Point(590, 279);
			this->ForgotPassword->Name = L"ForgotPassword";
			this->ForgotPassword->Size = System::Drawing::Size(127, 20);
			this->ForgotPassword->TabIndex = 7;
			this->ForgotPassword->TabStop = true;
			this->ForgotPassword->Text = L"Forgot password\?";
			// 
			// btnLogin
			// 
			this->btnLogin->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnLogin->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnLogin->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnLogin->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnLogin->ForeColor = System::Drawing::Color::White;
			this->btnLogin->Location = System::Drawing::Point(339, 342);
			this->btnLogin->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnLogin->Name = L"btnLogin";
			this->btnLogin->Size = System::Drawing::Size(311, 36);
			this->btnLogin->TabIndex = 8;
			this->btnLogin->Text = L"LOGIN";
			this->btnLogin->UseVisualStyleBackColor = false;
			this->btnLogin->Click += gcnew System::EventHandler(this, &LoginForm::btnLogin_Click);
			// 
			// LoginForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(241)));
			this->ClientSize = System::Drawing::Size(779, 416);
			this->Controls->Add(this->btnLogin);
			this->Controls->Add(this->ForgotPassword);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->lblPassword);
			this->Controls->Add(this->txtEmail);
			this->Controls->Add(this->lblEmail);
			this->Controls->Add(this->lblTitle);
			this->Controls->Add(this->pnlBrand);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->MaximizeBox = false;
			this->Name = L"LoginForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Login";
			this->Load += gcnew System::EventHandler(this, &LoginForm::LoginForm_Load);
			this->pnlBrand->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->picLogin))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: String^ HashPassword(String^ password)
	{
		System::Security::Cryptography::SHA256^ sha =
			System::Security::Cryptography::SHA256::Create();

		cli::array<System::Byte>^ passwordBytes =
			System::Text::Encoding::UTF8->GetBytes(password);

		cli::array<System::Byte>^ hashBytes =
			sha->ComputeHash(passwordBytes);

		System::Text::StringBuilder^ hashString =
			gcnew System::Text::StringBuilder();

		for each (System::Byte hashByte in hashBytes)
		{
			hashString->Append(hashByte.ToString("x2"));
		}

		return hashString->ToString();
	}

	private: System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e)
	{
		String^ email = txtEmail->Text->Trim();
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

		MySqlConnection^ conn = nullptr;

		try
		{
			conn = Database::GetConnection();
			//conn;

			String^ query =
				"SELECT adminstaff.passwordHash, adminstaff.role "
				"FROM adminstaff "
				"INNER JOIN persons "
				"ON adminstaff.personID = persons.personID "
				"WHERE persons.email = @email";

			MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
			cmd->Parameters->AddWithValue("@email", email);

			MySqlDataReader^ reader = cmd->ExecuteReader();

			if (reader->Read())
			{
				String^ storedHash = reader["passwordHash"]->ToString();
				String^ userRole = reader["role"]->ToString();

				reader->Close();
				conn->Close();

				String^ enteredHash = HashPassword(password);

				if (String::Equals(
					enteredHash,
					storedHash,
					StringComparison::OrdinalIgnoreCase))
				{
					MessageBox::Show(
						"Login successful!\nRole: " + userRole,
						"UARMS Login");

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

					txtPassword->Clear();
					txtPassword->Focus();
				}
			}
			else
			{
				reader->Close();
				conn->Close();

				MessageBox::Show(
					"Invalid email or password.",
					"Login Failed");

				txtPassword->Clear();
				txtPassword->Focus();
			}
		}
		catch (Exception^ ex)
		{
			if (conn != nullptr && conn->State == ConnectionState::Open)
			{
				conn->Close();
			}

			MessageBox::Show(
				"Login error: " + ex->Message,
				"Database Error");
		}
	}

	private: System::Void LoginForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
};
}
