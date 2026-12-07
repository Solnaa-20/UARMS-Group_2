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
	/// Summary for CourseRegistrationForm
	/// </summary>
	public ref class CourseRegistrationForm : public System::Windows::Forms::Form
	{
	public:
		CourseRegistrationForm(void)
		{
			InitializeComponent();
			cmbSemester->DropDownStyle = ComboBoxStyle::DropDownList;
			cmbSemester->Items->Add(L"Semester 1");
			cmbSemester->Items->Add(L"Semester 2");
			cmbSemester->SelectedIndex = 0;

			dgvAvailableCourses->ReadOnly = false;
			dgvAvailableCourses->AllowUserToAddRows = false;
			dgvAvailableCourses->AllowUserToDeleteRows = false;
			dgvAvailableCourses->SelectionMode = DataGridViewSelectionMode::FullRowSelect;
			dgvAvailableCourses->MultiSelect = false;

			colSelect->ReadOnly = false;
			colCourseCode->ReadOnly = true;
			colCourseName->ReadOnly = true;
			colCredits->ReadOnly = true;

			btnClear->Click += gcnew System::EventHandler(this, &CourseRegistrationForm::btnClear_Click);
			btnRegister->Click += gcnew System::EventHandler(this, &CourseRegistrationForm::btnRegister_Click);
			dgvAvailableCourses->CellValueChanged += gcnew DataGridViewCellEventHandler(this, &CourseRegistrationForm::dgvAvailableCourses_CellValueChanged);
			dgvAvailableCourses->CurrentCellDirtyStateChanged += gcnew System::EventHandler(this, &CourseRegistrationForm::dgvAvailableCourses_CurrentCellDirtyStateChanged);

			LoadCourses();
			UpdateSelectedCredits();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~CourseRegistrationForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitle;
	protected:
	private: System::Windows::Forms::Label^ lblStudentID;
	private: System::Windows::Forms::TextBox^ txtStudentID;
	private: System::Windows::Forms::Label^ lblSemester;
	private: System::Windows::Forms::ComboBox^ cmbSemester;
	private: System::Windows::Forms::Label^ lblAvailableCourses;
	private: System::Windows::Forms::DataGridView^ dgvAvailableCourses;
	private: System::Windows::Forms::Label^ lblSelectedCredits;
	private: System::Windows::Forms::Button^ btnRegister;
	private: System::Windows::Forms::Button^ btnClear;
	private: System::Windows::Forms::DataGridViewCheckBoxColumn^ colSelect;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCourseCode;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCourseName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colCredits;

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
			this->lblTitle = (gcnew System::Windows::Forms::Label());
			this->lblStudentID = (gcnew System::Windows::Forms::Label());
			this->txtStudentID = (gcnew System::Windows::Forms::TextBox());
			this->lblSemester = (gcnew System::Windows::Forms::Label());
			this->cmbSemester = (gcnew System::Windows::Forms::ComboBox());
			this->lblAvailableCourses = (gcnew System::Windows::Forms::Label());
			this->dgvAvailableCourses = (gcnew System::Windows::Forms::DataGridView());
			this->colSelect = (gcnew System::Windows::Forms::DataGridViewCheckBoxColumn());
			this->colCourseCode = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colCourseName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colCredits = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->lblSelectedCredits = (gcnew System::Windows::Forms::Label());
			this->btnRegister = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvAvailableCourses))->BeginInit();
			this->SuspendLayout();
			// 
			// lblTitle
			// 
			this->lblTitle->AutoSize = true;
			this->lblTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitle->Location = System::Drawing::Point(224, 14);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(239, 32);
			this->lblTitle->TabIndex = 0;
			this->lblTitle->Text = L"Course Registration";
			// 
			// lblStudentID
			// 
			this->lblStudentID->AutoSize = true;
			this->lblStudentID->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblStudentID->Location = System::Drawing::Point(52, 66);
			this->lblStudentID->Name = L"lblStudentID";
			this->lblStudentID->Size = System::Drawing::Size(93, 20);
			this->lblStudentID->TabIndex = 1;
			this->lblStudentID->Text = L"Student ID:";
			// 
			// txtStudentID
			// 
			this->txtStudentID->Location = System::Drawing::Point(158, 66);
			this->txtStudentID->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->txtStudentID->Name = L"txtStudentID";
			this->txtStudentID->Size = System::Drawing::Size(199, 22);
			this->txtStudentID->TabIndex = 2;
			// 
			// lblSemester
			// 
			this->lblSemester->AutoSize = true;
			this->lblSemester->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblSemester->Location = System::Drawing::Point(56, 110);
			this->lblSemester->Name = L"lblSemester";
			this->lblSemester->Size = System::Drawing::Size(86, 20);
			this->lblSemester->TabIndex = 3;
			this->lblSemester->Text = L"Semester:";
			// 
			// cmbSemester
			// 
			this->cmbSemester->FormattingEnabled = true;
			this->cmbSemester->Location = System::Drawing::Point(158, 110);
			this->cmbSemester->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->cmbSemester->Name = L"cmbSemester";
			this->cmbSemester->Size = System::Drawing::Size(199, 24);
			this->cmbSemester->TabIndex = 4;
			// 
			// lblAvailableCourses
			// 
			this->lblAvailableCourses->AutoSize = true;
			this->lblAvailableCourses->Location = System::Drawing::Point(52, 178);
			this->lblAvailableCourses->Name = L"lblAvailableCourses";
			this->lblAvailableCourses->Size = System::Drawing::Size(117, 16);
			this->lblAvailableCourses->TabIndex = 5;
			this->lblAvailableCourses->Text = L"Available Courses";
			// 
			// dgvAvailableCourses
			// 
			this->dgvAvailableCourses->AllowUserToAddRows = false;
			this->dgvAvailableCourses->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvAvailableCourses->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvAvailableCourses->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(4) {
				this->colSelect,
					this->colCourseCode, this->colCourseName, this->colCredits
			});
			this->dgvAvailableCourses->Location = System::Drawing::Point(55, 197);
			this->dgvAvailableCourses->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->dgvAvailableCourses->MultiSelect = false;
			this->dgvAvailableCourses->Name = L"dgvAvailableCourses";
			this->dgvAvailableCourses->RowHeadersWidth = 62;
			this->dgvAvailableCourses->RowTemplate->Height = 28;
			this->dgvAvailableCourses->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvAvailableCourses->Size = System::Drawing::Size(592, 183);
			this->dgvAvailableCourses->TabIndex = 6;
