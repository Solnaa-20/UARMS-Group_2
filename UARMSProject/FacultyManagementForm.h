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
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ txtFacultyID;

	private: System::Windows::Forms::TextBox^ txtDepartmentID;

	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ txtPersonID;

	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnView;
	private: System::Windows::Forms::Button^ btnDelete;





	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::DataGridView^ dgvFaculty;

	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Button^ btnCourseManagement;
	private: System::Windows::Forms::Button^ gradeForm;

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
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->txtFacultyID = (gcnew System::Windows::Forms::TextBox());
			this->txtDepartmentID = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtPersonID = (gcnew System::Windows::Forms::TextBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnView = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->dgvFaculty = (gcnew System::Windows::Forms::DataGridView());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->btnCourseManagement = (gcnew System::Windows::Forms::Button());
			this->gradeForm = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvFaculty))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label1->Location = System::Drawing::Point(25, 106);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(66, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Faculty ID";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label2->Location = System::Drawing::Point(310, 106);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(93, 16);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Department ID";
			this->label2->Click += gcnew System::EventHandler(this, &FacultyManagementForm::label2_Click);
			// 
			// txtFacultyID
			// 
			this->txtFacultyID->BackColor = System::Drawing::Color::White;
			this->txtFacultyID->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtFacultyID->Location = System::Drawing::Point(28, 134);
			this->txtFacultyID->Name = L"txtFacultyID";
			this->txtFacultyID->Size = System::Drawing::Size(228, 22);
			this->txtFacultyID->TabIndex = 2;
			this->txtFacultyID->TextChanged += gcnew System::EventHandler(this, &FacultyManagementForm::textBox1_TextChanged);
			// 
			// txtDepartmentID
			// 
			this->txtDepartmentID->BackColor = System::Drawing::Color::White;
			this->txtDepartmentID->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtDepartmentID->Location = System::Drawing::Point(313, 134);
			this->txtDepartmentID->Name = L"txtDepartmentID";
			this->txtDepartmentID->Size = System::Drawing::Size(228, 22);
			this->txtDepartmentID->TabIndex = 3;
			this->txtDepartmentID->TextChanged += gcnew System::EventHandler(this, &FacultyManagementForm::txtDepartmentID_TextChanged);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label3->Location = System::Drawing::Point(25, 200);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(69, 16);
			this->label3->TabIndex = 4;
			this->label3->Text = L"Person  ID";
			// 
			// txtPersonID
			// 
			this->txtPersonID->BackColor = System::Drawing::Color::White;
			this->txtPersonID->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtPersonID->Location = System::Drawing::Point(28, 243);
			this->txtPersonID->Name = L"txtPersonID";
			this->txtPersonID->Size = System::Drawing::Size(228, 22);
			this->txtPersonID->TabIndex = 5;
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
			this->dgvFaculty->ColumnHeadersDefaultCellStyle->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->dgvFaculty->ColumnHeadersDefaultCellStyle->ForeColor = System::Drawing::Color::White;
			this->dgvFaculty->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvFaculty->DefaultCellStyle->BackColor = System::Drawing::Color::White;
			this->dgvFaculty->DefaultCellStyle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->dgvFaculty->DefaultCellStyle->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dgvFaculty->DefaultCellStyle->SelectionForeColor = System::Drawing::Color::White;
			this->dgvFaculty->EnableHeadersVisualStyles = false;
			this->dgvFaculty->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dgvFaculty->Location = System::Drawing::Point(28, 410);
			this->dgvFaculty->Name = L"dgvFaculty";
			this->dgvFaculty->RowHeadersDefaultCellStyle->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dgvFaculty->RowHeadersDefaultCellStyle->ForeColor = System::Drawing::Color::White;
			this->dgvFaculty->RowHeadersWidth = 51;
			this->dgvFaculty->RowTemplate->Height = 24;
			this->dgvFaculty->Size = System::Drawing::Size(670, 150);
			this->dgvFaculty->TabIndex = 11;
			this->dgvFaculty->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &FacultyManagementForm::dgvFaculty_CellContentClick);
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->panel1->Location = System::Drawing::Point(32, 22);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(868, 61);
			this->panel1->TabIndex = 12;
			//
			// btnCourseManagement
			//
			this->btnCourseManagement->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnCourseManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCourseManagement->ForeColor = System::Drawing::Color::White;
			this->btnCourseManagement->Location = System::Drawing::Point(331, 244);
			this->btnCourseManagement->Name = L"btnCourseManagement";
			this->btnCourseManagement->Size = System::Drawing::Size(104, 23);
			this->btnCourseManagement->TabIndex = 13;
			this->btnCourseManagement->Text = L"Course Management";
			this->btnCourseManagement->UseVisualStyleBackColor = false;
			this->btnCourseManagement->Click += gcnew System::EventHandler(this, &FacultyManagementForm::btnCourseManagement_Click);
			//
			// gradeForm
			//
			this->gradeForm->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->gradeForm->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->gradeForm->ForeColor = System::Drawing::Color::White;
			this->gradeForm->Location = System::Drawing::Point(466, 242);
			this->gradeForm->Name = L"gradeForm";
			this->gradeForm->Size = System::Drawing::Size(75, 23);
			this->gradeForm->TabIndex = 14;
			this->gradeForm->Text = L"Grade Management";
			this->gradeForm->UseVisualStyleBackColor = false;
			this->gradeForm->Click += gcnew System::EventHandler(this, &FacultyManagementForm::button1_Click);
			//
			// FacultyManagementForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->ClientSize = System::Drawing::Size(912, 529);
			this->Controls->Add(this->gradeForm);
			this->Controls->Add(this->btnCourseManagement);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->dgvFaculty);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnView);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->txtPersonID);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->txtDepartmentID);
			this->Controls->Add(this->txtFacultyID);
			this->Controls->Add(this->label2);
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
	}

	private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {

		// Read the values entered in the form
		String^ facultyID = txtFacultyID->Text->Trim();
		String^ personIDText = txtPersonID->Text->Trim();
		String^ departmentIDText = txtDepartmentID->Text->Trim();

		// Check required fields
		if (facultyID == "" || personIDText == "" || departmentIDText == "")
		{
			MessageBox::Show("Please enter Faculty ID, Person ID, and Department ID.");
			return;
		}

		// Validate Person ID
		int personID;
		if (!Int32::TryParse(personIDText, personID))
		{
			MessageBox::Show("Person ID must be a number.");
			return;
		}

		// Validate Department ID
		int departmentID;
		if (!Int32::TryParse(departmentIDText, departmentID))
		{
			MessageBox::Show("Department ID must be a number.");
			return;
		}

		try
		{
			MySqlConnection^ conn = Database::GetConnection();
			conn->Open();


			String^ query =
				"INSERT INTO faculty (facultyID, personID, departmentID) "
				"VALUES (@facultyID, @personID, @departmentID)";

			MySqlCommand^ command = gcnew MySqlCommand(query, conn);

			command->Parameters->AddWithValue("@facultyID", facultyID);
			command->Parameters->AddWithValue("@personID", personID);
			command->Parameters->AddWithValue("@departmentID", departmentID);

			command->ExecuteNonQuery();

			MessageBox::Show("Faculty added successfully!");

			txtFacultyID->Clear();
			txtPersonID->Clear();
			txtDepartmentID->Clear();

			conn->Close();
		}
		catch (System::Exception^ ex)
		{
			MessageBox::Show("Error adding faculty: " + ex->Message);
		}
	}


	private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ facultyID = txtFacultyID->Text->Trim();
		String^ personIDText = txtPersonID->Text->Trim();
		String^ departmentIDText = txtDepartmentID->Text->Trim();

		if (facultyID == "" || personIDText == "" || departmentIDText == "") {
			MessageBox::Show("Please select a faculty record and enter all fields.");
			return;
		}

		int personID;
		int departmentID;

		if (!Int32::TryParse(personIDText, personID) ||
			!Int32::TryParse(departmentIDText, departmentID)) {
			MessageBox::Show("Person ID and Department ID must be numbers.");
			return;
		}

		try {
			MySqlConnection^ conn = Database::GetConnection();
			conn->Open();

			String^ query =
				"UPDATE faculty SET personID = @personID, departmentID = @departmentID "
				"WHERE facultyID = @facultyID";

			MySqlCommand^ command = gcnew MySqlCommand(query, conn);
			command->Parameters->AddWithValue("@personID", personID);
			command->Parameters->AddWithValue("@departmentID", departmentID);
			command->Parameters->AddWithValue("@facultyID", facultyID);

			int rows = command->ExecuteNonQuery();
			conn->Close();

			if (rows > 0)
				MessageBox::Show("Faculty updated successfully!");
			else
				MessageBox::Show("No matching faculty record found.");
		}
		catch (System::Exception^ ex) {
			MessageBox::Show("Error updating faculty: " + ex->Message);
		}
	}
	private: System::Void btnView_Click(System::Object^ sender, System::EventArgs^ e) {
		try
		{
			MySqlConnection^ conn = Database::GetConnection();
			conn->Open();

			String^ query = "SELECT facultyID, personID, departmentID FROM faculty";

			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			DataTable^ table = gcnew DataTable();

			adapter->Fill(table);

			dgvFaculty->DataSource = table;

			conn->Close();
		}
		catch (System::Exception^ ex)
		{
			MessageBox::Show("Error viewing faculty: " + ex->Message);
		}
	}
	private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ facultyID = txtFacultyID->Text->Trim();

		if (facultyID == "") {
			MessageBox::Show("Please enter or select a Faculty ID.");
			return;
		}

		System::Windows::Forms::DialogResult result =
			MessageBox::Show(
				"Are you sure you want to delete this faculty record?",
				"Confirm Delete",
				MessageBoxButtons::YesNo,
				MessageBoxIcon::Warning
			);

		if (result != System::Windows::Forms::DialogResult::Yes)
			return;

		try {
			MySqlConnection^ conn = Database::GetConnection();
			conn->Open();

			String^ query = "DELETE FROM faculty WHERE facultyID = @facultyID";

			MySqlCommand^ command = gcnew MySqlCommand(query, conn);
			command->Parameters->AddWithValue("@facultyID", facultyID);

			int rows = command->ExecuteNonQuery();
			conn->Close();

			if (rows > 0) {
				MessageBox::Show("Faculty deleted successfully!");
				txtFacultyID->Clear();
				txtPersonID->Clear();
				txtDepartmentID->Clear();
			}
			else {
				MessageBox::Show("No matching faculty record found.");
			}
		}
		catch (System::Exception^ ex) {
			MessageBox::Show("Error deleting faculty: " + ex->Message);
		}
	}
	private: System::Void btnCourseManagement_Click(System::Object^ sender, System::EventArgs^ e) {
		course^ courseForm = gcnew course();
		courseForm->Show();
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		GradeManagementForm^ gradeForm = gcnew GradeManagementForm();
		gradeForm->Show();
	}
	private: System::Void dgvFaculty_CellContentClick(
		System::Object^ sender,
		System::Windows::Forms::DataGridViewCellEventArgs^ e)
	{
		if (e->RowIndex < 0)
			return;

		DataGridViewRow^ row = dgvFaculty->Rows[e->RowIndex];

		txtFacultyID->Text = row->Cells["facultyID"]->Value->ToString();
		txtPersonID->Text = row->Cells["personID"]->Value->ToString();
		txtDepartmentID->Text = row->Cells["departmentID"]->Value->ToString();
	}
};
}