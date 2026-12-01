#pragma once

namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for StudentManagementFormh
	/// </summary>
	public ref class StudentManagementFormh : public System::Windows::Forms::Form
	{
	public:
		StudentManagementFormh(void)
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
		~StudentManagementFormh()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ pnlHeader;
	private: System::Windows::Forms::Label^ lblSubtitle;


	protected:



	private: System::Windows::Forms::Label^ lblSystemName;
	private: System::Windows::Forms::GroupBox^ StudentInfo;


	private: System::Windows::Forms::TextBox^ txtAddress;

	private: System::Windows::Forms::TextBox^ txtPhone;
	private: System::Windows::Forms::TextBox^ txtEmail;


	private: System::Windows::Forms::TextBox^ txtFullName;
	private: System::Windows::Forms::TextBox^ txtStudentID;


	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ txtAdmissionYear;
	private: System::Windows::Forms::ComboBox^ cmbAcademicStatus;
	private: System::Windows::Forms::ComboBox^ cmbProgramme;
	private: System::Windows::Forms::DateTimePicker^ dtpDateOfBirth;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;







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
			this->pnlHeader = (gcnew System::Windows::Forms::Panel());
			this->lblSubtitle = (gcnew System::Windows::Forms::Label());
			this->lblSystemName = (gcnew System::Windows::Forms::Label());
			this->StudentInfo = (gcnew System::Windows::Forms::GroupBox());
			this->txtAdmissionYear = (gcnew System::Windows::Forms::TextBox());
			this->txtAddress = (gcnew System::Windows::Forms::TextBox());
			this->txtPhone = (gcnew System::Windows::Forms::TextBox());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->txtFullName = (gcnew System::Windows::Forms::TextBox());
			this->txtStudentID = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->dtpDateOfBirth = (gcnew System::Windows::Forms::DateTimePicker());
			this->cmbProgramme = (gcnew System::Windows::Forms::ComboBox());
			this->cmbAcademicStatus = (gcnew System::Windows::Forms::ComboBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->pnlHeader->SuspendLayout();
			this->StudentInfo->SuspendLayout();
			this->SuspendLayout();
			// 
			// pnlHeader
			// 
			this->pnlHeader->BackColor = System::Drawing::Color::SteelBlue;
			this->pnlHeader->Controls->Add(this->lblSubtitle);
			this->pnlHeader->Controls->Add(this->lblSystemName);
			this->pnlHeader->Location = System::Drawing::Point(14, 10);
			this->pnlHeader->Name = L"pnlHeader";
			this->pnlHeader->Size = System::Drawing::Size(1060, 62);
			this->pnlHeader->TabIndex = 0;
			// 
			// lblSubtitle
			// 
			this->lblSubtitle->AutoSize = true;
			this->lblSubtitle->Location = System::Drawing::Point(294, 21);
			this->lblSubtitle->Name = L"lblSubtitle";
			this->lblSubtitle->Size = System::Drawing::Size(342, 20);
			this->lblSubtitle->TabIndex = 3;
			this->lblSubtitle->Text = L"Add, view, update and manage student records";
			this->lblSubtitle->Click += gcnew System::EventHandler(this, &StudentManagementFormh::lblSubtitle_Click);
			// 
			// lblSystemName
			// 
			this->lblSystemName->AutoSize = true;
			this->lblSystemName->Location = System::Drawing::Point(23, 10);
			this->lblSystemName->Name = L"lblSystemName";
			this->lblSystemName->Size = System::Drawing::Size(0, 20);
			this->lblSystemName->TabIndex = 0;
			// 
			// StudentInfo
			// 
			this->StudentInfo->Controls->Add(this->cmbAcademicStatus);
			this->StudentInfo->Controls->Add(this->cmbProgramme);
			this->StudentInfo->Controls->Add(this->dtpDateOfBirth);
			this->StudentInfo->Controls->Add(this->txtAdmissionYear);
			this->StudentInfo->Controls->Add(this->txtAddress);
			this->StudentInfo->Controls->Add(this->txtPhone);
			this->StudentInfo->Controls->Add(this->txtEmail);
			this->StudentInfo->Controls->Add(this->txtFullName);
			this->StudentInfo->Controls->Add(this->txtStudentID);
			this->StudentInfo->Controls->Add(this->label9);
			this->StudentInfo->Controls->Add(this->label8);
			this->StudentInfo->Controls->Add(this->label7);
			this->StudentInfo->Controls->Add(this->label6);
			this->StudentInfo->Controls->Add(this->label5);
			this->StudentInfo->Controls->Add(this->label4);
			this->StudentInfo->Controls->Add(this->label3);
			this->StudentInfo->Controls->Add(this->label2);
			this->StudentInfo->Controls->Add(this->label1);
			this->StudentInfo->Location = System::Drawing::Point(18, 97);
			this->StudentInfo->Name = L"StudentInfo";
			this->StudentInfo->Size = System::Drawing::Size(804, 505);
			this->StudentInfo->TabIndex = 1;
			this->StudentInfo->TabStop = false;
			this->StudentInfo->Text = L"Student Information";
			// 
			// txtAdmissionYear
			// 
			this->txtAdmissionYear->Location = System::Drawing::Point(38, 380);
			this->txtAdmissionYear->Name = L"txtAdmissionYear";
			this->txtAdmissionYear->Size = System::Drawing::Size(149, 26);
			this->txtAdmissionYear->TabIndex = 16;
			this->txtAdmissionYear->TextChanged += gcnew System::EventHandler(this, &StudentManagementFormh::textBox8_TextChanged);
			// 
			// txtAddress
			// 
			this->txtAddress->Location = System::Drawing::Point(40, 244);
			this->txtAddress->Name = L"txtAddress";
			this->txtAddress->Size = System::Drawing::Size(160, 26);
			this->txtAddress->TabIndex = 13;
			this->txtAddress->TextChanged += gcnew System::EventHandler(this, &StudentManagementFormh::textBox5_TextChanged);
			// 
			// txtPhone
			// 
			this->txtPhone->Location = System::Drawing::Point(295, 183);
			this->txtPhone->Name = L"txtPhone";
			this->txtPhone->Size = System::Drawing::Size(153, 26);
			this->txtPhone->TabIndex = 12;
			this->txtPhone->TextChanged += gcnew System::EventHandler(this, &StudentManagementFormh::textBox4_TextChanged);
			// 
			// txtEmail
			// 
			this->txtEmail->Location = System::Drawing::Point(39, 166);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(121, 26);
			this->txtEmail->TabIndex = 11;
			this->txtEmail->TextChanged += gcnew System::EventHandler(this, &StudentManagementFormh::textBox3_TextChanged);
			// 
			// txtFullName
			// 
			this->txtFullName->Location = System::Drawing::Point(303, 90);
			this->txtFullName->Name = L"txtFullName";
			this->txtFullName->Size = System::Drawing::Size(124, 26);
			this->txtFullName->TabIndex = 10;
			this->txtFullName->TextChanged += gcnew System::EventHandler(this, &StudentManagementFormh::textBox2_TextChanged);
			// 
			// txtStudentID
			// 
			this->txtStudentID->BackColor = System::Drawing::Color::Gainsboro;
			this->txtStudentID->Location = System::Drawing::Point(38, 77);
			this->txtStudentID->Name = L"txtStudentID";
			this->txtStudentID->ReadOnly = true;
			this->txtStudentID->Size = System::Drawing::Size(98, 26);
			this->txtStudentID->TabIndex = 9;
			this->txtStudentID->TextChanged += gcnew System::EventHandler(this, &StudentManagementFormh::textBox1_TextChanged);
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(307, 351);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(130, 20);
			this->label9->TabIndex = 8;
			this->label9->Text = L"Academic Status";
			this->label9->Click += gcnew System::EventHandler(this, &StudentManagementFormh::label9_Click);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(47, 352);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(120, 20);
			this->label8->TabIndex = 7;
			this->label8->Text = L"Admission Year";
			this->label8->Click += gcnew System::EventHandler(this, &StudentManagementFormh::label8_Click);
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(303, 292);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(91, 20);
			this->label7->TabIndex = 6;
			this->label7->Text = L"Programme";
			this->label7->Click += gcnew System::EventHandler(this, &StudentManagementFormh::label7_Click);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(48, 292);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(99, 20);
			this->label6->TabIndex = 5;
			this->label6->Text = L"Date of Birth";
			this->label6->Click += gcnew System::EventHandler(this, &StudentManagementFormh::label6_Click);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(45, 212);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(151, 20);
			this->label5->TabIndex = 4;
			this->label5->Text = L"Residential Address";
			this->label5->Click += gcnew System::EventHandler(this, &StudentManagementFormh::label5_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(301, 143);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(115, 20);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Phone Number";
			this->label4->Click += gcnew System::EventHandler(this, &StudentManagementFormh::label4_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(38, 135);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(111, 20);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Email Address";
			this->label3->Click += gcnew System::EventHandler(this, &StudentManagementFormh::label3_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(295, 56);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(80, 20);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Full Name";
			this->label2->Click += gcnew System::EventHandler(this, &StudentManagementFormh::label2_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(28, 43);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(87, 20);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Student ID";
			this->label1->Click += gcnew System::EventHandler(this, &StudentManagementFormh::label1_Click);
			// 
			// dtpDateOfBirth
			// 
			this->dtpDateOfBirth->Location = System::Drawing::Point(44, 320);
			this->dtpDateOfBirth->Name = L"dtpDateOfBirth";
			this->dtpDateOfBirth->Size = System::Drawing::Size(151, 26);
			this->dtpDateOfBirth->TabIndex = 17;
			// 
			// cmbProgramme
			// 
			this->cmbProgramme->FormattingEnabled = true;
			this->cmbProgramme->Location = System::Drawing::Point(307, 322);
			this->cmbProgramme->Name = L"cmbProgramme";
			this->cmbProgramme->Size = System::Drawing::Size(129, 28);
			this->cmbProgramme->TabIndex = 18;
			// 
			// cmbAcademicStatus
			// 
			this->cmbAcademicStatus->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbAcademicStatus->FormattingEnabled = true;
			this->cmbAcademicStatus->Items->AddRange(gcnew cli::array< System::Object^  >(21) {
				L"Active", L"", L"", L"", L"", L"Deferred",
					L"", L"", L"", L"", L"Suspended", L"", L"", L"", L"", L"Graduated", L"", L"", L"", L"", L"Withdrawn"
			});
			this->cmbAcademicStatus->Location = System::Drawing::Point(303, 382);
			this->cmbAcademicStatus->Name = L"cmbAcademicStatus";
			this->cmbAcademicStatus->Size = System::Drawing::Size(144, 28);
			this->cmbAcademicStatus->TabIndex = 19;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(236, 622);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 23);
			this->button1->TabIndex = 20;
			this->button1->Text = L"button1";
			this->button1->UseVisualStyleBackColor = true;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(367, 620);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(122, 50);
			this->button2->TabIndex = 21;
			this->button2->Text = L"button2";
			this->button2->UseVisualStyleBackColor = true;
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(541, 631);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(108, 48);
			this->button3->TabIndex = 22;
			this->button3->Text = L"button3";
			this->button3->UseVisualStyleBackColor = true;
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(685, 628);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(91, 50);
			this->button4->TabIndex = 23;
			this->button4->Text = L"button4";
			this->button4->UseVisualStyleBackColor = true;
			// 
			// StudentManagementFormh
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::WhiteSmoke;
			this->ClientSize = System::Drawing::Size(1078, 744);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->StudentInfo);
			this->Controls->Add(this->pnlHeader);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Name = L"StudentManagementFormh";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Student Management";
			this->pnlHeader->ResumeLayout(false);
			this->pnlHeader->PerformLayout();
			this->StudentInfo->ResumeLayout(false);
			this->StudentInfo->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	

};
}