<<<<<<< HEAD
			this->dgvAvailableCourses->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &CourseRegistrationForm::dgvAvailableCourses_CellContentClick);
=======
>>>>>>> 257c1bfa3182f23ffbde7dde39d9255e376fd8aa
			// 
			// colSelect
			// 
			this->colSelect->HeaderText = L"Select";
			this->colSelect->MinimumWidth = 8;
			this->colSelect->Name = L"colSelect";
			// 
			// colCourseCode
			// 
			this->colCourseCode->HeaderText = L"Course Code";
			this->colCourseCode->MinimumWidth = 8;
			this->colCourseCode->Name = L"colCourseCode";
			this->colCourseCode->ReadOnly = true;
			// 
			// colCourseName
			// 
			this->colCourseName->HeaderText = L"Course Name";
			this->colCourseName->MinimumWidth = 8;
			this->colCourseName->Name = L"colCourseName";
			this->colCourseName->ReadOnly = true;
			// 
			// colCredits
			// 
			this->colCredits->HeaderText = L"Credits";
			this->colCredits->MinimumWidth = 8;
			this->colCredits->Name = L"colCredits";
			this->colCredits->ReadOnly = true;
			// 
			// lblSelectedCredits
			// 
			this->lblSelectedCredits->AutoSize = true;
