#pragma once

namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for FacultyApplicationForm
	/// </summary>
	public ref class FacultyApplicationForm : public System::Windows::Forms::Form
	{
	public:
		FacultyApplicationForm(void)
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
		~FacultyApplicationForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitle;
	protected:
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ txtFirstName;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ txtLastName;

	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::DateTimePicker^ dtpDateOfBirth;


	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::ComboBox^ cmbGender;

	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ txtPhone;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::ComboBox^ cmbPosition;
	private: System::Windows::Forms::TextBox^ txtQualification;
	private: System::Windows::Forms::ComboBox^ cmbDepartment;
	private: System::Windows::Forms::TextBox^ txtAddress;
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
			this->lblTitle = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->txtFirstName = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->txtLastName = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->dtpDateOfBirth = (gcnew System::Windows::Forms::DateTimePicker());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->cmbGender = (gcnew System::Windows::Forms::ComboBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->txtPhone = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->cmbPosition = (gcnew System::Windows::Forms::ComboBox());
			this->txtQualification = (gcnew System::Windows::Forms::TextBox());
			this->cmbDepartment = (gcnew System::Windows::Forms::ComboBox());
			this->txtAddress = (gcnew System::Windows::Forms::TextBox());
			this->btnSubmit = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->btnBack = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblTitle
			// 
			this->lblTitle->AutoSize = true;
			this->lblTitle->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitle->Location = System::Drawing::Point(12, 9);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(218, 20);
			this->lblTitle->TabIndex = 0;
			this->lblTitle->Text = L"Faculty Application Form";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(12, 47);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(72, 16);
			this->label1->TabIndex = 1;
			this->label1->Text = L"First Name";
			// 
			// txtFirstName
			// 
			this->txtFirstName->Location = System::Drawing::Point(160, 41);
			this->txtFirstName->Name = L"txtFirstName";
			this->txtFirstName->Size = System::Drawing::Size(269, 22);
			this->txtFirstName->TabIndex = 2;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(12, 75);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(72, 16);
			this->label2->TabIndex = 3;
			this->label2->Text = L"Last Name";
			// 
			// txtLastName
			// 
			this->txtLastName->Location = System::Drawing::Point(160, 69);
			this->txtLastName->Name = L"txtLastName";
			this->txtLastName->Size = System::Drawing::Size(269, 22);
			this->txtLastName->TabIndex = 4;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(12, 103);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(79, 16);
			this->label3->TabIndex = 6;
			this->label3->Text = L"Date of Birth";
			// 
			// dtpDateOfBirth
			// 
			this->dtpDateOfBirth->Location = System::Drawing::Point(160, 97);
			this->dtpDateOfBirth->Name = L"dtpDateOfBirth";
			this->dtpDateOfBirth->Size = System::Drawing::Size(200, 22);
			this->dtpDateOfBirth->TabIndex = 7;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(13, 134);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(52, 16);
			this->label4->TabIndex = 8;
			this->label4->Text = L"Gender";
			// 
			// cmbGender
			// 
			this->cmbGender->FormattingEnabled = true;
			this->cmbGender->Location = System::Drawing::Point(160, 126);
			this->cmbGender->Name = L"cmbGender";
			this->cmbGender->Size = System::Drawing::Size(200, 24);
			this->cmbGender->TabIndex = 9;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(13, 168);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(41, 16);
			this->label5->TabIndex = 10;
			this->label5->Text = L"Email";
			// 
			// txtEmail
			// 
			this->txtEmail->Location = System::Drawing::Point(160, 156);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(269, 22);
			this->txtEmail->TabIndex = 11;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(13, 195);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(97, 16);
			this->label6->TabIndex = 12;
			this->label6->Text = L"Phone Number";
			// 
			// txtPhone
			// 
			this->txtPhone->Location = System::Drawing::Point(160, 184);
			this->txtPhone->Name = L"txtPhone";
			this->txtPhone->Size = System::Drawing::Size(269, 22);
			this->txtPhone->TabIndex = 13;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(13, 220);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(58, 16);
			this->label7->TabIndex = 14;
			this->label7->Text = L"Address";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(13, 250);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(77, 16);
			this->label8->TabIndex = 15;
			this->label8->Text = L"Department";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(13, 280);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(80, 16);
			this->label9->TabIndex = 16;
			this->label9->Text = L"Qualification";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(13, 307);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(128, 16);
			this->label10->TabIndex = 17;
			this->label10->Text = L"Position Applied For";
			// 
			// cmbPosition
			// 
			this->cmbPosition->FormattingEnabled = true;
			this->cmbPosition->Location = System::Drawing::Point(160, 304);
			this->cmbPosition->Name = L"cmbPosition";
			this->cmbPosition->Size = System::Drawing::Size(200, 24);
			this->cmbPosition->TabIndex = 18;
			// 
			// txtQualification
			// 
			this->txtQualification->Location = System::Drawing::Point(160, 274);
			this->txtQualification->Name = L"txtQualification";
			this->txtQualification->Size = System::Drawing::Size(269, 22);
			this->txtQualification->TabIndex = 19;
			// 
			// cmbDepartment
			// 
			this->cmbDepartment->FormattingEnabled = true;
			this->cmbDepartment->Location = System::Drawing::Point(160, 242);
			this->cmbDepartment->Name = L"cmbDepartment";
			this->cmbDepartment->Size = System::Drawing::Size(200, 24);
			this->cmbDepartment->TabIndex = 20;
			// 
			// txtAddress
			// 
			this->txtAddress->Location = System::Drawing::Point(160, 214);
			this->txtAddress->Name = L"txtAddress";
			this->txtAddress->Size = System::Drawing::Size(269, 22);
			this->txtAddress->TabIndex = 21;
			// 
			// btnSubmit
			// 
			this->btnSubmit->Location = System::Drawing::Point(15, 350);
			this->btnSubmit->Name = L"btnSubmit";
			this->btnSubmit->Size = System::Drawing::Size(139, 30);
			this->btnSubmit->TabIndex = 22;
			this->btnSubmit->Text = L"Submit Application";
			this->btnSubmit->UseVisualStyleBackColor = true;
			this->btnSubmit->Click += gcnew System::EventHandler(this, &FacultyApplicationForm::btnSubmit_Click);
			// 
			// btnClear
			// 
			this->btnClear->Location = System::Drawing::Point(185, 350);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(95, 30);
			this->btnClear->TabIndex = 23;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = true;
			this->btnClear->Click += gcnew System::EventHandler(this, &FacultyApplicationForm::button2_Click);
			// 
			// btnBack
			// 
			this->btnBack->Location = System::Drawing::Point(322, 350);
			this->btnBack->Name = L"btnBack";
			this->btnBack->Size = System::Drawing::Size(95, 30);
			this->btnBack->TabIndex = 24;
			this->btnBack->Text = L"Back";
			this->btnBack->UseVisualStyleBackColor = true;
			this->btnBack->Click += gcnew System::EventHandler(this, &FacultyApplicationForm::btnBack_Click);
			// 
			// FacultyApplicationForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(882, 603);
			this->Controls->Add(this->btnBack);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnSubmit);
			this->Controls->Add(this->txtAddress);
			this->Controls->Add(this->cmbDepartment);
			this->Controls->Add(this->txtQualification);
			this->Controls->Add(this->cmbPosition);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->txtPhone);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->txtEmail);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->cmbGender);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->dtpDateOfBirth);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->txtLastName);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->txtFirstName);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->lblTitle);
			this->Name = L"FacultyApplicationForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Faculty Application";
			this->Load += gcnew System::EventHandler(this, &FacultyApplicationForm::FacultyApplicationForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		txtFirstName->Clear();
		txtLastName->Clear();
		txtEmail->Clear();
		txtPhone->Clear();
		txtAddress->Clear();
		txtQualification->Clear();

		cmbGender->SelectedIndex = -1;
		cmbDepartment->SelectedIndex = -1;
		cmbPosition->SelectedIndex = -1;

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
		txtQualification->Text->Trim() == "" ||
		cmbGender->SelectedIndex == -1 ||
		cmbDepartment->SelectedIndex == -1 ||
		cmbPosition->SelectedIndex == -1)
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
		"Faculty application details are valid!",
		"Success",
		MessageBoxButtons::OK,
		MessageBoxIcon::Information
	);
}
private: System::Void FacultyApplicationForm_Load(System::Object^ sender, System::EventArgs^ e) {
}
};
}
