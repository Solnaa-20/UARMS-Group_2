#pragma once
#include "Database.h"

namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Data;
	using namespace System::Windows::Forms;
	using namespace MySql::Data::MySqlClient;

	/// <summary>
	/// Summary for CourseManagementForm
	/// </summary>
	public ref class CourseManagementForm : public System::Windows::Forms::Form
	{
	public:
		CourseManagementForm(void)
		{
			InitializeComponent();

			btnAdd->Click += gcnew System::EventHandler(this, &CourseManagementForm::btnAdd_Click);
			btnUpdate->Click += gcnew System::EventHandler(this, &CourseManagementForm::btnUpdate_Click);
			btnDelete->Click += gcnew System::EventHandler(this, &CourseManagementForm::btnDelete_Click);
			btnClear->Click += gcnew System::EventHandler(this, &CourseManagementForm::btnClear_Click);
			dvgCourses->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &CourseManagementForm::dvgCourses_CellClick);

			dvgCourses->AllowUserToAddRows = false;
			dvgCourses->ReadOnly = true;
			dvgCourses->SelectionMode = DataGridViewSelectionMode::FullRowSelect;
			dvgCourses->MultiSelect = false;

			colCourseID->Visible = false;
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~CourseManagementForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblCourseName;
	protected:

	protected:
	private: System::Windows::Forms::Label^ lblCourseCode;

	protected:


	private: System::Windows::Forms::Label^ lblCreditHours;
	private: System::Windows::Forms::Label^ lblDepartment;



	private: System::Windows::Forms::TextBox^ txtCourseCode;
	private: System::Windows::Forms::TextBox^ txtCourseName;
	private: System::Windows::Forms::TextBox^ txtCreditHours;
	private: System::Windows::Forms::ComboBox^ cmbDepartment;
	private: System::Windows::Forms::ComboBox^ cmbProgramme;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnClear;



	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::DataGridView^ dvgCourses;

	private: System::Windows::Forms::Label^ lblProgramme;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCourseID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCourseCode;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCourseName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCreditHours;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colDepartment;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colProgramme;


	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
	private:
		int nextCourseID = 1;
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->lblCourseName = (gcnew System::Windows::Forms::Label());
			this->lblCourseCode = (gcnew System::Windows::Forms::Label());
			this->lblCreditHours = (gcnew System::Windows::Forms::Label());
			this->lblDepartment = (gcnew System::Windows::Forms::Label());
			this->txtCourseCode = (gcnew System::Windows::Forms::TextBox());
			this->txtCourseName = (gcnew System::Windows::Forms::TextBox());
			this->txtCreditHours = (gcnew System::Windows::Forms::TextBox());
			this->cmbDepartment = (gcnew System::Windows::Forms::ComboBox());
			this->cmbProgramme = (gcnew System::Windows::Forms::ComboBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->dvgCourses = (gcnew System::Windows::Forms::DataGridView());
			this->colCourseID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colCourseCode = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colCourseName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colCreditHours = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colDepartment = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colProgramme = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->lblProgramme = (gcnew System::Windows::Forms::Label());
			this->groupBox1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dvgCourses))->BeginInit();
			this->SuspendLayout();
			// 
			// lblCourseName
			// 
			this->lblCourseName->AutoSize = true;
			this->lblCourseName->Location = System::Drawing::Point(398, 64);
			this->lblCourseName->Name = L"lblCourseName";
			this->lblCourseName->Size = System::Drawing::Size(106, 20);
			this->lblCourseName->TabIndex = 0;
			this->lblCourseName->Text = L"Course Name";
			// 
			// lblCourseCode
			// 
			this->lblCourseCode->AutoSize = true;
			this->lblCourseCode->Location = System::Drawing::Point(44, 64);
			this->lblCourseCode->Name = L"lblCourseCode";
			this->lblCourseCode->Size = System::Drawing::Size(110, 20);
			this->lblCourseCode->TabIndex = 1;
			this->lblCourseCode->Text = L"Course Code: ";
			// 
			// lblCreditHours
			// 
			this->lblCreditHours->AutoSize = true;
			this->lblCreditHours->Location = System::Drawing::Point(44, 169);
			this->lblCreditHours->Name = L"lblCreditHours";
			this->lblCreditHours->Size = System::Drawing::Size(106, 20);
			this->lblCreditHours->TabIndex = 3;
			this->lblCreditHours->Text = L"Credit Hours: ";
			// 
			// lblDepartment
			// 
			this->lblDepartment->AutoSize = true;
			this->lblDepartment->Location = System::Drawing::Point(398, 169);
			this->lblDepartment->Name = L"lblDepartment";
			this->lblDepartment->Size = System::Drawing::Size(98, 20);
			this->lblDepartment->TabIndex = 4;
			this->lblDepartment->Text = L"Department:";
			// 
			// txtCourseCode
			// 
			this->txtCourseCode->Location = System::Drawing::Point(44, 100);
			this->txtCourseCode->Name = L"txtCourseCode";
			this->txtCourseCode->Size = System::Drawing::Size(168, 26);
			this->txtCourseCode->TabIndex = 6;
			// 
			// txtCourseName
			// 
			this->txtCourseName->Location = System::Drawing::Point(402, 100);
			this->txtCourseName->Name = L"txtCourseName";
			this->txtCourseName->Size = System::Drawing::Size(236, 26);
			this->txtCourseName->TabIndex = 7;
			this->txtCourseName->TextChanged += gcnew System::EventHandler(this, &CourseManagementForm::textBox2_TextChanged);
			// 
			// txtCreditHours
			// 
			this->txtCreditHours->Location = System::Drawing::Point(44, 201);
			this->txtCreditHours->Name = L"txtCreditHours";
			this->txtCreditHours->Size = System::Drawing::Size(152, 26);
			this->txtCreditHours->TabIndex = 8;
			// 
			// cmbDepartment
			// 
			this->cmbDepartment->FormattingEnabled = true;
			this->cmbDepartment->Location = System::Drawing::Point(402, 199);
			this->cmbDepartment->Name = L"cmbDepartment";
			this->cmbDepartment->Size = System::Drawing::Size(236, 28);
			this->cmbDepartment->TabIndex = 9;
			// 
			// cmbProgramme
			// 
			this->cmbProgramme->FormattingEnabled = true;
			this->cmbProgramme->Location = System::Drawing::Point(44, 300);
			this->cmbProgramme->Name = L"cmbProgramme";
			this->cmbProgramme->Size = System::Drawing::Size(232, 28);
			this->cmbProgramme->TabIndex = 10;
			// 
			// btnAdd
			// 
			this->btnAdd->BackColor = System::Drawing::Color::FromArgb(107, 39, 55);
			this->btnAdd->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAdd->ForeColor = System::Drawing::Color::White;
			this->btnAdd->Location = System::Drawing::Point(795, 24);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(127, 60);
			this->btnAdd->TabIndex = 11;
			this->btnAdd->Text = L"Add";
			this->btnAdd->UseVisualStyleBackColor = false;
			// 
			// btnUpdate
			// 
			this->btnUpdate->BackColor = System::Drawing::Color::FromArgb(147, 130, 116);
			this->btnUpdate->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnUpdate->ForeColor = System::Drawing::Color::White;
			this->btnUpdate->Location = System::Drawing::Point(795, 100);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(127, 56);
			this->btnUpdate->TabIndex = 12;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = false;
			// 
			// btnDelete
			// 
			this->btnDelete->BackColor = System::Drawing::Color::FromArgb(115, 44, 44);
			this->btnDelete->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDelete->ForeColor = System::Drawing::Color::White;
			this->btnDelete->Location = System::Drawing::Point(795, 184);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(127, 61);
			this->btnDelete->TabIndex = 13;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = false;
			// 
			// btnClear
			// 
			this->btnClear->BackColor = System::Drawing::Color::FromArgb(147, 130, 116);
			this->btnClear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClear->ForeColor = System::Drawing::Color::White;
			this->btnClear->Location = System::Drawing::Point(795, 275);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(127, 53);
			this->btnClear->TabIndex = 14;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = false;
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->dvgCourses);
			this->groupBox1->Location = System::Drawing::Point(23, 385);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(988, 299);
			this->groupBox1->TabIndex = 15;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Course Records";
			// 
			// dvgCourses
			// 
			this->dvgCourses->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dvgCourses->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(6) {
				this->colCourseID,
					this->colCourseCode, this->colCourseName, this->colCreditHours, this->colDepartment, this->colProgramme
			});
			this->dvgCourses->Location = System::Drawing::Point(13, 22);
			this->dvgCourses->Name = L"dvgCourses";
			this->dvgCourses->RowHeadersWidth = 62;
			this->dvgCourses->Size = System::Drawing::Size(961, 259);
			this->dvgCourses->TabIndex = 0;
			// 
			// colCourseID
			// 
			this->colCourseID->HeaderText = L"Course ID";
			this->colCourseID->MinimumWidth = 8;
			this->colCourseID->Name = L"colCourseID";
			this->colCourseID->ReadOnly = true;
			this->colCourseID->Width = 150;
			// 
			// colCourseCode
			// 
			this->colCourseCode->HeaderText = L"Course Code";
			this->colCourseCode->MinimumWidth = 8;
			this->colCourseCode->Name = L"colCourseCode";
			this->colCourseCode->ReadOnly = true;
			this->colCourseCode->Width = 150;
			// 
			// colCourseName
			// 
			this->colCourseName->HeaderText = L"Course Name";
			this->colCourseName->MinimumWidth = 8;
			this->colCourseName->Name = L"colCourseName";
			this->colCourseName->ReadOnly = true;
			this->colCourseName->Width = 150;
			// 
			// colCreditHours
			// 
			this->colCreditHours->HeaderText = L"Credit Hours";
			this->colCreditHours->MinimumWidth = 8;
			this->colCreditHours->Name = L"colCreditHours";
			this->colCreditHours->ReadOnly = true;
			this->colCreditHours->Width = 150;
			// 
			// colDepartment
			// 
			this->colDepartment->HeaderText = L"Department";
			this->colDepartment->MinimumWidth = 8;
			this->colDepartment->Name = L"colDepartment";
			this->colDepartment->ReadOnly = true;
			this->colDepartment->Width = 150;
			// 
			// colProgramme
			// 
			this->colProgramme->HeaderText = L"Programme";
			this->colProgramme->MinimumWidth = 8;
			this->colProgramme->Name = L"colProgramme";
			this->colProgramme->ReadOnly = true;
			this->colProgramme->Width = 150;
			// 
			// lblProgramme
			// 
			this->lblProgramme->AutoSize = true;
			this->lblProgramme->Location = System::Drawing::Point(40, 275);
			this->lblProgramme->Name = L"lblProgramme";
			this->lblProgramme->Size = System::Drawing::Size(91, 20);
			this->lblProgramme->TabIndex = 16;
			this->lblProgramme->Text = L"Programme";
			// 
			// CourseManagementForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1078, 694);
			this->Controls->Add(this->lblProgramme);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->cmbProgramme);
			this->Controls->Add(this->cmbDepartment);
			this->Controls->Add(this->txtCreditHours);
			this->Controls->Add(this->txtCourseName);
			this->Controls->Add(this->txtCourseCode);
			this->Controls->Add(this->lblDepartment);
			this->Controls->Add(this->lblCreditHours);
			this->Controls->Add(this->lblCourseCode);
			this->Controls->Add(this->lblCourseName);
			this->BackColor = System::Drawing::Color::FromArgb(248, 244, 241);
			this->groupBox1->ForeColor = System::Drawing::Color::FromArgb(107, 39, 55);
			this->Name = L"CourseManagementForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Course Management";
			this->Load += gcnew System::EventHandler(this, &CourseManagementForm::CourseManagementForm_Load);
			this->groupBox1->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dvgCourses))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e)
{
	int credits;

	if (txtCourseCode->Text->Trim() == "" ||
		txtCourseName->Text->Trim() == "" ||
		txtCreditHours->Text->Trim() == "")
	{
		MessageBox::Show("Please fill in the course details.");
		return;
	}

	if (!Int32::TryParse(txtCreditHours->Text, credits) || credits <= 0)
	{
		MessageBox::Show("Enter valid credit hours.");
		return;
	}

	if (cmbDepartment->SelectedValue == nullptr)
	{
		MessageBox::Show("Please select a department.");
		return;
	}

	String^ courseCode = txtCourseCode->Text->Trim();
	String^ courseName = txtCourseName->Text->Trim();

	try
	{
		int departmentID =
			Convert::ToInt32(cmbDepartment->SelectedValue);

		MySqlConnection^ conn = Database::GetConnection();
		conn;

		// Check whether the course code already exists
		String^ checkQuery =
			"SELECT COUNT(*) FROM courses WHERE courseCode = @code";

		MySqlCommand^ checkCmd =
			gcnew MySqlCommand(checkQuery, conn);

		checkCmd->Parameters->AddWithValue("@code", courseCode);

		int existing =
			Convert::ToInt32(checkCmd->ExecuteScalar());

		if (existing > 0)
		{
			conn->Close();
			MessageBox::Show("This course code already exists.");
			return;
		}

		// Save the course into the database
		String^ insertQuery =
			"INSERT INTO courses "
			"(courseCode, courseName, credits, departmentID) "
			"VALUES (@code, @name, @credits, @departmentID)";

		MySqlCommand^ insertCmd =
			gcnew MySqlCommand(insertQuery, conn);

		insertCmd->Parameters->AddWithValue("@code", courseCode);
		insertCmd->Parameters->AddWithValue("@name", courseName);
		insertCmd->Parameters->AddWithValue("@credits", credits);
		insertCmd->Parameters->AddWithValue("@departmentID", departmentID);

		insertCmd->ExecuteNonQuery();

		conn->Close();

		// Add to the grid only after the database insert succeeds
		long long newCourseID = insertCmd->LastInsertedId;

		dvgCourses->Rows->Add(
			newCourseID,
			courseCode,
			courseName,
			credits,
			cmbDepartment->Text,
			cmbProgramme->Text
		);

		

		MessageBox::Show("Course saved to the database successfully.");

		btnClear_Click(sender, e);
	}
	catch (Exception^ ex)
	{
		MessageBox::Show(
			"Error saving course: " + ex->Message);
	}
}


	private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (dvgCourses->CurrentRow == nullptr)
		{
			MessageBox::Show("Please select a course.");
			return;
		}

		int credits;

		if (txtCourseCode->Text->Trim() == "" ||
			txtCourseName->Text->Trim() == "" ||
			!Int32::TryParse(txtCreditHours->Text, credits) ||
			credits <= 0)
		{
			MessageBox::Show("Enter valid course details.");
			return;
		}

		int rowIndex = dvgCourses->CurrentRow->Index;
		dvgCourses->Rows[rowIndex]->Cells[1]->Value = txtCourseCode->Text->Trim();
		dvgCourses->Rows[rowIndex]->Cells[2]->Value = txtCourseName->Text->Trim();
		dvgCourses->Rows[rowIndex]->Cells[3]->Value = credits;
		dvgCourses->Rows[rowIndex]->Cells[4]->Value = cmbDepartment->Text;
		dvgCourses->Rows[rowIndex]->Cells[5]->Value = cmbProgramme->Text;

		MessageBox::Show("Course updated successfully.");
	}

	private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (dvgCourses->CurrentRow == nullptr)
		{
			MessageBox::Show("Please select a course.");
			return;
		}

		System::Windows::Forms::DialogResult result =
			MessageBox::Show(
				"Are you sure you want to delete this course?",
				"Confirm Delete",
				System::Windows::Forms::MessageBoxButtons::YesNo,
				System::Windows::Forms::MessageBoxIcon::Question
			);

		if (result == System::Windows::Forms::DialogResult::Yes)
		{
			dvgCourses->Rows->RemoveAt(dvgCourses->CurrentRow->Index);
			MessageBox::Show("Course deleted successfully.");
		}
	}

	private: System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e)
	{
		txtCourseCode->Clear();
		txtCourseName->Clear();
		txtCreditHours->Clear();

		cmbDepartment->SelectedIndex = -1;
		cmbProgramme->SelectedIndex = -1;

		dvgCourses->ClearSelection();
	}

	private: System::Void dvgCourses_CellClick(
		System::Object^ sender,
		System::Windows::Forms::DataGridViewCellEventArgs^ e)
	{
		if (e->RowIndex < 0)
			return;

		DataGridViewRow^ row = dvgCourses->Rows[e->RowIndex];
		txtCourseCode->Text = Convert::ToString(row->Cells[1]->Value);
		txtCourseName->Text = Convert::ToString(row->Cells[2]->Value);
		txtCreditHours->Text = Convert::ToString(row->Cells[3]->Value);
		cmbDepartment->Text = Convert::ToString(row->Cells[4]->Value);
		cmbProgramme->Text = Convert::ToString(row->Cells[5]->Value);
	}


