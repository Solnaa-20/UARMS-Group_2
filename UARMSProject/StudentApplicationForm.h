#pragma once
#include "Database.h"
namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;
	using namespace System;

	/// <summary>
	/// Summary for StudentApplicationForm
	/// </summary>
	public ref class StudentApplicationForm : public System::Windows::Forms::Form
	{
	public:
		StudentApplicationForm(void)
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
		~StudentApplicationForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ txtFirstName;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ txtLastName;
	private: System::Windows::Forms::Label^ lb3;
	private: System::Windows::Forms::DateTimePicker^ dtpDateOfBirth;


	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ txtPhone;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ txtAddress;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::ComboBox^ cmbProgramme;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::ComboBox^ cmbDepartment;
	private: System::Windows::Forms::Button^ btnSubmit;
	private: System::Windows::Forms::Button^ btnClear;
	private: System::Windows::Forms::Button^ btnBack;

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
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->txtFirstName = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtLastName = (gcnew System::Windows::Forms::TextBox());
			this->lb3 = (gcnew System::Windows::Forms::Label());
			this->dtpDateOfBirth = (gcnew System::Windows::Forms::DateTimePicker());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->txtPhone = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->txtAddress = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->cmbProgramme = (gcnew System::Windows::Forms::ComboBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->cmbDepartment = (gcnew System::Windows::Forms::ComboBox());
			this->btnSubmit = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->btnBack = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(11, 9);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(221, 20);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Student Application Form";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(13, 63);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(72, 16);
			this->label2->TabIndex = 1;
			this->label2->Text = L"First Name";
			// 
			// txtFirstName
			// 
			this->txtFirstName->Location = System::Drawing::Point(133, 60);
			this->txtFirstName->Name = L"txtFirstName";
			this->txtFirstName->Size = System::Drawing::Size(356, 22);
			this->txtFirstName->TabIndex = 2;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(13, 98);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(72, 16);
			this->label3->TabIndex = 3;
			this->label3->Text = L"Last Name";
			// 
			// txtLastName
			// 
			this->txtLastName->Location = System::Drawing::Point(133, 95);
			this->txtLastName->Name = L"txtLastName";
			this->txtLastName->Size = System::Drawing::Size(356, 22);
			this->txtLastName->TabIndex = 4;
			// 
			// lb3
			// 
			this->lb3->AutoSize = true;
			this->lb3->BackColor = System::Drawing::Color::Transparent;
			this->lb3->Location = System::Drawing::Point(13, 134);
			this->lb3->Name = L"lb3";
			this->lb3->Size = System::Drawing::Size(79, 16);
			this->lb3->TabIndex = 5;
			this->lb3->Text = L"Date of Birth";
			// 
			// dtpDateOfBirth
			// 
			this->dtpDateOfBirth->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->dtpDateOfBirth->Location = System::Drawing::Point(133, 129);
			this->dtpDateOfBirth->Name = L"dtpDateOfBirth";
			this->dtpDateOfBirth->Size = System::Drawing::Size(124, 22);
			this->dtpDateOfBirth->TabIndex = 6;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::Transparent;
			this->label4->Location = System::Drawing::Point(13, 164);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(41, 16);
			this->label4->TabIndex = 9;
			this->label4->Text = L"Email";
			// 
			// txtEmail
			// 
			this->txtEmail->Location = System::Drawing::Point(133, 157);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(356, 22);
			this->txtEmail->TabIndex = 10;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::Transparent;
			this->label5->Location = System::Drawing::Point(13, 194);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(97, 16);
			this->label5->TabIndex = 11;
			this->label5->Text = L"Phone Number";
			// 
			// txtPhone
			// 
			this->txtPhone->Location = System::Drawing::Point(133, 194);
			this->txtPhone->Name = L"txtPhone";
			this->txtPhone->Size = System::Drawing::Size(356, 22);
			this->txtPhone->TabIndex = 12;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->BackColor = System::Drawing::Color::Transparent;
			this->label6->Location = System::Drawing::Point(13, 226);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(58, 16);
			this->label6->TabIndex = 13;
			this->label6->Text = L"Address";
			// 
			// txtAddress
			// 
			this->txtAddress->Location = System::Drawing::Point(133, 226);
			this->txtAddress->Name = L"txtAddress";
			this->txtAddress->Size = System::Drawing::Size(356, 22);
			this->txtAddress->TabIndex = 14;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->BackColor = System::Drawing::Color::Transparent;
			this->label7->Location = System::Drawing::Point(13, 259);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(78, 16);
			this->label7->TabIndex = 15;
			this->label7->Text = L"Programme";
			// 
			// cmbProgramme
			// 
			this->cmbProgramme->FormattingEnabled = true;
			this->cmbProgramme->Location = System::Drawing::Point(133, 259);
			this->cmbProgramme->Name = L"cmbProgramme";
			this->cmbProgramme->Size = System::Drawing::Size(157, 24);
			this->cmbProgramme->TabIndex = 16;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->BackColor = System::Drawing::Color::Transparent;
			this->label8->Location = System::Drawing::Point(13, 298);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(77, 16);
			this->label8->TabIndex = 17;
			this->label8->Text = L"Department";
			// 
			// cmbDepartment
			// 
			this->cmbDepartment->FormattingEnabled = true;
			this->cmbDepartment->Location = System::Drawing::Point(133, 295);
			this->cmbDepartment->Name = L"cmbDepartment";
			this->cmbDepartment->Size = System::Drawing::Size(157, 24);
			this->cmbDepartment->TabIndex = 18;
			this->cmbDepartment->SelectedIndexChanged += gcnew System::EventHandler(this, &StudentApplicationForm::cmbDepartment_SelectedIndexChanged);
			// 
			// btnSubmit
			// 
			this->btnSubmit->Location = System::Drawing::Point(636, 40);
			this->btnSubmit->Name = L"btnSubmit";
			this->btnSubmit->Size = System::Drawing::Size(156, 42);
			this->btnSubmit->TabIndex = 19;
			this->btnSubmit->Text = L"Submit Application";
			this->btnSubmit->UseVisualStyleBackColor = true;
			this->btnSubmit->Click += gcnew System::EventHandler(this, &StudentApplicationForm::btnSubmit_Click);
			// 
			// btnClear
			// 
			this->btnClear->Location = System::Drawing::Point(636, 116);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(156, 45);
			this->btnClear->TabIndex = 20;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = true;
			this->btnClear->Click += gcnew System::EventHandler(this, &StudentApplicationForm::btnClear_Click);
			// 
			// btnBack
			// 
			this->btnBack->Location = System::Drawing::Point(636, 199);
			this->btnBack->Name = L"btnBack";
			this->btnBack->Size = System::Drawing::Size(156, 48);
			this->btnBack->TabIndex = 21;
			this->btnBack->Text = L"Back";
			this->btnBack->UseVisualStyleBackColor = true;
			this->btnBack->Click += gcnew System::EventHandler(this, &StudentApplicationForm::btnBack_Click);
			// 
			// StudentApplicationForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(882, 603);
			this->Controls->Add(this->btnBack);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnSubmit);
			this->Controls->Add(this->cmbDepartment);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->cmbProgramme);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->txtAddress);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->txtPhone);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->txtEmail);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->dtpDateOfBirth);
			this->Controls->Add(this->lb3);
			this->Controls->Add(this->txtLastName);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->txtFirstName);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"StudentApplicationForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Student Application";
			this->Load += gcnew System::EventHandler(this, &StudentApplicationForm::StudentApplicationForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

private: System::Void StudentApplicationForm_Load(System::Object^ sender, System::EventArgs^ e) {

	try
	{
		MySqlConnection^ conn = Database::GetConnection();
		conn->Open();

		String^ query = "SELECT departmentID, departmentName FROM departments";

		MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
		MySqlDataReader^ reader = cmd->ExecuteReader();

		cmbDepartment->Items->Clear();

		while (reader->Read())
		{
			cmbDepartment->Items->Add(
				reader["departmentName"]->ToString()
			);
		}

		reader->Close();
		conn->Close();
	}
	catch (Exception^ ex)
	{
		MessageBox::Show("Error loading departments: " + ex->Message);
	}
}

private: System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e) {
	txtFirstName->Clear();
	txtLastName->Clear();
	txtEmail->Clear();
	txtPhone->Clear();
	txtAddress->Clear();

	cmbGender->SelectedIndex = -1;
	cmbProgramme->SelectedIndex = -1;
	cmbDepartment->SelectedIndex = -1;

	dtpDateOfBirth->Value = DateTime::Today;
}
private: System::Void btnBack_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
private: System::Void btnSubmit_Click(System::Object^ sender, System::EventArgs^ e) {

	if (txtFirstName->Text->Trim() == "" ||
		txtLastName->Text->Trim() == "" ||
		txtEmail->Text->Trim() == "" ||
		txtPhone->Text->Trim() == "" ||
		txtAddress->Text->Trim() == "" ||
		cmbGender->SelectedIndex == -1 ||
		cmbProgramme->SelectedIndex == -1 ||
		cmbDepartment->SelectedIndex == -1)
	{
		MessageBox::Show(
			"Please fill in all required fields.",
			"Missing Information",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning
		);
		return;
	}

	MessageBox::Show(
		"Application details are valid!",
		"Success",
		MessageBoxButtons::OK,
		MessageBoxIcon::Information
	);
}

private: System::Void cmbDepartment_SelectedIndexChanged(
	System::Object^ sender,
	System::EventArgs^ e)
{
	cmbProgramme->Items->Clear();

	if (cmbDepartment->SelectedIndex == -1)
		return;

	try
	{
		MySqlConnection^ conn = Database::GetConnection();
		conn->Open();

		String^ query =
			"SELECT p.programmeName "
			"FROM programmes p "
			"INNER JOIN departments d "
			"ON p.departmentID = d.departmentID "
			"WHERE d.departmentName = @departmentName";

		MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);

		cmd->Parameters->AddWithValue(
			"@departmentName",
			cmbDepartment->SelectedItem->ToString()
		);

		MySqlDataReader^ reader = cmd->ExecuteReader();

		while (reader->Read())
		{
			cmbProgramme->Items->Add(
				reader["programmeName"]->ToString()
			);
		}

		reader->Close();
		conn->Close();
	}
	catch (Exception^ ex)
	{
		MessageBox::Show(
			"Error loading programmes: " + ex->Message
		);
	}
}

};
}
