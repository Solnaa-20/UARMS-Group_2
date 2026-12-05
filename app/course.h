#pragma once
#include "Database.h"

namespace AshesiFinalProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for course
	/// </summary>
	public ref class course : public System::Windows::Forms::Form
	{
	public:
		course(void)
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
		~course()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::TextBox^ txtCourseCode;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ txtCourseName;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ txtCredits;


	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnView;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::DataGridView^ dgvCourses;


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
			this->txtCourseCode = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->txtCourseName = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtCredits = (gcnew System::Windows::Forms::TextBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnView = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->dgvCourses = (gcnew System::Windows::Forms::DataGridView());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvCourses))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(21, 59);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(86, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Course Code";
			// 
			// txtCourseCode
			// 
			this->txtCourseCode->Location = System::Drawing::Point(190, 53);
			this->txtCourseCode->Name = L"txtCourseCode";
			this->txtCourseCode->Size = System::Drawing::Size(238, 22);
			this->txtCourseCode->TabIndex = 1;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(21, 127);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(90, 16);
			this->label2->TabIndex = 2;
			this->label2->Text = L"Course Name";
			// 
			// txtCourseName
			// 
			this->txtCourseName->Location = System::Drawing::Point(190, 121);
			this->txtCourseName->Name = L"txtCourseName";
			this->txtCourseName->Size = System::Drawing::Size(238, 22);
			this->txtCourseName->TabIndex = 3;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(21, 181);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(49, 16);
			this->label3->TabIndex = 4;
			this->label3->Text = L"Credits";
			// 
			// txtCredits
			// 
			this->txtCredits->Location = System::Drawing::Point(190, 175);
			this->txtCredits->Name = L"txtCredits";
			this->txtCredits->Size = System::Drawing::Size(238, 22);
			this->txtCredits->TabIndex = 5;
			// 
			// btnAdd
			// 
			this->btnAdd->Location = System::Drawing::Point(24, 283);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(99, 33);
			this->btnAdd->TabIndex = 8;
			this->btnAdd->Text = L"Add";
			this->btnAdd->UseVisualStyleBackColor = true;
			this->btnAdd->Click += gcnew System::EventHandler(this, &course::btnAdd_Click);
			// 
			// btnView
			// 
			this->btnView->Location = System::Drawing::Point(146, 283);
			this->btnView->Name = L"btnView";
			this->btnView->Size = System::Drawing::Size(99, 33);
			this->btnView->TabIndex = 9;
			this->btnView->Text = L"View";
			this->btnView->UseVisualStyleBackColor = true;
			this->btnView->Click += gcnew System::EventHandler(this, &course::btnView_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->Location = System::Drawing::Point(269, 283);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(99, 33);
			this->btnUpdate->TabIndex = 10;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = true;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &course::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->Location = System::Drawing::Point(384, 283);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(99, 33);
			this->btnDelete->TabIndex = 11;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &course::btnDelete_Click);
			// 
			// dgvCourses
			// 
			this->dgvCourses->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvCourses->Location = System::Drawing::Point(24, 391);
			this->dgvCourses->Name = L"dgvCourses";
			this->dgvCourses->RowHeadersWidth = 51;
			this->dgvCourses->RowTemplate->Height = 24;
			this->dgvCourses->Size = System::Drawing::Size(521, 150);
			this->dgvCourses->TabIndex = 12;
			// 
			// course
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(882, 553);
			this->Controls->Add(this->dgvCourses);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnView);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->txtCredits);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->txtCourseName);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->txtCourseCode);
			this->Controls->Add(this->label1);
			this->Name = L"course";
			this->Text = L"Course Management";
			this->Load += gcnew System::EventHandler(this, &course::course_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvCourses))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnView_Click(System::Object^ sender, System::EventArgs^ e) {
		try
		{
			DatabaseConnection^ db = gcnew DatabaseConnection();
			MySqlConnection^ conn = db->GetConnection();
			conn->Open();

			String^ query = "SELECT course_code, course_name, credits FROM courses";

			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			DataTable^ table = gcnew DataTable();

			adapter->Fill(table);
			dgvCourses->DataSource = table;

			conn->Close();
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Error loading courses: " + ex->Message);
		}
	}
private: System::Void course_Load(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {
	try
	{
		String^ code = txtCourseCode->Text;
		String^ name = txtCourseName->Text;
		int credits;

		if (code->Trim() == "" || name->Trim() == "")
		{
			MessageBox::Show("Please enter the course code and name.");
			return;
		}

		if (!Int32::TryParse(txtCredits->Text, credits))
		{
			MessageBox::Show("Please enter valid credits.");
			return;
		}

		DatabaseConnection^ db = gcnew DatabaseConnection();
		MySqlConnection^ conn = db->GetConnection();
		conn->Open();

		String^ query = "INSERT INTO courses (course_code, course_name, credits) VALUES (@code, @name, @credits)";

		MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@code", code);
		cmd->Parameters->AddWithValue("@name", name);
		cmd->Parameters->AddWithValue("@credits", credits);

		cmd->ExecuteNonQuery();
		conn->Close();

		MessageBox::Show("Course added successfully!");
	}
	catch (Exception^ ex)
	{
		MessageBox::Show("Error adding course: " + ex->Message);
	}
}
private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
	try
	{
		String^ code = txtCourseCode->Text;
		String^ name = txtCourseName->Text;
		int credits;

		if (code->Trim() == "")
		{
			MessageBox::Show("Enter the course code of the course to update.");
			return;
		}

		if (name->Trim() == "")
		{
			MessageBox::Show("Enter the new course name.");
			return;
		}

		if (!Int32::TryParse(txtCredits->Text, credits))
		{
			MessageBox::Show("Enter valid credits.");
			return;
		}

		DatabaseConnection^ db = gcnew DatabaseConnection();
		MySqlConnection^ conn = db->GetConnection();
		conn->Open();

		String^ query = "UPDATE courses SET course_name = @name, credits = @credits WHERE course_code = @code";

		MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@name", name);
		cmd->Parameters->AddWithValue("@credits", credits);
		cmd->Parameters->AddWithValue("@code", code);

		int rows = cmd->ExecuteNonQuery();
		conn->Close();

		if (rows > 0)
			MessageBox::Show("Course updated successfully!");
		else
			MessageBox::Show("No course found with that course code.");
	}
	catch (Exception^ ex)
	{
		MessageBox::Show("Error updating course: " + ex->Message);
	}
}
private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
	try
	{
		String^ code = txtCourseCode->Text;

		if (code->Trim() == "")
		{
			MessageBox::Show("Enter the course code of the course to delete.");
			return;
		}

		if (MessageBox::Show(
			"Are you sure you want to delete this course?",
			"Confirm Delete",
			MessageBoxButtons::YesNo,
			MessageBoxIcon::Warning
		) != System::Windows::Forms::DialogResult::Yes)
		{
			return;
		}

		DatabaseConnection^ db = gcnew DatabaseConnection();
		MySqlConnection^ conn = db->GetConnection();
		conn->Open();

		String^ query = "DELETE FROM courses WHERE course_code = @code";

		MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
		cmd->Parameters->AddWithValue("@code", code);

		int rows = cmd->ExecuteNonQuery();
		conn->Close();

		if (rows > 0)
			MessageBox::Show("Course deleted successfully!");
		else
			MessageBox::Show("No course found with that course code.");
	}
	catch (Exception^ ex)
	{
		MessageBox::Show("Error deleting course: " + ex->Message);
	}
}
};
}