<<<<<<< HEAD
			this->lblSelectedCredits->Location = System::Drawing::Point(57, 401);
			this->lblSelectedCredits->Name = L"lblSelectedCredits";
			this->lblSelectedCredits->Size = System::Drawing::Size(109, 16);
			this->lblSelectedCredits->TabIndex = 7;
			this->lblSelectedCredits->Text = L"Selected Credits:";
			this->lblSelectedCredits->Click += gcnew System::EventHandler(this, &CourseRegistrationForm::lblSelectedCredits_Click);
			// 
			// btnRegister
			// 
			this->btnRegister->BackColor = System::Drawing::Color::SteelBlue;
=======
			this->lblSelectedCredits->Location = System::Drawing::Point(64, 501);
			this->lblSelectedCredits->Name = L"lblSelectedCredits";
			this->lblSelectedCredits->Size = System::Drawing::Size(130, 20);
			this->lblSelectedCredits->TabIndex = 7;
			this->lblSelectedCredits->Text = L"Selected Credits:";
			// 
			// btnRegister
			// 
			this->btnRegister->BackColor = System::Drawing::Color::FromArgb(107, 39, 55);
>>>>>>> 257c1bfa3182f23ffbde7dde39d9255e376fd8aa
			this->btnRegister->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnRegister->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegister->ForeColor = System::Drawing::Color::White;
<<<<<<< HEAD
			this->btnRegister->Location = System::Drawing::Point(561, 120);
			this->btnRegister->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnRegister->Name = L"btnRegister";
			this->btnRegister->Size = System::Drawing::Size(129, 39);
			this->btnRegister->TabIndex = 8;
			this->btnRegister->Text = L"Register";
			this->btnRegister->UseVisualStyleBackColor = false;
			this->btnRegister->Click += gcnew System::EventHandler(this, &CourseRegistrationForm::btnRegister_Click_1);
			// 
			// btnClear
			// 
			this->btnClear->BackColor = System::Drawing::Color::Gray;
=======
			this->btnRegister->Location = System::Drawing::Point(631, 150);
			this->btnRegister->Name = L"btnRegister";
			this->btnRegister->Size = System::Drawing::Size(145, 49);
			this->btnRegister->TabIndex = 8;
			this->btnRegister->Text = L"Register";
			this->btnRegister->UseVisualStyleBackColor = false;
			// 
			// btnClear
			// 
			this->btnClear->BackColor = System::Drawing::Color::FromArgb(147, 130, 116);
>>>>>>> 257c1bfa3182f23ffbde7dde39d9255e376fd8aa
			this->btnClear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClear->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnClear->ForeColor = System::Drawing::Color::White;
<<<<<<< HEAD
			this->btnClear->Location = System::Drawing::Point(561, 52);
			this->btnClear->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(129, 42);
=======
			this->btnClear->Location = System::Drawing::Point(631, 65);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(145, 52);
>>>>>>> 257c1bfa3182f23ffbde7dde39d9255e376fd8aa
			this->btnClear->TabIndex = 9;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = false;
			// 
			// CourseRegistrationForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(729, 508);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnRegister);
			this->Controls->Add(this->lblSelectedCredits);
			this->Controls->Add(this->dgvAvailableCourses);
			this->Controls->Add(this->lblAvailableCourses);
			this->Controls->Add(this->cmbSemester);
			this->Controls->Add(this->lblSemester);
			this->Controls->Add(this->txtStudentID);
			this->Controls->Add(this->lblStudentID);
			this->Controls->Add(this->lblTitle);
<<<<<<< HEAD
			this->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
=======
			this->BackColor = System::Drawing::Color::FromArgb(248, 244, 241);
			this->lblTitle->ForeColor = System::Drawing::Color::FromArgb(107, 39, 55);