private: System::Void CourseManagementForm_Load(
	System::Object^ sender,
	System::EventArgs^ e)
{
	cmbDepartment->DropDownStyle =
		ComboBoxStyle::DropDownList;

	cmbProgramme->DropDownStyle =
		ComboBoxStyle::DropDownList;

	try
	{
		MySqlConnection^ conn = Database::GetConnection();
		conn;
		// Load departments
		String^ departmentQuery =
			"SELECT departmentID, departmentName FROM departments";

		MySqlCommand^ departmentCmd =
			gcnew MySqlCommand(departmentQuery, conn);

		MySqlDataReader^ departmentReader =
			departmentCmd->ExecuteReader();

		DataTable^ departmentTable = gcnew DataTable();
		departmentTable->Load(departmentReader);
		MessageBox::Show(
			"Departments loaded: " + departmentTable->Rows->Count.ToString()
		);

		cmbDepartment->DataSource = departmentTable;
		cmbDepartment->DisplayMember = "departmentName";
		cmbDepartment->ValueMember = "departmentID";

		departmentReader->Close();

		// Load programmes
		String^ programmeQuery =
			"SELECT programmeID, programmeName FROM programmes";

		MySqlCommand^ programmeCmd =
			gcnew MySqlCommand(programmeQuery, conn);

		MySqlDataReader^ programmeReader =
			programmeCmd->ExecuteReader();

		DataTable^ programmeTable = gcnew DataTable();
		programmeTable->Load(programmeReader);

		cmbProgramme->DataSource = programmeTable;
		cmbProgramme->DisplayMember = "programmeName";
		cmbProgramme->ValueMember = "programmeID";

		programmeReader->Close();

		// Load existing courses into the DataGridView
		String^ coursesQuery =
			"SELECT c.courseID, c.courseCode, c.courseName, c.credits, d.departmentName "
			"FROM courses c "
			"LEFT JOIN departments d ON c.departmentID = d.departmentID "
			"ORDER BY c.courseID ASC";

		MySqlCommand^ coursesCmd = gcnew MySqlCommand(coursesQuery, conn);
		MySqlDataReader^ coursesReader = coursesCmd->ExecuteReader();

		dvgCourses->Rows->Clear();
		while (coursesReader->Read())
		{
			dvgCourses->Rows->Add(
				coursesReader["courseID"],
				coursesReader["courseCode"]->ToString(),
				coursesReader["courseName"]->ToString(),
				coursesReader["credits"],
				coursesReader["departmentName"] == DBNull::Value ? "" : coursesReader["departmentName"]->ToString(),
				""
			);
		}
		coursesReader->Close();


		conn->Close();
	}
	catch (Exception^ ex)
	{
		MessageBox::Show(
			"Error loading departments and programmes: " +
			ex->Message);
	}
}

	private: System::Void textBox2_TextChanged(System::Object^ sender, System::EventArgs^ e)
	{
	}

	};
}
