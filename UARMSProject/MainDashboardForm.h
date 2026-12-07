#pragma once
#include "StudentManagementForm.h"
#include "CourseManagementForm.h"
#include "ProgrammeManagementForm.h"
#include "DepartmentManagementForm.h"
#include "AdminManagementForm.h"
#include "FacultyManagementForm.h"
#include "GradeManagementForm.h"
#include "ReportsForm.h"
#include "Database.h"

namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MainDashboardForm
	/// </summary>
	public ref class MainDashboardForm : public System::Windows::Forms::Form
	{
	public:
		MainDashboardForm(void)
		{
			InitializeComponent();
			btnStudentManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnStudentManagement_Click);
			btnCourseManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnCourseManagement_Click);
			btnDepartmentManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnDepartmentManagement_Click);
			btnProgrammeManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnProgrammeManagement_Click);
			btnAdminManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnAdminManagement_Click);
			btnReports->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnReports_Click);
			btnFacultyManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnFacultyManagement_Click);
			btnGradeManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnGradeManagement_Click);
			
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MainDashboardForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitle;
	protected:
	private: System::Windows::Forms::Label^ lblDashboard;
	private: System::Windows::Forms::Label^ lblWelcome;
	private: System::Windows::Forms::Button^ btnStudentManagement;
	private: System::Windows::Forms::Button^ btnCourseManagement;
	private: System::Windows::Forms::Button^ btnDepartmentManagement;
	private: System::Windows::Forms::Button^ btnProgrammeManagement;
	private: System::Windows::Forms::Button^ btnAdminManagement;
	private: System::Windows::Forms::Button^ btnReports;
	private: System::Windows::Forms::Button^ btnLogout;
	private: System::Windows::Forms::Button^ btnGradeManagement;

	private: System::Windows::Forms::Button^ btnFacultyManagement;


	protected:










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
			this->lblDashboard = (gcnew System::Windows::Forms::Label());
			this->lblWelcome = (gcnew System::Windows::Forms::Label());
			this->btnStudentManagement = (gcnew System::Windows::Forms::Button());
			this->btnCourseManagement = (gcnew System::Windows::Forms::Button());
			this->btnDepartmentManagement = (gcnew System::Windows::Forms::Button());
			this->btnProgrammeManagement = (gcnew System::Windows::Forms::Button());
			this->btnAdminManagement = (gcnew System::Windows::Forms::Button());
			this->btnReports = (gcnew System::Windows::Forms::Button());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->btnGradeManagement = (gcnew System::Windows::Forms::Button());
			this->btnFacultyManagement = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblTitle
			// 
			this->lblTitle->AutoSize = true;
			this->lblTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 24, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitle->ForeColor = System::Drawing::Color::DarkBlue;
			this->lblTitle->Location = System::Drawing::Point(340, 7);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(165, 54);
			this->lblTitle->TabIndex = 0;
			this->lblTitle->Text = L"UARMS";
			// 
			// lblDashboard
			// 
			this->lblDashboard->AutoSize = true;
			this->lblDashboard->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblDashboard->Location = System::Drawing::Point(140, 59);
			this->lblDashboard->Name = L"lblDashboard";
			this->lblDashboard->Size = System::Drawing::Size(157, 37);
			this->lblDashboard->TabIndex = 1;
			this->lblDashboard->Text = L"Dashboard";
			// 
			// lblWelcome
			// 
			this->lblWelcome->AutoSize = true;
			this->lblWelcome->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->lblWelcome->Location = System::Drawing::Point(143, 102);
			this->lblWelcome->Name = L"lblWelcome";
			this->lblWelcome->Size = System::Drawing::Size(260, 23);
			this->lblWelcome->TabIndex = 2;
			this->lblWelcome->Text = L"Welcome User! Select a module ";
			// 
			// btnStudentManagement
			// 
			this->btnStudentManagement->BackColor = System::Drawing::Color::RoyalBlue;
			this->btnStudentManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnStudentManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnStudentManagement->ForeColor = System::Drawing::Color::White;
			this->btnStudentManagement->Location = System::Drawing::Point(148, 145);
			this->btnStudentManagement->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnStudentManagement->Name = L"btnStudentManagement";
			this->btnStudentManagement->Size = System::Drawing::Size(249, 60);
			this->btnStudentManagement->TabIndex = 3;
			this->btnStudentManagement->Text = L"Student Management";
			this->btnStudentManagement->UseVisualStyleBackColor = false;
			// 
			// btnCourseManagement
			// 
			this->btnCourseManagement->BackColor = System::Drawing::Color::SeaGreen;
			this->btnCourseManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCourseManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCourseManagement->ForeColor = System::Drawing::Color::White;
			this->btnCourseManagement->Location = System::Drawing::Point(148, 230);
			this->btnCourseManagement->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnCourseManagement->Name = L"btnCourseManagement";
			this->btnCourseManagement->Size = System::Drawing::Size(249, 60);
			this->btnCourseManagement->TabIndex = 4;
			this->btnCourseManagement->Text = L"Course Management";
			this->btnCourseManagement->UseVisualStyleBackColor = false;
			// 
			// btnDepartmentManagement
			// 
			this->btnDepartmentManagement->BackColor = System::Drawing::Color::MediumPurple;
			this->btnDepartmentManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDepartmentManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDepartmentManagement->ForeColor = System::Drawing::Color::White;
			this->btnDepartmentManagement->Location = System::Drawing::Point(148, 313);
			this->btnDepartmentManagement->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnDepartmentManagement->Name = L"btnDepartmentManagement";
			this->btnDepartmentManagement->Size = System::Drawing::Size(249, 66);
			this->btnDepartmentManagement->TabIndex = 5;
			this->btnDepartmentManagement->Text = L"Department Management";
			this->btnDepartmentManagement->UseVisualStyleBackColor = false;
			// 
			// btnProgrammeManagement
			// 
			this->btnProgrammeManagement->BackColor = System::Drawing::Color::DarkGoldenrod;
			this->btnProgrammeManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnProgrammeManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnProgrammeManagement->ForeColor = System::Drawing::Color::White;
			this->btnProgrammeManagement->Location = System::Drawing::Point(491, 145);
			this->btnProgrammeManagement->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnProgrammeManagement->Name = L"btnProgrammeManagement";
			this->btnProgrammeManagement->Size = System::Drawing::Size(249, 69);
			this->btnProgrammeManagement->TabIndex = 6;
			this->btnProgrammeManagement->Text = L"Programme Management";
			this->btnProgrammeManagement->UseVisualStyleBackColor = false;
			// 
			// btnAdminManagement
			// 
			this->btnAdminManagement->BackColor = System::Drawing::Color::Teal;
			this->btnAdminManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAdminManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnAdminManagement->ForeColor = System::Drawing::Color::White;
			this->btnAdminManagement->Location = System::Drawing::Point(491, 230);
			this->btnAdminManagement->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnAdminManagement->Name = L"btnAdminManagement";
			this->btnAdminManagement->Size = System::Drawing::Size(249, 60);
			this->btnAdminManagement->TabIndex = 7;
			this->btnAdminManagement->Text = L"Admin Management";
			this->btnAdminManagement->UseVisualStyleBackColor = false;
			// 
			// btnReports
			// 
			this->btnReports->BackColor = System::Drawing::Color::IndianRed;
			this->btnReports->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnReports->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnReports->ForeColor = System::Drawing::Color::White;
			this->btnReports->Location = System::Drawing::Point(491, 406);
			this->btnReports->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnReports->Name = L"btnReports";
			this->btnReports->Size = System::Drawing::Size(249, 60);
			this->btnReports->TabIndex = 8;
			this->btnReports->Text = L"Reports";
			this->btnReports->UseVisualStyleBackColor = false;
			// 
			// btnLogout
			// 
			this->btnLogout->BackColor = System::Drawing::Color::Firebrick;
			this->btnLogout->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnLogout->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnLogout->ForeColor = System::Drawing::Color::White;
			this->btnLogout->Location = System::Drawing::Point(785, 486);
			this->btnLogout->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnLogout->Name = L"btnLogout";
			this->btnLogout->Size = System::Drawing::Size(150, 30);
			this->btnLogout->TabIndex = 9;
			this->btnLogout->Text = L"Logout";
			this->btnLogout->UseVisualStyleBackColor = false;
			// 
			// btnGradeManagement
			// 
			this->btnGradeManagement->BackColor = System::Drawing::Color::Crimson;
			this->btnGradeManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGradeManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnGradeManagement->ForeColor = System::Drawing::Color::White;
			this->btnGradeManagement->Location = System::Drawing::Point(491, 313);
			this->btnGradeManagement->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnGradeManagement->Name = L"btnGradeManagement";
			this->btnGradeManagement->Size = System::Drawing::Size(249, 60);
			this->btnGradeManagement->TabIndex = 10;
			this->btnGradeManagement->Text = L"Grades Management";
			this->btnGradeManagement->UseVisualStyleBackColor = false;
			// 
			// btnFacultyManagement
			// 
			this->btnFacultyManagement->BackColor = System::Drawing::Color::Navy;
			this->btnFacultyManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnFacultyManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnFacultyManagement->ForeColor = System::Drawing::Color::White;
			this->btnFacultyManagement->Location = System::Drawing::Point(148, 406);
			this->btnFacultyManagement->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->btnFacultyManagement->Name = L"btnFacultyManagement";
			this->btnFacultyManagement->Size = System::Drawing::Size(249, 60);
			this->btnFacultyManagement->TabIndex = 11;
			this->btnFacultyManagement->Text = L"Faculty Management";
			this->btnFacultyManagement->UseVisualStyleBackColor = false;
			// 
			// MainDashboardForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::WhiteSmoke;
			this->ClientSize = System::Drawing::Size(993, 548);
			this->Controls->Add(this->btnFacultyManagement);
			this->Controls->Add(this->btnGradeManagement);
			this->Controls->Add(this->btnLogout);
			this->Controls->Add(this->btnReports);
			this->Controls->Add(this->btnAdminManagement);
			this->Controls->Add(this->btnProgrammeManagement);
			this->Controls->Add(this->btnDepartmentManagement);
			this->Controls->Add(this->btnCourseManagement);
			this->Controls->Add(this->btnStudentManagement);
			this->Controls->Add(this->lblWelcome);
			this->Controls->Add(this->lblDashboard);
			this->Controls->Add(this->lblTitle);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Margin = System::Windows::Forms::Padding(3, 2, 3, 2);
			this->MaximizeBox = false;
			this->Name = L"MainDashboardForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Main Dashboard";
			this->Load += gcnew System::EventHandler(this, &MainDashboardForm::MainDashboardForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnStudentManagement_Click(System::Object^ sender, System::EventArgs^ e)
	{
		StudentManagementForm^ form = gcnew StudentManagementForm();
		form->ShowDialog();
	}

	//private: System::Void btnCourseManagement_Click(System::Object^ sender, System::EventArgs^ e)
	//{
		//CourseManagementForm^ form = gcnew CourseManagementForm();
		//form->ShowDialog();
	//}
	private: System::Void btnCourseManagement_Click(System::Object^ sender, System::EventArgs^ e)
	{
		try
		{
			MySqlConnection^ conn = Database::GetConnection();
			conn->Open();

			MessageBox::Show("Database connected successfully!");

			conn->Close();
		}
		catch (Exception^ ex)
		{
			MessageBox::Show(ex->Message);
		}
		CourseManagementForm^ form = gcnew CourseManagementForm();
		form->ShowDialog();
	}

	private: System::Void btnDepartmentManagement_Click(System::Object^ sender, System::EventArgs^ e)
	{
		DepartmentManagementForm^ form = gcnew DepartmentManagementForm();
		form->ShowDialog();
	}

	private: System::Void btnProgrammeManagement_Click(System::Object^ sender, System::EventArgs^ e)
	{
		ProgrammeManagementForm^ form = gcnew ProgrammeManagementForm();
		form->ShowDialog();
	}

	private: System::Void btnAdminManagement_Click(System::Object^ sender, System::EventArgs^ e)
	{
		AdminManagementForm^ form = gcnew AdminManagementForm();
		form->ShowDialog();
	}

	private: System::Void btnReports_Click(System::Object^ sender, System::EventArgs^ e)
	{
		ReportsForm^ form = gcnew ReportsForm();
		form->ShowDialog();
	}
	
	private: System::Void btnFacultyManagement_Click(System::Object^ sender, System::EventArgs^ e)
	{
		FacultyManagementForm^ form = gcnew FacultyManagementForm();
		form->ShowDialog();
	}

	private: System::Void btnGradeManagement_Click(System::Object^ sender, System::EventArgs^ e)
	{
		GradeManagementForm^ form = gcnew GradeManagementForm();
		form->ShowDialog();
	}

private: System::Void MainDashboardForm_Load(System::Object^ sender, System::EventArgs^ e) {
}
};
}