>>>>>>> 257c1bfa3182f23ffbde7dde39d9255e376fd8aa
			this->Name = L"CourseRegistrationForm";
			this->Text = L"CourseRegistrationForm";
			this->Load += gcnew System::EventHandler(this, &CourseRegistrationForm::CourseRegistrationForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvAvailableCourses))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: void LoadCourses()
	{
		try
		{
			MySqlConnection^ conn = Database::GetConnection();
			conn->Open();
			String^ query = "SELECT courseCode, courseName, credits FROM courses";
			MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
			MySqlDataReader^ reader = cmd->ExecuteReader();

			dgvAvailableCourses->Rows->Clear();
			while (reader->Read())
			{
				String^ courseCode = reader->GetString("courseCode");
				String^ courseName = reader->GetString("courseName");
				int credits = Convert::ToInt32(reader["credits"]);

				int rowIndex = dgvAvailableCourses->Rows->Add(false, courseCode, courseName, credits);
				dgvAvailableCourses->Rows[rowIndex]->Tag = courseCode;
			}
			reader->Close();
			conn->Close();
		}
		catch (Exception^ ex)
		{
			MessageBox::Show(ex->Message, L"Course Loading Error");
		}
	}

	private: void UpdateSelectedCredits()
	{
		int totalCredits = 0;

		for each (DataGridViewRow ^ row in dgvAvailableCourses->Rows)
		{
			if (Convert::ToBoolean(row->Cells["colSelect"]->Value))
			{
				totalCredits += Convert::ToInt32(row->Cells["colCredits"]->Value);
			}
		}

		lblSelectedCredits->Text = L"Selected Credits: " + totalCredits.ToString();
	}

	private: System::Void dgvAvailableCourses_CurrentCellDirtyStateChanged(System::Object^ sender, System::EventArgs^ e)
	{
		if (dgvAvailableCourses->IsCurrentCellDirty)
		{
			dgvAvailableCourses->CommitEdit(DataGridViewDataErrorContexts::Commit);
		}
	}

	private: System::Void dgvAvailableCourses_CellValueChanged(System::Object^ sender, DataGridViewCellEventArgs^ e)
	{
		if (e->RowIndex >= 0 && e->ColumnIndex == colSelect->Index)
		{
			UpdateSelectedCredits();
		}
	}

	private: System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e)
	{
		txtStudentID->Clear();
		cmbSemester->SelectedIndex = 0;

		for each (DataGridViewRow ^ row in dgvAvailableCourses->Rows)
		{
			row->Cells["colSelect"]->Value = false;
		}

		UpdateSelectedCredits();
	}

	private: System::Void btnRegister_Click(System::Object^ sender, System::EventArgs^ e)
	{
		String^ studentID = txtStudentID->Text->Trim();
		String^ semester = cmbSemester->Text;
		int academicYear = DateTime::Now.Year;

		if (studentID == "")
		{
			MessageBox::Show("Please enter your Student ID.");
			return;
		}

		if (semester == "")
		{
			MessageBox::Show("Please select a semester.");
			return;
		}

		int selectedCount = 0;

		for each (DataGridViewRow ^ row in dgvAvailableCourses->Rows)
		{
			if (Convert::ToBoolean(row->Cells["colSelect"]->Value))
			{
				selectedCount++;
			}
		}

		if (selectedCount == 0)
		{
			MessageBox::Show("Please select at least one course.");
			return;
		}

		MySqlConnection^ conn = nullptr;
		MySqlTransaction^ transaction = nullptr;

		try
		{
			conn = Database::GetConnection();
			conn->Open();

			transaction = conn->BeginTransaction();
			for each (DataGridViewRow ^ row in dgvAvailableCourses->Rows)
			{
				if (Convert::ToBoolean(row->Cells["colSelect"]->Value))
				{
					String^ courseCode = Convert::ToString(row->Cells["colCourseCode"]->Value);
					String^ checkQuery =
						"SELECT COUNT(*) FROM courseregistrations "
						"WHERE studentID = @studentID "
						"AND courseCode = @courseCode "
						"AND semester = @semester "
						"AND academicYear = @academicYear";

					MySqlCommand^ checkCmd = gcnew MySqlCommand(checkQuery, conn, transaction);

					checkCmd->Parameters->AddWithValue("@studentID", studentID);
					checkCmd->Parameters->AddWithValue("@courseCode", courseCode);
					checkCmd->Parameters->AddWithValue("@semester", semester);
					checkCmd->Parameters->AddWithValue("@academicYear", academicYear);

					int existing = Convert::ToInt32(checkCmd->ExecuteScalar());
					if (existing == 0)
					{
						String^ insertQuery =
							"INSERT INTO courseregistrations "
							"(studentID, courseCode, semester, academicYear, registrationDate) "
							"VALUES (@studentID, @courseCode, @semester, @academicYear, @registrationDate)";

						MySqlCommand^ insertCmd = gcnew MySqlCommand(insertQuery, conn, transaction);

						insertCmd->Parameters->AddWithValue("@studentID", studentID);
						insertCmd->Parameters->AddWithValue("@courseCode", courseCode);
						insertCmd->Parameters->AddWithValue("@semester", semester);
						insertCmd->Parameters->AddWithValue("@academicYear", academicYear);
						insertCmd->Parameters->AddWithValue("@registrationDate", DateTime::Today);
						insertCmd->ExecuteNonQuery();
					}
				}
			}

			transaction->Commit();
			MessageBox::Show("Course registration completed successfully.");

			for each (DataGridViewRow ^ row in dgvAvailableCourses->Rows)
			{
				row->Cells["colSelect"]->Value = false;
			}

			UpdateSelectedCredits();
		}
		catch (Exception^ ex)
		{
			if (transaction != nullptr)
			{
				transaction->Rollback();
			}

			MessageBox::Show(ex->Message, "Registration Error");
		}
		finally
		{
			if (conn != nullptr)
			{
				conn->Close();
			}
		}
	}
