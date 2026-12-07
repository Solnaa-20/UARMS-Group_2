#pragma once
#include "Database.h"
#include "RegistrationSelectionForm.h"
namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;

	/// <summary>
	/// Summary for GradeManagementForm
	/// </summary>
	public ref class GradeManagementForm : public System::Windows::Forms::Form
	{
	public:
		GradeManagementForm(void)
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
		~GradeManagementForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::TextBox^ txtStudentID;
	private: System::Windows::Forms::Label^ btnCourseCode;
	private: System::Windows::Forms::TextBox^ txtGradePoints;

	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ txtScore;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ txtLetterGrade;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnView;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::DataGridView^ dgvGrades;
	private: System::Windows::Forms::Label^ lb4;
	private: System::Windows::Forms::TextBox^ txtGradeID;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ txtRegistrationID;
	private: System::Windows::Forms::Label^ btnSelectRegistration;
	private: System::Windows::Forms::Button^ btnSelect;
	private: System::Windows::Forms::Button^ btnCalculateGPA;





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
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->txtStudentID = (gcnew System::Windows::Forms::TextBox());
			this->btnCourseCode = (gcnew System::Windows::Forms::Label());
			this->txtGradePoints = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->txtScore = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtLetterGrade = (gcnew System::Windows::Forms::TextBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnView = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->dgvGrades = (gcnew System::Windows::Forms::DataGridView());
			this->lb4 = (gcnew System::Windows::Forms::Label());
			this->txtGradeID = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->txtRegistrationID = (gcnew System::Windows::Forms::TextBox());
			this->btnSelectRegistration = (gcnew System::Windows::Forms::Label());
			this->btnSelect = (gcnew System::Windows::Forms::Button());
			this->btnCalculateGPA = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvGrades))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label1->Location = System::Drawing::Point(10, 28);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(124, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Registration Details";
			// 
			// txtStudentID
			// 
			this->txtStudentID->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->txtStudentID->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtStudentID->Location = System::Drawing::Point(159, 22);
			this->txtStudentID->Name = L"txtStudentID";
			this->txtStudentID->ReadOnly = true;
			this->txtStudentID->Size = System::Drawing::Size(288, 22);
			this->txtStudentID->TabIndex = 1;
			// 
			// btnCourseCode
			// 
			this->btnCourseCode->AutoSize = true;
			this->btnCourseCode->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnCourseCode->Location = System::Drawing::Point(14, 65);
			this->btnCourseCode->Name = L"btnCourseCode";
			this->btnCourseCode->Size = System::Drawing::Size(85, 16);
			this->btnCourseCode->TabIndex = 2;
			this->btnCourseCode->Text = L"Grade Points";
			// 
			// txtGradePoints
			// 
			this->txtGradePoints->BackColor = System::Drawing::Color::White;
			this->txtGradePoints->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtGradePoints->Location = System::Drawing::Point(159, 59);
			this->txtGradePoints->Name = L"txtGradePoints";
			this->txtGradePoints->Size = System::Drawing::Size(288, 22);
			this->txtGradePoints->TabIndex = 3;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label2->Location = System::Drawing::Point(14, 93);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(43, 16);
			this->label2->TabIndex = 4;
			this->label2->Text = L"Score";
			// 
			// txtScore
			// 
			this->txtScore->BackColor = System::Drawing::Color::White;
			this->txtScore->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtScore->Location = System::Drawing::Point(159, 87);
			this->txtScore->Name = L"txtScore";
			this->txtScore->Size = System::Drawing::Size(288, 22);
			this->txtScore->TabIndex = 5;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label3->Location = System::Drawing::Point(14, 123);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(81, 16);
			this->label3->TabIndex = 6;
			this->label3->Text = L"Letter Grade";
			// 
			// txtLetterGrade
			// 
			this->txtLetterGrade->BackColor = System::Drawing::Color::White;
			this->txtLetterGrade->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtLetterGrade->Location = System::Drawing::Point(159, 120);
			this->txtLetterGrade->Name = L"txtLetterGrade";
			this->txtLetterGrade->Size = System::Drawing::Size(288, 22);
			this->txtLetterGrade->TabIndex = 7;
			// 
			// btnAdd
			// 
			this->btnAdd->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnAdd->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAdd->ForeColor = System::Drawing::Color::White;
			this->btnAdd->Location = System::Drawing::Point(15, 298);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(108, 35);
			this->btnAdd->TabIndex = 8;
			this->btnAdd->Text = L"Add";
			this->btnAdd->UseVisualStyleBackColor = false;
			this->btnAdd->Click += gcnew System::EventHandler(this, &GradeManagementForm::btnAdd_Click);
			// 
			// btnView
			// 
			this->btnView->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnView->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnView->ForeColor = System::Drawing::Color::White;
			this->btnView->Location = System::Drawing::Point(147, 298);
			this->btnView->Name = L"btnView";
			this->btnView->Size = System::Drawing::Size(108, 35);
			this->btnView->TabIndex = 9;
			this->btnView->Text = L"View";
			this->btnView->UseVisualStyleBackColor = false;
			this->btnView->Click += gcnew System::EventHandler(this, &GradeManagementForm::btnView_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnUpdate->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnUpdate->ForeColor = System::Drawing::Color::White;
			this->btnUpdate->Location = System::Drawing::Point(292, 298);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(108, 35);
			this->btnUpdate->TabIndex = 11;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = false;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &GradeManagementForm::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(115)), static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->btnDelete->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDelete->ForeColor = System::Drawing::Color::White;
			this->btnDelete->Location = System::Drawing::Point(429, 298);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(108, 35);
			this->btnDelete->TabIndex = 12;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = false;
			this->btnDelete->Click += gcnew System::EventHandler(this, &GradeManagementForm::btnDelete_Click);
			// 
			// dgvGrades
			// 
			this->dgvGrades->AllowUserToAddRows = false;
			this->dgvGrades->BackgroundColor = System::Drawing::Color::White;
			this->dgvGrades->ColumnHeadersDefaultCellStyle->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->dgvGrades->ColumnHeadersDefaultCellStyle->ForeColor = System::Drawing::Color::White;
			this->dgvGrades->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvGrades->DefaultCellStyle->BackColor = System::Drawing::Color::White;
			this->dgvGrades->DefaultCellStyle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->dgvGrades->DefaultCellStyle->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dgvGrades->DefaultCellStyle->SelectionForeColor = System::Drawing::Color::White;
			this->dgvGrades->EnableHeadersVisualStyles = false;
			this->dgvGrades->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dgvGrades->Location = System::Drawing::Point(15, 349);
			this->dgvGrades->MultiSelect = false;
			this->dgvGrades->Name = L"dgvGrades";
			this->dgvGrades->ReadOnly = true;
			this->dgvGrades->RowHeadersDefaultCellStyle->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dgvGrades->RowHeadersDefaultCellStyle->ForeColor = System::Drawing::Color::White;
			this->dgvGrades->RowHeadersWidth = 51;
			this->dgvGrades->RowTemplate->Height = 24;
			this->dgvGrades->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvGrades->Size = System::Drawing::Size(571, 150);
			this->dgvGrades->TabIndex = 13;
			this->dgvGrades->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &GradeManagementForm::dgvGrades_CellClick);
			// 
			// lb4
			// 
			this->lb4->AutoSize = true;
			this->lb4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->lb4->Location = System::Drawing::Point(14, 159);
			this->lb4->Name = L"lb4";
			this->lb4->Size = System::Drawing::Size(96, 16);
			this->lb4->TabIndex = 14;
			this->lb4->Text = L"Grade ID(Auto)";
			// 
			// txtGradeID
			// 
			this->txtGradeID->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->txtGradeID->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtGradeID->Location = System::Drawing::Point(159, 153);
			this->txtGradeID->Name = L"txtGradeID";
			this->txtGradeID->ReadOnly = true;
			this->txtGradeID->Size = System::Drawing::Size(288, 22);
			this->txtGradeID->TabIndex = 15;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label4->Location = System::Drawing::Point(14, 191);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(95, 16);
			this->label4->TabIndex = 16;
			this->label4->Text = L"Registration ID";
			// 
			// txtRegistrationID
			// 
			this->txtRegistrationID->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->txtRegistrationID->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtRegistrationID->Location = System::Drawing::Point(159, 191);
			this->txtRegistrationID->Name = L"txtRegistrationID";
			this->txtRegistrationID->ReadOnly = true;
			this->txtRegistrationID->Size = System::Drawing::Size(288, 22);
			this->txtRegistrationID->TabIndex = 17;
			// 
			// btnSelectRegistration
			// 
			this->btnSelectRegistration->AutoSize = true;
			this->btnSelectRegistration->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnSelectRegistration->Location = System::Drawing::Point(14, 225);
			this->btnSelectRegistration->Name = L"btnSelectRegistration";
			this->btnSelectRegistration->Size = System::Drawing::Size(120, 16);
			this->btnSelectRegistration->TabIndex = 18;
			this->btnSelectRegistration->Text = L"Select Registration";
			this->btnSelectRegistration->Click += gcnew System::EventHandler(this, &GradeManagementForm::btnSelectRegistration_Click);
			// 
			// btnSelect
			// 
			this->btnSelect->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnSelect->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSelect->ForeColor = System::Drawing::Color::White;
			this->btnSelect->Location = System::Drawing::Point(17, 254);
			this->btnSelect->Name = L"btnSelect";
			this->btnSelect->Size = System::Drawing::Size(198, 38);
			this->btnSelect->TabIndex = 20;
			this->btnSelect->Text = L"Select Registration";
			this->btnSelect->UseVisualStyleBackColor = false;
			// 
			// btnCalculateGPA
			// 
			this->btnCalculateGPA->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnCalculateGPA->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCalculateGPA->ForeColor = System::Drawing::Color::White;
			this->btnCalculateGPA->Location = System::Drawing::Point(373, 254);
			this->btnCalculateGPA->Name = L"btnCalculateGPA";
			this->btnCalculateGPA->Size = System::Drawing::Size(164, 38);
			this->btnCalculateGPA->TabIndex = 21;
			this->btnCalculateGPA->Text = L"Calculate GPA";
			this->btnCalculateGPA->UseVisualStyleBackColor = false;
			this->btnCalculateGPA->Click += gcnew System::EventHandler(this, &GradeManagementForm::btnCalculateGPA_Click);
			// 
			// GradeManagementForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->ClientSize = System::Drawing::Size(882, 553);
			this->Controls->Add(this->btnCalculateGPA);
			this->Controls->Add(this->btnSelect);
			this->Controls->Add(this->btnSelectRegistration);
			this->Controls->Add(this->txtRegistrationID);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->txtGradeID);
			this->Controls->Add(this->lb4);
			this->Controls->Add(this->dgvGrades);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnView);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->txtLetterGrade);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->txtScore);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->txtGradePoints);
			this->Controls->Add(this->btnCourseCode);
			this->Controls->Add(this->txtStudentID);
			this->Controls->Add(this->label1);
			this->Name = L"GradeManagementForm";
			this->Text = L"GradeManagement";
			this->Load += gcnew System::EventHandler(this, &GradeManagementForm::GradeManagementForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvGrades))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {

		try
		{
			if (String::IsNullOrWhiteSpace(txtRegistrationID->Text))
			{
				MessageBox::Show("Please select a course registration first.");
				return;
			}

			if (String::IsNullOrWhiteSpace(txtScore->Text) ||
				String::IsNullOrWhiteSpace(txtLetterGrade->Text) ||
				String::IsNullOrWhiteSpace(txtGradePoints->Text))
			{
				MessageBox::Show("Please enter the score, letter grade and grade points.");
				return;
			}

			int registrationID = Convert::ToInt32(txtRegistrationID->Text);
			System::Decimal score = Convert::ToDecimal(txtScore->Text);
			String^ letterGrade = txtLetterGrade->Text;
			System::Decimal gradePoints = Convert::ToDecimal(txtGradePoints->Text);

			MySqlConnection^ conn = Database::GetConnection();
			conn->Open();

			String^ query =
				"INSERT INTO grades "
				"(registrationID, score, letterGrade, gradePoints) "
				"VALUES (@registrationID, @score, @letterGrade, @gradePoints)";

			MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);

			cmd->Parameters->AddWithValue("@registrationID", registrationID);
			cmd->Parameters->AddWithValue("@score", score);
			cmd->Parameters->AddWithValue("@letterGrade", letterGrade);
			cmd->Parameters->AddWithValue("@gradePoints", gradePoints);

			cmd->ExecuteNonQuery();

			conn->Close();

			MessageBox::Show("Grade added successfully!");

			btnView_Click(sender, e);
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error adding grade: " + ex->Message);
		}

	}

	private: System::Void dgvGrades_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
		{
			if (e->RowIndex < 0)
			{
				return;
			}

			DataGridViewRow^ row = dgvGrades->Rows[e->RowIndex];

			txtGradeID->Text =
				row->Cells["gradeID"]->Value->ToString();

			txtRegistrationID->Text =
				row->Cells["registrationID"]->Value->ToString();

			txtStudentID->Text =
				row->Cells["studentID"]->Value->ToString();

			txtScore->Text =
				row->Cells["score"]->Value->ToString();

			txtLetterGrade->Text =
				row->Cells["letterGrade"]->Value->ToString();

			txtGradePoints->Text =
				row->Cells["gradePoints"]->Value->ToString();
		}
	}

	private: System::Void btnView_Click(System::Object^ sender, System::EventArgs^ e)
	{
		try
		{
			MySqlConnection^ conn = Database::GetConnection();
			conn->Open();

			String^ query =
				"SELECT g.gradeID, g.registrationID, s.studentID, "
				"g.score, g.letterGrade, g.gradePoints "
				"FROM grades g "
				"INNER JOIN courseRegistrations r "
				"ON g.registrationID = r.registrationID "
				"INNER JOIN students s "
				"ON r.studentID = s.studentID";

			MySqlDataAdapter^ adapter =
				gcnew MySqlDataAdapter(query, conn);

			DataTable^ table = gcnew DataTable();
			adapter->Fill(table);

			dgvGrades->DataSource = table;
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading grades: " + ex->Message);
		}
	}

	private: System::Void btnSelectRegistration_Click(System::Object^ sender, System::EventArgs^ e) {
		RegistrationSelectionForm^ selectionForm =
			gcnew RegistrationSelectionForm();

		if (selectionForm->ShowDialog() ==
			System::Windows::Forms::DialogResult::OK)
		{
			txtRegistrationID->Text =
				selectionForm->SelectedRegistrationID.ToString();
		}

		delete selectionForm;
	}
	private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {

		try
		{
			if (String::IsNullOrWhiteSpace(txtGradeID->Text))
			{
				MessageBox::Show("Please select a grade from the table first.");
				return;
			}

			if (String::IsNullOrWhiteSpace(txtScore->Text) ||
				String::IsNullOrWhiteSpace(txtLetterGrade->Text) ||
				String::IsNullOrWhiteSpace(txtGradePoints->Text))
			{
				MessageBox::Show("Please enter the score, letter grade and grade points.");
				return;
			}

			int gradeID = Convert::ToInt32(txtGradeID->Text);
			System::Decimal score = Convert::ToDecimal(txtScore->Text);
			String^ letterGrade = txtLetterGrade->Text;
			System::Decimal gradePoints = Convert::ToDecimal(txtGradePoints->Text);

			MySqlConnection^ conn = Database::GetConnection();
			conn->Open();

			String^ query =
				"UPDATE grades SET "
				"score = @score, "
				"letterGrade = @letterGrade, "
				"gradePoints = @gradePoints "
				"WHERE gradeID = @gradeID";

			MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);

			cmd->Parameters->AddWithValue("@score", score);
			cmd->Parameters->AddWithValue("@letterGrade", letterGrade);
			cmd->Parameters->AddWithValue("@gradePoints", gradePoints);
			cmd->Parameters->AddWithValue("@gradeID", gradeID);

			int rowsAffected = cmd->ExecuteNonQuery();

			conn->Close();

			if (rowsAffected > 0)
			{
				MessageBox::Show("Grade updated successfully!");
				btnView_Click(sender, e);
			}
			else
			{
				MessageBox::Show("No grade was updated. Please check the selected Grade ID.");
			}
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error updating grade: " + ex->Message);
		}

	}
	private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {

		try
		{
			if (String::IsNullOrWhiteSpace(txtGradeID->Text))
			{
				MessageBox::Show("Please select a grade from the table first.");
				return;
			}

			int gradeID = Convert::ToInt32(txtGradeID->Text);

			System::Windows::Forms::DialogResult result =
				System::Windows::Forms::MessageBox::Show(
					"Are you sure you want to delete this grade?",
					"Confirm Delete",
					System::Windows::Forms::MessageBoxButtons::YesNo,
					System::Windows::Forms::MessageBoxIcon::Warning
				);

			if (result != System::Windows::Forms::DialogResult::Yes)
			{
				return;
			}

			MySqlConnection^ conn = Database::GetConnection();
			conn->Open();

			String^ query =
				"DELETE FROM grades WHERE gradeID = @gradeID";

			MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
			cmd->Parameters->AddWithValue("@gradeID", gradeID);

			int rowsAffected = cmd->ExecuteNonQuery();

			conn->Close();

			if (rowsAffected > 0)
			{
				MessageBox::Show("Grade deleted successfully!");

				txtGradeID->Clear();
				txtRegistrationID->Clear();
				txtStudentID->Clear();
				txtScore->Clear();
				txtLetterGrade->Clear();
				txtGradePoints->Clear();

				btnView_Click(sender, e);
			}
			else
			{
				MessageBox::Show("No grade was deleted. Please check the selected Grade ID.");
			}
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error deleting grade: " + ex->Message);
		}

	}
	private: System::Void GradeManagementForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}

	private: System::Void btnCalculateGPA_Click(System::Object^ sender, System::EventArgs^ e) {

		String^ studentID = txtStudentID->Text->Trim();

		if (String::IsNullOrWhiteSpace(studentID))
		{
			MessageBox::Show(
				"Select a student's grade record first.",
				"GPA Calculation"
			);
			return;
		}

		try
		{
			MySqlConnection^ conn = Database::GetConnection();
			conn->Open();

			String^ query =
				"SELECT "
				"SUM(g.gradePoints * c.credits) / SUM(c.credits) "
				"FROM grades g "
				"INNER JOIN courseRegistrations r "
				"ON g.registrationID = r.registrationID "
				"INNER JOIN courses c "
				"ON r.courseCode = c.courseCode "
				"WHERE r.studentID = @studentID "
				"AND g.gradePoints IS NOT NULL "
				"AND c.credits IS NOT NULL";

			MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);

			cmd->Parameters->AddWithValue("@studentID", studentID);

			Object^ result = cmd->ExecuteScalar();

			conn->Close();

			if (result == nullptr || result == DBNull::Value)
			{
				MessageBox::Show(
					"This student has no graded course registrations.",
					"GPA Calculation"
				);
				return;
			}

			Decimal gpa = Convert::ToDecimal(result);

			MessageBox::Show(
				"Student ID: " + studentID +
				"\nGPA: " + gpa.ToString("F2"),
				"GPA Result"
			);
		}
		catch (Exception^ ex)
		{
			MessageBox::Show(
				"Error calculating GPA: " + ex->Message,
				"Database Error"
			);
		}
	}

	};
}