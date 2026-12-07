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
			this->lblTitle->Location = System::Drawing::Point(252, 18);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(273, 38);
			this->lblTitle->TabIndex = 0;
			this->lblTitle->Text = L"Course Registration";
			// 
			// lblStudentID
			// 
			this->lblStudentID->AutoSize = true;
			this->lblStudentID->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblStudentID->Location = System::Drawing::Point(58, 83);
			this->lblStudentID->Name = L"lblStudentID";
			this->lblStudentID->Size = System::Drawing::Size(110, 25);
			this->lblStudentID->TabIndex = 1;
			this->lblStudentID->Text = L"Student ID:";
			// 
			// txtStudentID
			// 
			this->txtStudentID->Location = System::Drawing::Point(178, 83);
			this->txtStudentID->Name = L"txtStudentID";
			this->txtStudentID->Size = System::Drawing::Size(223, 26);
			this->txtStudentID->TabIndex = 2;
			// 
			// lblSemester
			// 
			this->lblSemester->AutoSize = true;
			this->lblSemester->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblSemester->Location = System::Drawing::Point(63, 138);
			this->lblSemester->Name = L"lblSemester";
			this->lblSemester->Size = System::Drawing::Size(102, 25);
			this->lblSemester->TabIndex = 3;
			this->lblSemester->Text = L"Semester:";
			// 
			// cmbSemester
			// 
			this->cmbSemester->FormattingEnabled = true;
			this->cmbSemester->Location = System::Drawing::Point(178, 138);
			this->cmbSemester->Name = L"cmbSemester";
			this->cmbSemester->Size = System::Drawing::Size(223, 28);
			this->cmbSemester->TabIndex = 4;
			// 
			// lblAvailableCourses
			// 
			this->lblAvailableCourses->AutoSize = true;
			this->lblAvailableCourses->Location = System::Drawing::Point(59, 223);
			this->lblAvailableCourses->Name = L"lblAvailableCourses";
			this->lblAvailableCourses->Size = System::Drawing::Size(135, 20);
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
			this->dgvAvailableCourses->Location = System::Drawing::Point(62, 246);
			this->dgvAvailableCourses->MultiSelect = false;
			this->dgvAvailableCourses->Name = L"dgvAvailableCourses";
			this->dgvAvailableCourses->RowHeadersWidth = 62;
			this->dgvAvailableCourses->RowTemplate->Height = 28;
			this->dgvAvailableCourses->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvAvailableCourses->Size = System::Drawing::Size(666, 229);
			this->dgvAvailableCourses->TabIndex = 6;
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
			this->lblSelectedCredits->Location = System::Drawing::Point(64, 501);
			this->lblSelectedCredits->Name = L"lblSelectedCredits";
			this->lblSelectedCredits->Size = System::Drawing::Size(130, 20);
			this->lblSelectedCredits->TabIndex = 7;
			this->lblSelectedCredits->Text = L"Selected Credits:";
			// 
			// btnRegister
			// 
			this->btnRegister->BackColor = System::Drawing::Color::FromArgb(107, 39, 55);
			this->btnRegister->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnRegister->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegister->ForeColor = System::Drawing::Color::White;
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
			this->btnClear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClear->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnClear->ForeColor = System::Drawing::Color::White;
			this->btnClear->Location = System::Drawing::Point(631, 65);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(145, 52);
			this->btnClear->TabIndex = 9;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = false;
			// 
			// CourseRegistrationForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(820, 635);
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
			this->BackColor = System::Drawing::Color::FromArgb(248, 244, 241);
			this->lblTitle->ForeColor = System::Drawing::Color::FromArgb(107, 39, 55);
			this->Name = L"CourseRegistrationForm";
			this->Text = L"CourseRegistrationForm";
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
	};
}
