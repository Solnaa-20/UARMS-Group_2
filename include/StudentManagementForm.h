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

	/// <summary>
	/// Summary for StudentManagementForm
	/// </summary>
	public ref class StudentManagementForm : public System::Windows::Forms::Form
	{
	public:
		StudentManagementForm(void)
		{
			InitializeComponent();

			// Set up the programme options
			cmbProgramme->Items->Clear();
			cmbProgramme->Items->Add("Computer Science");
			cmbProgramme->Items->Add("Information Technology");
			cmbProgramme->Items->Add("Computer Engineering");

			// Set up academic status options
			cmbAcademicStatus->Items->Clear();
			cmbAcademicStatus->Items->Add("Active");
			cmbAcademicStatus->Items->Add("Deferred");
			cmbAcademicStatus->Items->Add("Suspended");
			cmbAcademicStatus->Items->Add("Graduated");
			cmbAcademicStatus->Items->Add("Withdrawn");

			// Generate student IDs automatically
			txtStudentID->Text = "ASH001";

			// Connect the buttons to their code
			btnAdd->Click += gcnew System::EventHandler(
				this, &StudentManagementForm::btnAdd_Click);

			btnUpdate->Click += gcnew System::EventHandler(
				this, &StudentManagementForm::btnUpdate_Click);

			btnDelete->Click += gcnew System::EventHandler(
				this, &StudentManagementForm::btnDelete_Click);
			btnClear->Click += gcnew System::EventHandler(this, &StudentManagementForm::btnClear_Click);

			// Create the student records table
			studentsTable = gcnew DataTable();

			studentsTable->Columns->Add("StudentID", String::typeid);
			studentsTable->Columns->Add("FullName", String::typeid);
			studentsTable->Columns->Add("Email", String::typeid);
			studentsTable->Columns->Add("Phone", String::typeid);
			studentsTable->Columns->Add("Address", String::typeid);
			studentsTable->Columns->Add("DateOfBirth", String::typeid);
			studentsTable->Columns->Add("Programme", String::typeid);
			studentsTable->Columns->Add("AdmissionYear", String::typeid);
			studentsTable->Columns->Add("AcademicStatus", String::typeid);

			// Connect the table to the student records grid
			dgvStudents->AutoGenerateColumns = false;
			dgvStudents->DataSource = studentsTable;

			// Match the table fields to the grid columns
			colStudentID->DataPropertyName = "StudentID";
			colFullName->DataPropertyName = "FullName";
			colEmail->DataPropertyName = "Email";
			colPhone->DataPropertyName = "Phone";
			colProgramme->DataPropertyName = "Programme";
			colAdmissionYear->DataPropertyName = "AdmissionYear";
			colAcademicStatus->DataPropertyName = "AcademicStatus";
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~StudentManagementForm()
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
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnClear;
	private: System::Windows::Forms::GroupBox^ grpStudentRecords;
	private: System::Windows::Forms::DataGridView^ dgvStudents;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colStudentID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colFullName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colEmail;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colPhone;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colProgramme;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colAdmissionYear;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colAcademicStatus;

		   // Student records storage
	private:
		DataTable^ studentsTable;

		// Student ID counter
	private:
		int nextStudentNumber = 1;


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
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			this->pnlHeader = (gcnew System::Windows::Forms::Panel());
			this->lblSubtitle = (gcnew System::Windows::Forms::Label());
			this->lblSystemName = (gcnew System::Windows::Forms::Label());
			this->StudentInfo = (gcnew System::Windows::Forms::GroupBox());
			this->cmbAcademicStatus = (gcnew System::Windows::Forms::ComboBox());
			this->cmbProgramme = (gcnew System::Windows::Forms::ComboBox());
			this->dtpDateOfBirth = (gcnew System::Windows::Forms::DateTimePicker());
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
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->grpStudentRecords = (gcnew System::Windows::Forms::GroupBox());
			this->dgvStudents = (gcnew System::Windows::Forms::DataGridView());
			this->colStudentID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colFullName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colEmail = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colPhone = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colProgramme = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colAdmissionYear = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colAcademicStatus = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->pnlHeader->SuspendLayout();
			this->StudentInfo->SuspendLayout();
			this->grpStudentRecords->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudents))->BeginInit();
			this->SuspendLayout();
			// 
			// pnlHeader
			// 
			this->pnlHeader->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->pnlHeader->Controls->Add(this->lblSubtitle);
			this->pnlHeader->Controls->Add(this->lblSystemName);
			this->pnlHeader->Location = System::Drawing::Point(12, 8);
			this->pnlHeader->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->pnlHeader->Name = L"pnlHeader";
			this->pnlHeader->Size = System::Drawing::Size(942, 35);
			this->pnlHeader->TabIndex = 0;
			// 
			// lblSubtitle
			// 
			this->lblSubtitle->AutoSize = true;
			this->lblSubtitle->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblSubtitle->ForeColor = System::Drawing::Color::White;
			this->lblSubtitle->Location = System::Drawing::Point(154, 8);
			this->lblSubtitle->Name = L"lblSubtitle";
			this->lblSubtitle->Size = System::Drawing::Size(558, 29);
			this->lblSubtitle->TabIndex = 3;
			this->lblSubtitle->Text = L"Add, view, update and manage student records";
			// 
			// lblSystemName
			// 
			this->lblSystemName->AutoSize = true;
			this->lblSystemName->ForeColor = System::Drawing::Color::White;
			this->lblSystemName->Location = System::Drawing::Point(20, 8);
			this->lblSystemName->Name = L"lblSystemName";
			this->lblSystemName->Size = System::Drawing::Size(0, 16);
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
			this->StudentInfo->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->StudentInfo->Location = System::Drawing::Point(16, 48);
			this->StudentInfo->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->StudentInfo->Name = L"StudentInfo";
			this->StudentInfo->Padding = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->StudentInfo->Size = System::Drawing::Size(715, 347);
			this->StudentInfo->TabIndex = 1;
			this->StudentInfo->TabStop = false;
			this->StudentInfo->Text = L"Student Information";
			this->StudentInfo->Enter += gcnew System::EventHandler(this, &StudentManagementForm::StudentInfo_Enter);
			// 
			// cmbAcademicStatus
			// 
			this->cmbAcademicStatus->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbAcademicStatus->FormattingEnabled = true;
			this->cmbAcademicStatus->Items->AddRange(gcnew cli::array< System::Object^  >(21) {
				L"Active", L"", L"", L"", L"", L"Deferred",
					L"", L"", L"", L"", L"Suspended", L"", L"", L"", L"", L"Graduated", L"", L"", L"", L"", L"Withdrawn"
			});
			this->cmbAcademicStatus->Location = System::Drawing::Point(345, 294);
			this->cmbAcademicStatus->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->cmbAcademicStatus->Name = L"cmbAcademicStatus";
			this->cmbAcademicStatus->Size = System::Drawing::Size(128, 24);
			this->cmbAcademicStatus->TabIndex = 19;
			// 
			// cmbProgramme
			// 
			this->cmbProgramme->FormattingEnabled = true;
			this->cmbProgramme->Location = System::Drawing::Point(345, 232);
			this->cmbProgramme->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->cmbProgramme->Name = L"cmbProgramme";
			this->cmbProgramme->Size = System::Drawing::Size(115, 24);
			this->cmbProgramme->TabIndex = 18;
			// 
			// dtpDateOfBirth
			// 
			this->dtpDateOfBirth->Location = System::Drawing::Point(39, 234);
			this->dtpDateOfBirth->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->dtpDateOfBirth->Name = L"dtpDateOfBirth";
			this->dtpDateOfBirth->Size = System::Drawing::Size(239, 22);
			this->dtpDateOfBirth->TabIndex = 17;
			// 
			// txtAdmissionYear
			// 
			this->txtAdmissionYear->Location = System::Drawing::Point(37, 294);
			this->txtAdmissionYear->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->txtAdmissionYear->Name = L"txtAdmissionYear";
			this->txtAdmissionYear->Size = System::Drawing::Size(133, 22);
			this->txtAdmissionYear->TabIndex = 16;
			// 
			// txtAddress
			// 
			this->txtAddress->Location = System::Drawing::Point(39, 169);
			this->txtAddress->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->txtAddress->Name = L"txtAddress";
			this->txtAddress->Size = System::Drawing::Size(472, 22);
			this->txtAddress->TabIndex = 13;
			// 
			// txtPhone
			// 
			this->txtPhone->Location = System::Drawing::Point(345, 100);
			this->txtPhone->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->txtPhone->Name = L"txtPhone";
			this->txtPhone->Size = System::Drawing::Size(136, 22);
			this->txtPhone->TabIndex = 12;
			// 
			// txtEmail
			// 
			this->txtEmail->Location = System::Drawing::Point(39, 100);
			this->txtEmail->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(185, 22);
			this->txtEmail->TabIndex = 11;
			// 
			// txtFullName
			// 
			this->txtFullName->Location = System::Drawing::Point(345, 44);
			this->txtFullName->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->txtFullName->Name = L"txtFullName";
			this->txtFullName->Size = System::Drawing::Size(288, 22);
			this->txtFullName->TabIndex = 10;
			// 
			// txtStudentID
			// 
			this->txtStudentID->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(241)));
			this->txtStudentID->Location = System::Drawing::Point(39, 44);
			this->txtStudentID->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->txtStudentID->Name = L"txtStudentID";
			this->txtStudentID->ReadOnly = true;
			this->txtStudentID->Size = System::Drawing::Size(88, 22);
			this->txtStudentID->TabIndex = 9;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(341, 268);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(108, 16);
			this->label9->TabIndex = 8;
			this->label9->Text = L"Academic Status";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(36, 268);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(102, 16);
			this->label8->TabIndex = 7;
			this->label8->Text = L"Admission Year";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(341, 207);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(78, 16);
			this->label7->TabIndex = 6;
			this->label7->Text = L"Programme";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(38, 207);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(79, 16);
			this->label6->TabIndex = 5;
			this->label6->Text = L"Date of Birth";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(36, 143);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(129, 16);
			this->label5->TabIndex = 4;
			this->label5->Text = L"Residential Address";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(341, 82);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(97, 16);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Phone Number";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(36, 82);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(95, 16);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Email Address";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(341, 26);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(68, 16);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Full Name";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(36, 26);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(68, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Student ID";
			// 
			// btnClear
			// 
			this->btnClear->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnClear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClear->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnClear->ForeColor = System::Drawing::Color::White;
			this->btnClear->Location = System::Drawing::Point(794, 290);
			this->btnClear->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(105, 42);
			this->btnClear->TabIndex = 23;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = false;
			// 
			// btnDelete
			// 
			this->btnDelete->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(115)), static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->btnDelete->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDelete->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDelete->ForeColor = System::Drawing::Color::White;
			this->btnDelete->Location = System::Drawing::Point(794, 217);
			this->btnDelete->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(105, 40);
			this->btnDelete->TabIndex = 22;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = false;
			this->btnDelete->Click += gcnew System::EventHandler(this, &StudentManagementForm::btnDelete_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnUpdate->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnUpdate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnUpdate->ForeColor = System::Drawing::Color::White;
			this->btnUpdate->Location = System::Drawing::Point(794, 138);
			this->btnUpdate->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(105, 40);
			this->btnUpdate->TabIndex = 21;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = false;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &StudentManagementForm::btnUpdate_Click);
			// 
			// btnAdd
			// 
			this->btnAdd->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnAdd->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAdd->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnAdd->ForeColor = System::Drawing::Color::White;
			this->btnAdd->Location = System::Drawing::Point(794, 62);
			this->btnAdd->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(105, 40);
			this->btnAdd->TabIndex = 20;
			this->btnAdd->Text = L"Add ";
			this->btnAdd->UseVisualStyleBackColor = false;
			this->btnAdd->Click += gcnew System::EventHandler(this, &StudentManagementForm::btnAdd_Click);
			// 
			// grpStudentRecords
			// 
			this->grpStudentRecords->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->grpStudentRecords->Controls->Add(this->dgvStudents);
			this->grpStudentRecords->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->grpStudentRecords->Location = System::Drawing::Point(12, 400);
			this->grpStudentRecords->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->grpStudentRecords->Name = L"grpStudentRecords";
			this->grpStudentRecords->Padding = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->grpStudentRecords->Size = System::Drawing::Size(932, 286);
			this->grpStudentRecords->TabIndex = 2;
			this->grpStudentRecords->TabStop = false;
			this->grpStudentRecords->Text = L"Student Records";
			// 
			// dgvStudents
			// 
			this->dgvStudents->AllowUserToAddRows = false;
			this->dgvStudents->AllowUserToDeleteRows = false;
			this->dgvStudents->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvStudents->BackgroundColor = System::Drawing::Color::White;
			dataGridViewCellStyle1->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			dataGridViewCellStyle1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			dataGridViewCellStyle1->ForeColor = System::Drawing::Color::White;
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::Color::White;
			dataGridViewCellStyle1->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->dgvStudents->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle1;
			this->dgvStudents->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvStudents->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(7) {
				this->colStudentID,
					this->colFullName, this->colEmail, this->colPhone, this->colProgramme, this->colAdmissionYear, this->colAcademicStatus
			});
			this->dgvStudents->Location = System::Drawing::Point(6, 20);
			this->dgvStudents->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->dgvStudents->MultiSelect = false;
			this->dgvStudents->Name = L"dgvStudents";
			this->dgvStudents->ReadOnly = true;
			this->dgvStudents->RowHeadersVisible = false;
			this->dgvStudents->RowHeadersWidth = 62;
			this->dgvStudents->RowTemplate->Height = 28;
			this->dgvStudents->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvStudents->Size = System::Drawing::Size(922, 258);
			this->dgvStudents->TabIndex = 0;
			this->dgvStudents->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &StudentManagementForm::dgvStudents_CellContentClick);
			// 
			// colStudentID
			// 
			this->colStudentID->HeaderText = L"Student ID";
			this->colStudentID->MinimumWidth = 8;
			this->colStudentID->Name = L"colStudentID";
			this->colStudentID->ReadOnly = true;
			// 
			// colFullName
			// 
			this->colFullName->HeaderText = L"Full Name";
			this->colFullName->MinimumWidth = 8;
			this->colFullName->Name = L"colFullName";
			this->colFullName->ReadOnly = true;
			// 
			// colEmail
			// 
			this->colEmail->HeaderText = L"Email Address";
			this->colEmail->MinimumWidth = 8;
			this->colEmail->Name = L"colEmail";
			this->colEmail->ReadOnly = true;
			// 
			// colPhone
			// 
			this->colPhone->HeaderText = L"Phone Number";
			this->colPhone->MinimumWidth = 8;
			this->colPhone->Name = L"colPhone";
			this->colPhone->ReadOnly = true;
			// 
			// colProgramme
			// 
			this->colProgramme->HeaderText = L"Programme";
			this->colProgramme->MinimumWidth = 8;
			this->colProgramme->Name = L"colProgramme";
			this->colProgramme->ReadOnly = true;
			// 
			// colAdmissionYear
			// 
			this->colAdmissionYear->HeaderText = L"Admission Year";
			this->colAdmissionYear->MinimumWidth = 8;
			this->colAdmissionYear->Name = L"colAdmissionYear";
			this->colAdmissionYear->ReadOnly = true;
			// 
			// colAcademicStatus
			// 
			this->colAcademicStatus->HeaderText = L"Academic Status";
			this->colAcademicStatus->MinimumWidth = 8;
			this->colAcademicStatus->Name = L"colAcademicStatus";
			this->colAcademicStatus->ReadOnly = true;
			// 
			// StudentManagementForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(241)));
			this->ClientSize = System::Drawing::Size(971, 687);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->grpStudentRecords);
			this->Controls->Add(this->StudentInfo);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->pnlHeader);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->btnUpdate);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->Name = L"StudentManagementForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Student Management";
			this->Load += gcnew System::EventHandler(this, &StudentManagementForm::StudentManagementForm_Load);
			this->pnlHeader->ResumeLayout(false);
			this->pnlHeader->PerformLayout();
			this->StudentInfo->ResumeLayout(false);
			this->StudentInfo->PerformLayout();
			this->grpStudentRecords->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudents))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion



	private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {

		if (String::IsNullOrWhiteSpace(txtFullName->Text) ||
			String::IsNullOrWhiteSpace(txtEmail->Text) ||
			String::IsNullOrWhiteSpace(txtPhone->Text) ||
			String::IsNullOrWhiteSpace(txtAdmissionYear->Text) ||
			cmbProgramme->SelectedIndex == -1 ||
			cmbAcademicStatus->SelectedIndex == -1)
		{
			MessageBox::Show("Please complete all required fields.",
				"Missing Information");
			return;
		}

		int admissionYear;

		if (!Int32::TryParse(txtAdmissionYear->Text, admissionYear))
		{
			MessageBox::Show("Admission year must be a number.",
				"Invalid Admission Year");
			return;
		}

		MySqlConnection^ connection = Database::GetConnection();
		MySqlTransaction^ transaction = nullptr;

		try
		{
			connection;
			transaction = connection->BeginTransaction();

			int programmeID;

			String^ programmeName = cmbProgramme->SelectedItem->ToString();

			MySqlCommand^ programmeCommand =
				gcnew MySqlCommand(
					"SELECT programmeID FROM programmes WHERE programmeName = @name",
					connection);

			programmeCommand->Transaction = transaction;
			programmeCommand->Parameters->AddWithValue("@name", programmeName);

			Object^ programmeResult = programmeCommand->ExecuteScalar();

			if (programmeResult == nullptr ||
				programmeResult == DBNull::Value)
			{
				throw gcnew Exception("Selected programme was not found in the database.");
			}

			programmeID = Convert::ToInt32(programmeResult);

			MySqlCommand^ personCommand =
				gcnew MySqlCommand(
					"INSERT INTO persons "
					"(fullName, email, phoneNo, address, dateOfBirth) "
					"VALUES "
					"(@fullName, @email, @phone, @address, @dob)",
					connection);

			personCommand->Transaction = transaction;

			personCommand->Parameters->AddWithValue(
				"@fullName", txtFullName->Text);

			personCommand->Parameters->AddWithValue(
				"@email", txtEmail->Text);

			personCommand->Parameters->AddWithValue(
				"@phone", txtPhone->Text);

			personCommand->Parameters->AddWithValue(
				"@address", txtAddress->Text);

			personCommand->Parameters->AddWithValue(
				"@dob", dtpDateOfBirth->Value.ToString("yyyy-MM-dd"));

			personCommand->ExecuteNonQuery();

			MySqlCommand^ idCommand =
				gcnew MySqlCommand(
					"SELECT LAST_INSERT_ID()",
					connection);

			idCommand->Transaction = transaction;

			int personID = Convert::ToInt32(idCommand->ExecuteScalar());

			MySqlCommand^ studentCommand =
				gcnew MySqlCommand(
					"INSERT INTO students "
					"(studentID, personID, programmeID, admissionYear, academicStatus) "
					"VALUES "
					"(@studentID, @personID, @programmeID, @year, @status)",
					connection);

			studentCommand->Transaction = transaction;

			studentCommand->Parameters->AddWithValue("@studentID", txtStudentID->Text);

			studentCommand->Parameters->AddWithValue("@personID", personID);

			studentCommand->Parameters->AddWithValue("@programmeID", programmeID);

			studentCommand->Parameters->AddWithValue("@year", admissionYear);

			studentCommand->Parameters->AddWithValue("@status", cmbAcademicStatus->SelectedItem->ToString());

			studentCommand->ExecuteNonQuery();

			transaction->Commit();

			DataRow^ newRow = studentsTable->NewRow();

			newRow["StudentID"] = txtStudentID->Text;
			newRow["FullName"] = txtFullName->Text;
			newRow["Email"] = txtEmail->Text;
			newRow["Phone"] = txtPhone->Text;
			newRow["Address"] = txtAddress->Text;
			newRow["DateOfBirth"] =
				dtpDateOfBirth->Value.ToString("yyyy-MM-dd");
			newRow["Programme"] = programmeName;
			newRow["AdmissionYear"] = admissionYear.ToString();
			newRow["AcademicStatus"] =
				cmbAcademicStatus->SelectedItem->ToString();

			studentsTable->Rows->Add(newRow);

			nextStudentNumber++;

			txtStudentID->Text = "ASH" + nextStudentNumber.ToString("D3");

			MessageBox::Show(
				"Student record saved to the database successfully!",
				"Success");
		}
		catch (Exception^ ex)
		{
			if (transaction != nullptr)
			{
				transaction->Rollback();
			}

			MessageBox::Show(
				"Could not save student:\n" + ex->Message,
				"Database Error");
		}
		finally
		{
			if (connection->State == System::Data::ConnectionState::Open)
			{
				connection->Close();
			}
		}
	}




	private: System::Void btnUpdate_Click(
		System::Object^ sender,
		System::EventArgs^ e)
	{
		if (dgvStudents->SelectedRows->Count == 0)
		{
			MessageBox::Show(
				"Please select a student record to update.",
				"No Student Selected");
			return;
		}

		if (cmbProgramme->SelectedIndex == -1 ||
			cmbAcademicStatus->SelectedIndex == -1)
		{
			MessageBox::Show(
				"Please select a programme and academic status.",
				"Missing Information");
			return;
		}

		int admissionYear;

		if (!Int32::TryParse(txtAdmissionYear->Text, admissionYear))
		{
			MessageBox::Show(
				"Admission year must be a number.",
				"Invalid Admission Year");
			return;
		}

		int rowIndex = dgvStudents->SelectedRows[0]->Index;
		DataRow^ selectedRow = studentsTable->Rows[rowIndex];

		String^ studentID = selectedRow["StudentID"]->ToString();
		String^ programmeName = cmbProgramme->SelectedItem->ToString();

		MySqlConnection^ connection = Database::GetConnection();

		try
		{
			connection;

			MySqlTransaction^ transaction = connection->BeginTransaction();

			try
			{
				MySqlCommand^ programmeCommand =
					gcnew MySqlCommand(
						"SELECT programmeID FROM programmes WHERE programmeName = @name",
						connection);

				programmeCommand->Transaction = transaction;
				programmeCommand->Parameters->AddWithValue(
					"@name", programmeName);

				Object^ programmeResult = programmeCommand->ExecuteScalar();

				if (programmeResult == nullptr ||
					programmeResult == DBNull::Value)
				{
					throw gcnew Exception(
						"Selected programme was not found in the database.");
				}

				int programmeID = Convert::ToInt32(programmeResult);

				MySqlCommand^ personCommand =
					gcnew MySqlCommand(
						"UPDATE persons SET "
						"fullName = @fullName, "
						"email = @email, "
						"phoneNo = @phone, "
						"address = @address, "
						"dateOfBirth = @dob "
						"WHERE personID = "
						"(SELECT personID FROM students WHERE studentID = @studentID)",
						connection);

				personCommand->Transaction = transaction;

				personCommand->Parameters->AddWithValue(
					"@fullName", txtFullName->Text);
				personCommand->Parameters->AddWithValue(
					"@email", txtEmail->Text);
				personCommand->Parameters->AddWithValue(
					"@phone", txtPhone->Text);
				personCommand->Parameters->AddWithValue(
					"@address", txtAddress->Text);
				personCommand->Parameters->AddWithValue(
					"@dob", dtpDateOfBirth->Value.ToString("yyyy-MM-dd"));
				personCommand->Parameters->AddWithValue(
					"@studentID", studentID);

				personCommand->ExecuteNonQuery();

				MySqlCommand^ studentCommand =
					gcnew MySqlCommand(
						"UPDATE students SET "
						"programmeID = @programmeID, "
						"admissionYear = @year, "
						"academicStatus = @status "
						"WHERE studentID = @studentID",
						connection);

				studentCommand->Transaction = transaction;

				studentCommand->Parameters->AddWithValue(
					"@programmeID", programmeID);
				studentCommand->Parameters->AddWithValue(
					"@year", admissionYear);
				studentCommand->Parameters->AddWithValue(
					"@status", cmbAcademicStatus->SelectedItem->ToString());
				studentCommand->Parameters->AddWithValue(
					"@studentID", studentID);

				studentCommand->ExecuteNonQuery();

				transaction->Commit();
			}
			catch (Exception^)
			{
				transaction->Rollback();
				throw;
			}

			selectedRow["FullName"] = txtFullName->Text;
			selectedRow["Email"] = txtEmail->Text;
			selectedRow["Phone"] = txtPhone->Text;
			selectedRow["Address"] = txtAddress->Text;
			selectedRow["DateOfBirth"] =dtpDateOfBirth->Value.ToString("yyyy-MM-dd");
			selectedRow["Programme"] = programmeName;
			selectedRow["AdmissionYear"] = admissionYear.ToString();
			selectedRow["AcademicStatus"] =
				cmbAcademicStatus->SelectedItem->ToString();

			MessageBox::Show(
				"Student record updated successfully!",
				"Success");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show(
				"Could not update student:\n" + ex->Message,
				"Database Error");
		}
		finally
		{
			connection->Close();
		}
	}


	private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {

		if (dgvStudents->SelectedRows->Count == 0)
		{
			MessageBox::Show(
				"Please select a student record to delete.",
				"No Student Selected");
			return;
		}

		if (MessageBox::Show(
			"Are you sure you want to delete this student?",
			"Confirm Delete",
			MessageBoxButtons::YesNo,
			MessageBoxIcon::Warning) != System::Windows::Forms::DialogResult::Yes)
		{
			return;
		}

		int rowIndex = dgvStudents->SelectedRows[0]->Index;
		DataRow^ selectedRow = studentsTable->Rows[rowIndex];

		String^ studentID = selectedRow["StudentID"]->ToString();

		MySqlConnection^ connection = Database::GetConnection();

		try
		{
			connection;

			MySqlTransaction^ transaction = connection->BeginTransaction();

			try
			{
				MySqlCommand^ personCommand =
					gcnew MySqlCommand(
						"DELETE FROM persons WHERE personID = (SELECT personID FROM students WHERE studentID = @studentID)",
						connection);

				personCommand->Transaction = transaction;
				personCommand->Parameters->AddWithValue(
					"@studentID", studentID);

				MySqlCommand^ studentCommand =
					gcnew MySqlCommand(
						"DELETE FROM students WHERE studentID = @studentID",
						connection);

				studentCommand->Transaction = transaction;
				studentCommand->Parameters->AddWithValue("@studentID", studentID);

				studentCommand->ExecuteNonQuery();
				personCommand->ExecuteNonQuery();

				transaction->Commit();
			}
			catch (Exception^)
			{
				transaction->Rollback();
				throw;
			}

			studentsTable->Rows->Remove(selectedRow);

			MessageBox::Show("Student record deleted successfully!","Success");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Could not delete student:\n" + ex->Message,"Database Error");
		}
		finally
		{
			connection->Close();
		}
	}



	private: System::Void btnClear_Click(
		System::Object^ sender,
		System::EventArgs^ e)
	{
		txtFullName->Clear();
		txtEmail->Clear();
		txtPhone->Clear();
		txtAddress->Clear();
		txtAdmissionYear->Clear();

		cmbProgramme->SelectedIndex = -1;
		cmbAcademicStatus->SelectedIndex = -1;

		dtpDateOfBirth->Value = DateTime::Now;

		dgvStudents->ClearSelection();

		txtStudentID->Text = "ASH" + nextStudentNumber.ToString("D3");
	}


	private: System::Void dgvStudents_CellContentClick(
		System::Object^ sender,
		System::Windows::Forms::DataGridViewCellEventArgs^ e)
	{
		if (e->RowIndex < 0)
			return;

		DataRow^ selectedRow = studentsTable->Rows[e->RowIndex];

		txtStudentID->Text = selectedRow["StudentID"]->ToString();
		txtFullName->Text = selectedRow["FullName"]->ToString();
		txtEmail->Text = selectedRow["Email"]->ToString();
		txtPhone->Text = selectedRow["Phone"]->ToString();
		txtAddress->Text = selectedRow["Address"]->ToString();

		txtAdmissionYear->Text =
			selectedRow["AdmissionYear"]->ToString();

		dtpDateOfBirth->Value =
			DateTime::Parse(selectedRow["DateOfBirth"]->ToString());

		cmbProgramme->SelectedItem =
			selectedRow["Programme"]->ToString();

		cmbAcademicStatus->SelectedItem =
			selectedRow["AcademicStatus"]->ToString();
	}

	private: System::Void StudentManagementForm_Load(System::Object^ sender, System::EventArgs^ e)
	{
		MySqlConnection^ connection = nullptr;
		try
		{
			connection = Database::GetConnection();

			String^ query =
				"SELECT s.studentID, p.fullName, p.email, p.phoneNo, p.address, "
				"DATE_FORMAT(p.dateOfBirth, '%Y-%m-%d') AS dateOfBirth, "
				"pr.programmeName, s.admissionYear, s.academicStatus "
				"FROM students s "
				"INNER JOIN persons p ON s.personID = p.personID "
				"INNER JOIN programmes pr ON s.programmeID = pr.programmeID "
				"ORDER BY s.studentID ASC";

			MySqlCommand^ cmd = gcnew MySqlCommand(query, connection);
			MySqlDataReader^ reader = cmd->ExecuteReader();

			studentsTable->Rows->Clear();
			int maxNum = 0;

			while (reader->Read())
			{
				String^ sid = reader["studentID"]->ToString();

				DataRow^ row = studentsTable->NewRow();
				row["StudentID"] = sid;
				row["FullName"] = reader["fullName"]->ToString();
				row["Email"] = reader["email"]->ToString();
				row["Phone"] = reader["phoneNo"]->ToString();
				row["Address"] = reader["address"]->ToString();
				row["DateOfBirth"] = reader["dateOfBirth"]->ToString();
				row["Programme"] = reader["programmeName"]->ToString();
				row["AdmissionYear"] = reader["admissionYear"]->ToString();
				row["AcademicStatus"] = reader["academicStatus"]->ToString();
				studentsTable->Rows->Add(row);

				if (sid->StartsWith("ASH") && sid->Length > 3)
				{
					int num = 0;
					if (Int32::TryParse(sid->Substring(3), num) && num > maxNum)
						maxNum = num;
				}
			}
			reader->Close();

			nextStudentNumber = maxNum + 1;
			txtStudentID->Text = "ASH" + nextStudentNumber.ToString("D3");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading students:\n" + ex->Message, "Database Error");
		}
		finally
		{
			if (connection != nullptr && connection->State == System::Data::ConnectionState::Open)
				connection->Close();
		}
	}
	private: System::Void StudentInfo_Enter(System::Object^ sender, System::EventArgs^ e) {
	}
};
}
