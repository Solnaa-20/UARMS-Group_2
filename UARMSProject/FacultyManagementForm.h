#pragma once
#include "Database.h"
#include "course.h"
#include "GradeManagementForm.h"

namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for FacultyManagementForm
	/// </summary>
	public ref class FacultyManagementForm : public System::Windows::Forms::Form
	{
	public:
		FacultyManagementForm(void)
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
		~FacultyManagementForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ lb3;

	protected:

	private: System::Windows::Forms::TextBox^ txtFacultyID;



	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ txtFullName;


	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnView;
	private: System::Windows::Forms::Button^ btnDelete;





	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::DataGridView^ dgvFaculty;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ txtPhone;
	private: System::Windows::Forms::Label^ label5;

	private: System::Windows::Forms::ComboBox^ cmbDepartment;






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
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle4 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle5 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle6 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->lb3 = (gcnew System::Windows::Forms::Label());
			this->txtFacultyID = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtFullName = (gcnew System::Windows::Forms::TextBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnView = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->dgvFaculty = (gcnew System::Windows::Forms::DataGridView());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->txtPhone = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->cmbDepartment = (gcnew System::Windows::Forms::ComboBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvFaculty))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label1->Location = System::Drawing::Point(25, 32);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(66, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Faculty ID";
			// 
			// lb3
			// 
			this->lb3->AutoSize = true;
			this->lb3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->lb3->Location = System::Drawing::Point(25, 141);
			this->lb3->Name = L"lb3";
			this->lb3->Size = System::Drawing::Size(41, 16);
			this->lb3->TabIndex = 1;
			this->lb3->Text = L"Email";
			this->lb3->Click += gcnew System::EventHandler(this, &FacultyManagementForm::label2_Click);
			// 
			// txtFacultyID
			// 
			this->txtFacultyID->BackColor = System::Drawing::Color::White;
			this->txtFacultyID->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtFacultyID->Location = System::Drawing::Point(28, 51);
			this->txtFacultyID->Name = L"txtFacultyID";
			this->txtFacultyID->Size = System::Drawing::Size(228, 22);
			this->txtFacultyID->TabIndex = 2;
			this->txtFacultyID->TextChanged += gcnew System::EventHandler(this, &FacultyManagementForm::textBox1_TextChanged);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label3->Location = System::Drawing::Point(25, 88);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(68, 16);
			this->label3->TabIndex = 4;
			this->label3->Text = L"Full Name";
			this->label3->Click += gcnew System::EventHandler(this, &FacultyManagementForm::label3_Click);
			// 
			// txtFullName
			// 
			this->txtFullName->BackColor = System::Drawing::Color::White;
			this->txtFullName->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtFullName->Location = System::Drawing::Point(28, 107);
			this->txtFullName->Name = L"txtFullName";
			this->txtFullName->Size = System::Drawing::Size(228, 22);
			this->txtFullName->TabIndex = 5;
			// 
			// btnAdd
			// 
			this->btnAdd->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnAdd->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAdd->ForeColor = System::Drawing::Color::White;
			this->btnAdd->Location = System::Drawing::Point(28, 295);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(152, 38);
			this->btnAdd->TabIndex = 6;
			this->btnAdd->Text = L"Add";
			this->btnAdd->UseVisualStyleBackColor = false;
			this->btnAdd->Click += gcnew System::EventHandler(this, &FacultyManagementForm::btnAdd_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnUpdate->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnUpdate->ForeColor = System::Drawing::Color::White;
			this->btnUpdate->Location = System::Drawing::Point(203, 295);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(141, 38);
			this->btnUpdate->TabIndex = 7;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = false;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &FacultyManagementForm::btnUpdate_Click);
			// 
			// btnView
			// 
			this->btnView->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnView->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnView->ForeColor = System::Drawing::Color::White;
			this->btnView->Location = System::Drawing::Point(378, 295);
			this->btnView->Name = L"btnView";
			this->btnView->Size = System::Drawing::Size(137, 38);
			this->btnView->TabIndex = 8;
			this->btnView->Text = L"View";
			this->btnView->UseVisualStyleBackColor = false;
			this->btnView->Click += gcnew System::EventHandler(this, &FacultyManagementForm::btnView_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(115)), static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->btnDelete->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDelete->ForeColor = System::Drawing::Color::White;
			this->btnDelete->Location = System::Drawing::Point(552, 295);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(146, 38);
			this->btnDelete->TabIndex = 9;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = false;
			this->btnDelete->Click += gcnew System::EventHandler(this, &FacultyManagementForm::btnDelete_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label4->Location = System::Drawing::Point(25, 376);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(105, 16);
			this->label4->TabIndex = 10;
			this->label4->Text = L"Faculty Records";
			// 
			// dgvFaculty
			// 
			this->dgvFaculty->BackgroundColor = System::Drawing::Color::White;
			dataGridViewCellStyle4->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			dataGridViewCellStyle4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			dataGridViewCellStyle4->ForeColor = System::Drawing::Color::White;
			dataGridViewCellStyle4->SelectionBackColor = System::Drawing::SystemColors::Highlight;
			dataGridViewCellStyle4->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle4->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->dgvFaculty->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle4;
			this->dgvFaculty->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			dataGridViewCellStyle5->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle5->BackColor = System::Drawing::Color::White;
			dataGridViewCellStyle5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			dataGridViewCellStyle5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			dataGridViewCellStyle5->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			dataGridViewCellStyle5->SelectionForeColor = System::Drawing::Color::White;
			dataGridViewCellStyle5->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->dgvFaculty->DefaultCellStyle = dataGridViewCellStyle5;
			this->dgvFaculty->EnableHeadersVisualStyles = false;
			this->dgvFaculty->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dgvFaculty->Location = System::Drawing::Point(28, 410);
			this->dgvFaculty->Name = L"dgvFaculty";
			dataGridViewCellStyle6->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			dataGridViewCellStyle6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			dataGridViewCellStyle6->ForeColor = System::Drawing::Color::White;
			dataGridViewCellStyle6->SelectionBackColor = System::Drawing::SystemColors::Highlight;
			dataGridViewCellStyle6->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle6->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->dgvFaculty->RowHeadersDefaultCellStyle = dataGridViewCellStyle6;
			this->dgvFaculty->RowHeadersWidth = 51;
			this->dgvFaculty->RowTemplate->Height = 24;
			this->dgvFaculty->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvFaculty->Size = System::Drawing::Size(670, 150);
			this->dgvFaculty->TabIndex = 11;
			this->dgvFaculty->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &FacultyManagementForm::dgvFaculty_CellContentClick);
			// 
			// txtEmail
			// 
			this->txtEmail->BackColor = System::Drawing::Color::White;
			this->txtEmail->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtEmail->Location = System::Drawing::Point(28, 170);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(228, 22);
			this->txtEmail->TabIndex = 12;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label2->Location = System::Drawing::Point(25, 205);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(97, 16);
			this->label2->TabIndex = 13;
			this->label2->Text = L"Phone Number";
			// 
			// txtPhone
			// 
			this->txtPhone->BackColor = System::Drawing::Color::White;
			this->txtPhone->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtPhone->Location = System::Drawing::Point(28, 224);
			this->txtPhone->Name = L"txtPhone";
			this->txtPhone->Size = System::Drawing::Size(228, 22);
			this->txtPhone->TabIndex = 14;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label5->Location = System::Drawing::Point(418, 32);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(77, 16);
			this->label5->TabIndex = 15;
			this->label5->Text = L"Department";
			// 
			// cmbDepartment
			// 
			this->cmbDepartment->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbDepartment->FormattingEnabled = true;
			this->cmbDepartment->Location = System::Drawing::Point(421, 51);
			this->cmbDepartment->Name = L"cmbDepartment";
			this->cmbDepartment->Size = System::Drawing::Size(227, 24);
			this->cmbDepartment->TabIndex = 18;
			this->cmbDepartment->SelectedIndexChanged += gcnew System::EventHandler(this, &FacultyManagementForm::cmbDepartment_SelectedIndexChanged);
			// 
			// FacultyManagementForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->ClientSize = System::Drawing::Size(912, 529);
			this->Controls->Add(this->cmbDepartment);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->txtPhone);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->txtEmail);
			this->Controls->Add(this->dgvFaculty);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnView);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->txtFullName);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->txtFacultyID);
			this->Controls->Add(this->lb3);
			this->Controls->Add(this->label1);
			this->Name = L"FacultyManagementForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"FacultyManagement";
			this->Load += gcnew System::EventHandler(this, &FacultyManagementForm::FacultyManagementForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvFaculty))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void txtDepartmentID_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void FacultyManagementForm_Load(System::Object^ sender, System::EventArgs^ e) {
	
		txtFacultyID->ReadOnly = true;
		MySqlConnection^ conn = nullptr;
		try
		{
			conn = Database::GetConnection();
			MySqlDataAdapter^ da = gcnew MySqlDataAdapter(
				"SELECT departmentID, departmentName FROM departments ORDER BY departmentName ASC", conn);
			DataTable^ dt = gcnew DataTable();
			da->Fill(dt);

			cmbDepartment->DataSource = dt;
			cmbDepartment->DisplayMember = "departmentName";
			cmbDepartment->ValueMember = "departmentID";
			cmbDepartment->SelectedIndex = -1;
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading departments: " + ex->Message);
		}
		finally
		{
			if (conn != nullptr && conn->State == System::Data::ConnectionState::Open)
				conn->Close();
		}

		btnView_Click(sender, e);
	}

	private: System::Void btnAdd_Click(System::Object ^ sender, System::EventArgs ^ e)
	{
		if (String::IsNullOrWhiteSpace(txtFullName->Text) ||
			String::IsNullOrWhiteSpace(txtEmail->Text) ||
			String::IsNullOrWhiteSpace(txtPhone->Text) ||
			cmbDepartment->SelectedValue == nullptr)
		{
			MessageBox::Show("Please fill in Full Name, Email, Phone Number, and select a Department.");
			return;
		}

		MySqlConnection^ conn = Database::GetConnection();
		MySqlTransaction^ tx = conn->BeginTransaction();

		try
		{
			// 1. Insert into persons
			MySqlCommand^ pCmd = gcnew MySqlCommand(
				"INSERT INTO persons (fullName, email, phoneNo) VALUES (@name, @email, @phone)", conn);
			pCmd->Transaction = tx;
			pCmd->Parameters->AddWithValue("@name", txtFullName->Text->Trim());
			pCmd->Parameters->AddWithValue("@email", txtEmail->Text->Trim());
			pCmd->Parameters->AddWithValue("@phone", txtPhone->Text->Trim());
			pCmd->ExecuteNonQuery();

			MySqlCommand^ idCmd = gcnew MySqlCommand("SELECT LAST_INSERT_ID()", conn);
			idCmd->Transaction = tx;
			int personID = Convert::ToInt32(idCmd->ExecuteScalar());
			int deptID = Convert::ToInt32(cmbDepartment->SelectedValue);

			// 2. Insert into faculty
			String^ facultyID = txtFacultyID->Text->Trim();
			MySqlCommand^ fCmd = gcnew MySqlCommand(
				"INSERT INTO faculty (personID, departmentID) VALUES (@personID, @deptID)", conn);
			fCmd->Transaction = tx;
			fCmd->Parameters->AddWithValue("@personID", personID);
			fCmd->Parameters->AddWithValue("@deptID", deptID);
			fCmd->ExecuteNonQuery();

			tx->Commit();
			MessageBox::Show("Faculty added successfully!");

			txtFacultyID->Clear();
			txtFullName->Clear();
			txtEmail->Clear();
			txtPhone->Clear();
			cmbDepartment->SelectedIndex = -1;

			btnView_Click(sender, e);
			int maxNum = 0;
			for each (DataGridViewRow ^ r in dgvFaculty->Rows)
			{
				if (r->IsNewRow || r->Cells["facultyID"]->Value == nullptr) continue;
				String^ fid = r->Cells["facultyID"]->Value->ToString();
				if (fid->StartsWith("FAC") && fid->Length > 3)
				{
					int num = 0;
					if (Int32::TryParse(fid->Substring(3), num) && num > maxNum)
						maxNum = num;
				}
			}
			txtFacultyID->Text = "FAC" + (maxNum + 1).ToString("D3");
		}
		catch (Exception^ ex)
		{
			tx->Rollback();
			MessageBox::Show("Error adding faculty: " + ex->Message);
		}
		finally
		{
			if (conn->State == System::Data::ConnectionState::Open)
				conn->Close();
		}
	}

	private: System::Void btnUpdate_Click(System::Object ^ sender, System::EventArgs ^ e)
	{
		if (String::IsNullOrWhiteSpace(txtFacultyID->Text))
		{
			MessageBox::Show("Please select a faculty record from the table first.");
			return;
		}

		if (String::IsNullOrWhiteSpace(txtFullName->Text) ||
			String::IsNullOrWhiteSpace(txtEmail->Text) ||
			String::IsNullOrWhiteSpace(txtPhone->Text) ||
			cmbDepartment->SelectedValue == nullptr)
		{
			MessageBox::Show("Please complete all fields before updating.");
			return;
		}

		String^ facultyID = txtFacultyID->Text->Trim();
		int deptID = Convert::ToInt32(cmbDepartment->SelectedValue);

		MySqlConnection^ conn = Database::GetConnection();
		MySqlTransaction^ tx = conn->BeginTransaction();

		try
		{
			MySqlCommand^ pCmd = gcnew MySqlCommand(
				"UPDATE persons SET fullName = @name, email = @email, phoneNo = @phone "
				"WHERE personID = (SELECT personID FROM faculty WHERE facultyID = @facultyID)", conn);
			pCmd->Transaction = tx;
			pCmd->Parameters->AddWithValue("@name", txtFullName->Text->Trim());
			pCmd->Parameters->AddWithValue("@email", txtEmail->Text->Trim());
			pCmd->Parameters->AddWithValue("@phone", txtPhone->Text->Trim());
			pCmd->Parameters->AddWithValue("@facultyID", facultyID);
			pCmd->ExecuteNonQuery();

			MySqlCommand^ fCmd = gcnew MySqlCommand(
				"UPDATE faculty SET departmentID = @deptID WHERE facultyID = @facultyID", conn);
			fCmd->Transaction = tx;
			fCmd->Parameters->AddWithValue("@deptID", deptID);
			fCmd->Parameters->AddWithValue("@facultyID", facultyID);
			fCmd->ExecuteNonQuery();

			tx->Commit();
			MessageBox::Show("Faculty updated successfully!");
			btnView_Click(sender, e);
		}
		catch (Exception^ ex)
		{
			tx->Rollback();
			MessageBox::Show("Error updating faculty: " + ex->Message);
		}
		finally
		{
			if (conn->State == System::Data::ConnectionState::Open)
				conn->Close();
		}
	}

	private: System::Void btnView_Click(System::Object ^ sender, System::EventArgs ^ e)
	{
		MySqlConnection^ conn = nullptr;
		try
		{
			conn = Database::GetConnection();

			String^ query =
				"SELECT f.facultyID, p.fullName, p.email, p.phoneNo, d.departmentName "
				"FROM faculty f "
				"INNER JOIN persons p ON f.personID = p.personID "
				"INNER JOIN departments d ON f.departmentID = d.departmentID "
				"ORDER BY f.facultyID ASC";

			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			DataTable^ table = gcnew DataTable();
			adapter->Fill(table);

			dgvFaculty->DataSource = table;
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error viewing faculty: " + ex->Message);
		}
		finally
		{
			if (conn != nullptr && conn->State == System::Data::ConnectionState::Open)
				conn->Close();
		}
	}

	private: System::Void btnDelete_Click(System::Object ^ sender, System::EventArgs ^ e)
	{
		if (String::IsNullOrWhiteSpace(txtFacultyID->Text))
		{
			MessageBox::Show("Please select a faculty record to delete.");
			return;
		}

		if (MessageBox::Show(
			"Are you sure you want to delete this faculty record?",
			"Confirm Delete",
			MessageBoxButtons::YesNo,
			MessageBoxIcon::Warning) != System::Windows::Forms::DialogResult::Yes)
		{
			return;
		}

		String^ facultyID = txtFacultyID->Text->Trim();
		MySqlConnection^ conn = Database::GetConnection();
		MySqlTransaction^ tx = conn->BeginTransaction();

		try
		{
			MySqlCommand^ getPersonCmd = gcnew MySqlCommand(
				"SELECT personID FROM faculty WHERE facultyID = @facultyID", conn);
			getPersonCmd->Transaction = tx;
			getPersonCmd->Parameters->AddWithValue("@facultyID", facultyID);
			int personID = Convert::ToInt32(getPersonCmd->ExecuteScalar());

			MySqlCommand^ delFacultyCmd = gcnew MySqlCommand(
				"DELETE FROM faculty WHERE facultyID = @facultyID", conn);
			delFacultyCmd->Transaction = tx;
			delFacultyCmd->Parameters->AddWithValue("@facultyID", facultyID);
			delFacultyCmd->ExecuteNonQuery();

			MySqlCommand^ delPersonCmd = gcnew MySqlCommand(
				"DELETE FROM persons WHERE personID = @personID", conn);
			delPersonCmd->Transaction = tx;
			delPersonCmd->Parameters->AddWithValue("@personID", personID);
			delPersonCmd->ExecuteNonQuery();

			tx->Commit();
			MessageBox::Show("Faculty deleted successfully!");

			txtFacultyID->Clear();
			txtFullName->Clear();
			txtEmail->Clear();
			txtPhone->Clear();
			cmbDepartment->SelectedIndex = -1;

			btnView_Click(sender, e);

			int maxNum = 0;
			for each (DataGridViewRow ^ r in dgvFaculty->Rows)
			{
				if (r->IsNewRow || r->Cells["facultyID"]->Value == nullptr) continue;
				String^ fid = r->Cells["facultyID"]->Value->ToString();
				if (fid->StartsWith("FAC") && fid->Length > 3)
				{
					int num = 0;
					if (Int32::TryParse(fid->Substring(3), num) && num > maxNum)
						maxNum = num;
				}
			}
			txtFacultyID->Text = "FAC" + (maxNum + 1).ToString("D3");
		}
		catch (Exception^ ex)
		{
			tx->Rollback();
			MessageBox::Show("Error deleting faculty: " + ex->Message);
		}
		finally
		{
			if (conn->State == System::Data::ConnectionState::Open)
				conn->Close();
		}
	}

	private: System::Void btnCourseManagement_Click(System::Object ^ sender, System::EventArgs ^ e) {
		course^ courseForm = gcnew course();
		courseForm->Show();
	}

	private: System::Void button1_Click(System::Object ^ sender, System::EventArgs ^ e) {
		GradeManagementForm^ gradeForm = gcnew GradeManagementForm();
		gradeForm->Show();
	}

	private: System::Void dgvFaculty_CellContentClick(
		System::Object ^ sender,
		System::Windows::Forms::DataGridViewCellEventArgs ^ e)
	{
		if (e->RowIndex < 0)
			return;

		DataGridViewRow^ row = dgvFaculty->Rows[e->RowIndex];

		txtFacultyID->Text = row->Cells["facultyID"]->Value->ToString();
		txtFullName->Text = row->Cells["fullName"]->Value->ToString();
		txtEmail->Text = row->Cells["email"]->Value->ToString();
		txtPhone->Text = row->Cells["phoneNo"]->Value->ToString();
		cmbDepartment->Text = row->Cells["departmentName"]->Value->ToString();
	}

	private: System::Void label3_Click(System::Object ^ sender, System::EventArgs ^ e) {
	}

	private: System::Void cmbDepartment_SelectedIndexChanged(System::Object ^ sender, System::EventArgs ^ e) {
			
	}
	};
}
	

	