<<<<<<< HEAD

private: System::Void CourseRegistrationForm_Load(
	System::Object^ sender,
	System::EventArgs^ e)
{
	try
	{
		MySqlConnection^ conn = Database::GetConnection();
		conn->Open();

		String^ query =
			"SELECT courseCode, courseName, credits FROM courses";

		MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
		MySqlDataReader^ reader = cmd->ExecuteReader();

		dgvAvailableCourses->Rows->Clear();

		while (reader->Read())
		{
			dgvAvailableCourses->Rows->Add(
				false,
				reader["courseCode"]->ToString(),
				reader["courseName"]->ToString(),
				reader["credits"]->ToString()
			);
		}

		reader->Close();
		conn->Close();

		lblSelectedCredits->Text = "0";
	}
	catch (Exception^ ex)
	{
		MessageBox::Show(
			"Could not load courses: " + ex->Message,
			"Database Error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}
}


private: System::Void btnRegister_Click_1(
	System::Object^ sender,
	System::EventArgs^ e)
{
	String^ studentID = txtStudentID->Text->Trim();
	String^ semester = cmbSemester->Text->Trim();

	if (studentID == "" || semester == "")
	{
		MessageBox::Show(
			"Please enter the Student ID and select a semester.",
			"Missing Information",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning
		);
		return;
	}

	dgvAvailableCourses->EndEdit();

	int selectedCount = 0;

	for each (DataGridViewRow ^ row in dgvAvailableCourses->Rows)
	{
		if (row->Cells["colSelect"]->Value != nullptr &&
			Convert::ToBoolean(row->Cells["colSelect"]->Value))
		{
			selectedCount++;
		}
	}

	if (selectedCount == 0)
	{
		MessageBox::Show(
			"Please select at least one course.",
			"No Courses Selected",
			MessageBoxButtons::OK,
			MessageBoxIcon::Warning
		);
		return;
	}

	MySqlConnection^ conn = nullptr;
	MySqlTransaction^ transaction = nullptr;

	try
	{
		conn = Database::GetConnection();
		conn->Open();

		// Check that the student exists
		String^ checkStudent =
			"SELECT COUNT(*) FROM students WHERE studentID = @studentID";

		MySqlCommand^ checkCmd =
			gcnew MySqlCommand(checkStudent, conn);

		checkCmd->Parameters->AddWithValue("@studentID", studentID);

		int studentExists =
			Convert::ToInt32(checkCmd->ExecuteScalar());

		if (studentExists == 0)
		{
			MessageBox::Show(
				"This Student ID does not exist.",
				"Invalid Student",
				MessageBoxButtons::OK,
				MessageBoxIcon::Warning
			);

			conn->Close();
			return;
		}

		transaction = conn->BeginTransaction();

		String^ insertQuery =
			"INSERT INTO courseRegistrations "
			"(studentID, courseCode, semester, academicYear, "
			"registrationDate) "
			"VALUES (@studentID, @courseCode, @semester, "
			"@academicYear, @registrationDate)";

		int academicYear = DateTime::Now.Year;
		DateTime registrationDate = DateTime::Today;

		for each (DataGridViewRow ^ row in dgvAvailableCourses->Rows)
		{
			if (row->Cells["colSelect"]->Value != nullptr &&
				Convert::ToBoolean(row->Cells["colSelect"]->Value))
			{
				MySqlCommand^ insertCmd =
					gcnew MySqlCommand(insertQuery, conn);

				insertCmd->Transaction = transaction;

				insertCmd->Parameters->AddWithValue(
					"@studentID", studentID);

				insertCmd->Parameters->AddWithValue(
					"@courseCode",
					row->Cells["colCourseCode"]->Value->ToString());

				insertCmd->Parameters->AddWithValue(
					"@semester", semester);

				insertCmd->Parameters->AddWithValue(
					"@academicYear", academicYear);

				insertCmd->Parameters->AddWithValue(
					"@registrationDate", registrationDate);

				insertCmd->ExecuteNonQuery();
			}
		}

		transaction->Commit();

		MessageBox::Show(
			"Course registration completed successfully!",
			"Success",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);

		conn->Close();
	}
	catch (Exception^ ex)
	{
		if (transaction != nullptr)
		{
			transaction->Rollback();
		}

		if (conn != nullptr && conn->State != ConnectionState::Closed)
		{
			conn->Close();
		}

		MessageBox::Show(
			"Registration failed: " + ex->Message,
			"Database Error",
			MessageBoxButtons::OK,
			MessageBoxIcon::Error
		);
	}
}


private: System::Void dgvAvailableCourses_CellContentClick(
	System::Object^ sender,
	System::Windows::Forms::DataGridViewCellEventArgs^ e)
{
	// Only respond to clicks in the Select checkbox column
	if (e->RowIndex < 0 || e->ColumnIndex != colSelect->Index)
		return;

	// Commit the checkbox change immediately
	dgvAvailableCourses->CommitEdit(
		System::Windows::Forms::DataGridViewDataErrorContexts::Commit
	);

	System::Decimal totalCredits = 0;

	for each (DataGridViewRow ^ row in dgvAvailableCourses->Rows)
	{
		if (row->Cells["colSelect"]->Value != nullptr &&
			Convert::ToBoolean(row->Cells["colSelect"]->Value))
		{
			totalCredits = System::Decimal::Add(
				totalCredits,
				Convert::ToDecimal(row->Cells["colCredits"]->Value)
			);
		}
	}

	lblSelectedCredits->Text = totalCredits.ToString();
}

private: System::Void lblSelectedCredits_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
=======
	private: System::Void CourseRegistrationForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
>>>>>>> 257c1bfa3182f23ffbde7dde39d9255e376fd8aa
}
