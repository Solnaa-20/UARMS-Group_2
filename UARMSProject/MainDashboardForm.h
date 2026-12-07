#pragma once
#include "StudentManagementForm.h"
#include "CourseManagementForm.h"
#include "ProgrammeManagementForm.h"
#include "DepartmentManagementForm.h"
#include "AdminManagementForm.h"
#include "FacultyManagementForm.h"
#include "GradeManagementForm.h"
#include "CourseRegistrationForm.h"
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
	private:
		String^ userRole;

	public:
		MainDashboardForm(void)
		{
			InitializeComponent();
			userRole = "Admin";
			ConnectButtonEvents();
			ApplyRolePermissions();
		}

		MainDashboardForm(String^ role)
		{
			InitializeComponent();
			userRole = role;
			ConnectButtonEvents();
			ApplyRolePermissions();
		}

	private:
		void ConnectButtonEvents()
		{
			btnStudentManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnStudentManagement_Click);
			btnCourseManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnCourseManagement_Click);
			btnDepartmentManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnDepartmentManagement_Click);
			btnProgrammeManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnProgrammeManagement_Click);
			btnAdminManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnAdminManagement_Click);
			btnReports->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnReports_Click);
			btnFacultyManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnFacultyManagement_Click);
			btnGradeManagement->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnGradeManagement_Click);
			btnLogout->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnLogout_Click);
		}

		void ApplyRolePermissions()
		{
			bool isAdmin =
				userRole != nullptr &&
				(userRole->Equals("Admin", StringComparison::OrdinalIgnoreCase) ||
					userRole->Equals("Super Admin", StringComparison::OrdinalIgnoreCase));

			bool isFaculty =
				userRole != nullptr &&
				userRole->Equals("Faculty", StringComparison::OrdinalIgnoreCase);

			if (this->lblWelcome != nullptr)
				this->lblWelcome->Text = "Welcome back, " + userRole + ".";

			btnStudentManagement->Visible = isAdmin || isFaculty;
			btnCourseManagement->Visible = isAdmin || isFaculty;
			btnDepartmentManagement->Visible = isAdmin;
			btnProgrammeManagement->Visible = isAdmin;
			btnAdminManagement->Visible = isAdmin;
			btnFacultyManagement->Visible = isAdmin;
			btnGradeManagement->Visible = isAdmin || isFaculty;
			btnReports->Visible = isAdmin || isFaculty;

			cardDepartments->Visible = isAdmin;
			cardProgrammes->Visible = isAdmin;
			cardAdmins->Visible = isAdmin;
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
	private: System::Windows::Forms::Panel^ pnlSidebar;
	private: System::Windows::Forms::Panel^ pnlWorkspace;
	private: System::Windows::Forms::Panel^ cardDepartments;
	private: System::Windows::Forms::Panel^ cardProgrammes;
	private: System::Windows::Forms::Panel^ cardCourses;
	private: System::Windows::Forms::Panel^ cardAdmins;
	private: System::Windows::Forms::Label^ lblDepartmentCount;
	private: System::Windows::Forms::Label^ lblProgrammeCount;
	private: System::Windows::Forms::Label^ lblCourseCount;
	private: System::Windows::Forms::Label^ lblAdminCount;
	private: System::Windows::Forms::Label^ lblDepartmentCardTitle;
	private: System::Windows::Forms::Label^ lblProgrammeCardTitle;
	private: System::Windows::Forms::Label^ lblCourseCardTitle;
	private: System::Windows::Forms::Label^ lblAdminCardTitle;
	private: System::Windows::Forms::Button^ btnRefreshStats;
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
private: System::Windows::Forms::Button^ btnCourseRegistration;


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
			this->pnlSidebar = (gcnew System::Windows::Forms::Panel());
			this->lblTitle = (gcnew System::Windows::Forms::Label());
			this->btnStudentManagement = (gcnew System::Windows::Forms::Button());
			this->btnCourseManagement = (gcnew System::Windows::Forms::Button());
			this->btnDepartmentManagement = (gcnew System::Windows::Forms::Button());
			this->btnProgrammeManagement = (gcnew System::Windows::Forms::Button());
			this->btnFacultyManagement = (gcnew System::Windows::Forms::Button());
			this->btnGradeManagement = (gcnew System::Windows::Forms::Button());
			this->btnAdminManagement = (gcnew System::Windows::Forms::Button());
			this->btnReports = (gcnew System::Windows::Forms::Button());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->pnlWorkspace = (gcnew System::Windows::Forms::Panel());
			this->lblDashboard = (gcnew System::Windows::Forms::Label());
			this->lblWelcome = (gcnew System::Windows::Forms::Label());
			this->btnRefreshStats = (gcnew System::Windows::Forms::Button());
			this->cardDepartments = (gcnew System::Windows::Forms::Panel());
			this->lblDepartmentCount = (gcnew System::Windows::Forms::Label());
			this->lblDepartmentCardTitle = (gcnew System::Windows::Forms::Label());
			this->cardProgrammes = (gcnew System::Windows::Forms::Panel());
			this->lblProgrammeCount = (gcnew System::Windows::Forms::Label());
			this->lblProgrammeCardTitle = (gcnew System::Windows::Forms::Label());
			this->cardCourses = (gcnew System::Windows::Forms::Panel());
			this->lblCourseCount = (gcnew System::Windows::Forms::Label());
			this->lblCourseCardTitle = (gcnew System::Windows::Forms::Label());
			this->cardAdmins = (gcnew System::Windows::Forms::Panel());
			this->lblAdminCount = (gcnew System::Windows::Forms::Label());
			this->lblAdminCardTitle = (gcnew System::Windows::Forms::Label());
			this->btnCourseRegistration = (gcnew System::Windows::Forms::Button());
			this->pnlSidebar->SuspendLayout();
			this->pnlWorkspace->SuspendLayout();
			this->cardDepartments->SuspendLayout();
			this->cardProgrammes->SuspendLayout();
			this->cardCourses->SuspendLayout();
			this->cardAdmins->SuspendLayout();
			this->SuspendLayout();
			// 
			// pnlSidebar
			// 
			this->pnlSidebar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->pnlSidebar->Controls->Add(this->btnCourseRegistration);
			this->pnlSidebar->Controls->Add(this->lblTitle);
			this->pnlSidebar->Controls->Add(this->btnStudentManagement);
			this->pnlSidebar->Controls->Add(this->btnCourseManagement);
			this->pnlSidebar->Controls->Add(this->btnDepartmentManagement);
			this->pnlSidebar->Controls->Add(this->btnProgrammeManagement);
			this->pnlSidebar->Controls->Add(this->btnFacultyManagement);
			this->pnlSidebar->Controls->Add(this->btnGradeManagement);
			this->pnlSidebar->Controls->Add(this->btnAdminManagement);
			this->pnlSidebar->Controls->Add(this->btnReports);
			this->pnlSidebar->Controls->Add(this->btnLogout);
			this->pnlSidebar->Location = System::Drawing::Point(0, 0);
			this->pnlSidebar->Name = L"pnlSidebar";
			this->pnlSidebar->Size = System::Drawing::Size(225, 760);
			this->pnlSidebar->TabIndex = 1;
			// 
			// lblTitle
			// 
			this->lblTitle->AutoSize = true;
			this->lblTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 24, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitle->ForeColor = System::Drawing::Color::White;
			this->lblTitle->Location = System::Drawing::Point(34, 28);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(165, 54);
			this->lblTitle->TabIndex = 0;
			this->lblTitle->Text = L"UARMS";
			// 
			// btnStudentManagement
			// 
			this->btnStudentManagement->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnStudentManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnStudentManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnStudentManagement->ForeColor = System::Drawing::Color::White;
			this->btnStudentManagement->Location = System::Drawing::Point(18, 130);
			this->btnStudentManagement->Name = L"btnStudentManagement";
			this->btnStudentManagement->Size = System::Drawing::Size(188, 42);
			this->btnStudentManagement->TabIndex = 3;
			this->btnStudentManagement->Text = L"Student Management";
			this->btnStudentManagement->UseVisualStyleBackColor = false;
			// 
			// btnCourseManagement
			// 
			this->btnCourseManagement->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnCourseManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCourseManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCourseManagement->ForeColor = System::Drawing::Color::White;
			this->btnCourseManagement->Location = System::Drawing::Point(18, 182);
			this->btnCourseManagement->Name = L"btnCourseManagement";
			this->btnCourseManagement->Size = System::Drawing::Size(188, 42);
			this->btnCourseManagement->TabIndex = 4;
			this->btnCourseManagement->Text = L"Course Management";
			this->btnCourseManagement->UseVisualStyleBackColor = false;
			// 
			// btnDepartmentManagement
			// 
			this->btnDepartmentManagement->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnDepartmentManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDepartmentManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDepartmentManagement->ForeColor = System::Drawing::Color::White;
			this->btnDepartmentManagement->Location = System::Drawing::Point(18, 234);
			this->btnDepartmentManagement->Name = L"btnDepartmentManagement";
			this->btnDepartmentManagement->Size = System::Drawing::Size(188, 42);
			this->btnDepartmentManagement->TabIndex = 5;
			this->btnDepartmentManagement->Text = L"Departments";
			this->btnDepartmentManagement->UseVisualStyleBackColor = false;
			// 
			// btnProgrammeManagement
			// 
			this->btnProgrammeManagement->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnProgrammeManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnProgrammeManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnProgrammeManagement->ForeColor = System::Drawing::Color::White;
			this->btnProgrammeManagement->Location = System::Drawing::Point(18, 286);
			this->btnProgrammeManagement->Name = L"btnProgrammeManagement";
			this->btnProgrammeManagement->Size = System::Drawing::Size(188, 42);
			this->btnProgrammeManagement->TabIndex = 6;
			this->btnProgrammeManagement->Text = L"Programmes";
			this->btnProgrammeManagement->UseVisualStyleBackColor = false;
			// 
			// btnFacultyManagement
			// 
			this->btnFacultyManagement->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnFacultyManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnFacultyManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnFacultyManagement->ForeColor = System::Drawing::Color::White;
			this->btnFacultyManagement->Location = System::Drawing::Point(18, 338);
			this->btnFacultyManagement->Name = L"btnFacultyManagement";
			this->btnFacultyManagement->Size = System::Drawing::Size(188, 42);
			this->btnFacultyManagement->TabIndex = 11;
			this->btnFacultyManagement->Text = L"Faculty Management";
			this->btnFacultyManagement->UseVisualStyleBackColor = false;
			// 
			// btnGradeManagement
			// 
			this->btnGradeManagement->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnGradeManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGradeManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnGradeManagement->ForeColor = System::Drawing::Color::White;
			this->btnGradeManagement->Location = System::Drawing::Point(18, 390);
			this->btnGradeManagement->Name = L"btnGradeManagement";
			this->btnGradeManagement->Size = System::Drawing::Size(188, 42);
			this->btnGradeManagement->TabIndex = 10;
			this->btnGradeManagement->Text = L"Grade Management";
			this->btnGradeManagement->UseVisualStyleBackColor = false;
			// 
			// btnAdminManagement
			// 
			this->btnAdminManagement->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnAdminManagement->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAdminManagement->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnAdminManagement->ForeColor = System::Drawing::Color::White;
			this->btnAdminManagement->Location = System::Drawing::Point(18, 442);
			this->btnAdminManagement->Name = L"btnAdminManagement";
			this->btnAdminManagement->Size = System::Drawing::Size(188, 42);
			this->btnAdminManagement->TabIndex = 7;
			this->btnAdminManagement->Text = L"Admin Accounts";
			this->btnAdminManagement->UseVisualStyleBackColor = false;
			// 
			// btnReports
			// 
			this->btnReports->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnReports->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnReports->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnReports->ForeColor = System::Drawing::Color::White;
			this->btnReports->Location = System::Drawing::Point(18, 577);
			this->btnReports->Name = L"btnReports";
			this->btnReports->Size = System::Drawing::Size(188, 64);
			this->btnReports->TabIndex = 8;
			this->btnReports->Text = L"Reports and Transcripts";
			this->btnReports->UseVisualStyleBackColor = false;
			// 
			// btnLogout
			// 
			this->btnLogout->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(190)), static_cast<System::Int32>(static_cast<System::Byte>(70)),
				static_cast<System::Int32>(static_cast<System::Byte>(70)));
			this->btnLogout->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnLogout->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnLogout->ForeColor = System::Drawing::Color::White;
			this->btnLogout->Location = System::Drawing::Point(18, 690);
			this->btnLogout->Name = L"btnLogout";
			this->btnLogout->Size = System::Drawing::Size(188, 42);
			this->btnLogout->TabIndex = 9;
			this->btnLogout->Text = L"Logout";
			this->btnLogout->UseVisualStyleBackColor = false;
			// 
			// pnlWorkspace
			// 
			this->pnlWorkspace->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(241)));
			this->pnlWorkspace->Controls->Add(this->lblDashboard);
			this->pnlWorkspace->Controls->Add(this->lblWelcome);
			this->pnlWorkspace->Controls->Add(this->btnRefreshStats);
			this->pnlWorkspace->Controls->Add(this->cardDepartments);
			this->pnlWorkspace->Controls->Add(this->cardProgrammes);
			this->pnlWorkspace->Controls->Add(this->cardCourses);
			this->pnlWorkspace->Controls->Add(this->cardAdmins);
			this->pnlWorkspace->Location = System::Drawing::Point(225, 0);
			this->pnlWorkspace->Name = L"pnlWorkspace";
			this->pnlWorkspace->Size = System::Drawing::Size(975, 760);
			this->pnlWorkspace->TabIndex = 0;
			// 
			// lblDashboard
			// 
			this->lblDashboard->AutoSize = true;
			this->lblDashboard->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblDashboard->Location = System::Drawing::Point(35, 28);
			this->lblDashboard->Name = L"lblDashboard";
			this->lblDashboard->Size = System::Drawing::Size(576, 37);
			this->lblDashboard->TabIndex = 1;
			this->lblDashboard->Text = L"Academic Records Management Dashboard";
			// 
			// lblWelcome
			// 
			this->lblWelcome->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 10, static_cast<System::Drawing::FontStyle>((System::Drawing::FontStyle::Bold | System::Drawing::FontStyle::Italic)),
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->lblWelcome->Location = System::Drawing::Point(35, 111);
			this->lblWelcome->Name = L"lblWelcome";
			this->lblWelcome->Size = System::Drawing::Size(680, 30);
			this->lblWelcome->TabIndex = 2;
			this->lblWelcome->Text = L"Welcome back! Select a module to get started.";
			// 
			// btnRefreshStats
			// 
			this->btnRefreshStats->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnRefreshStats->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnRefreshStats->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold));
			this->btnRefreshStats->ForeColor = System::Drawing::Color::White;
			this->btnRefreshStats->Location = System::Drawing::Point(790, 112);
			this->btnRefreshStats->Name = L"btnRefreshStats";
			this->btnRefreshStats->Size = System::Drawing::Size(105, 34);
			this->btnRefreshStats->TabIndex = 3;
			this->btnRefreshStats->Text = L"Refresh Stats";
			this->btnRefreshStats->UseVisualStyleBackColor = false;
			this->btnRefreshStats->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnRefreshStats_Click);
			// 
			// cardDepartments
			// 
			this->cardDepartments->BackColor = System::Drawing::Color::White;
			this->cardDepartments->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->cardDepartments->Controls->Add(this->lblDepartmentCount);
			this->cardDepartments->Controls->Add(this->lblDepartmentCardTitle);
			this->cardDepartments->Location = System::Drawing::Point(35, 205);
			this->cardDepartments->Name = L"cardDepartments";
			this->cardDepartments->Size = System::Drawing::Size(420, 190);
			this->cardDepartments->TabIndex = 4;
			// 
			// lblDepartmentCount
			// 
			this->lblDepartmentCount->Font = (gcnew System::Drawing::Font(L"Segoe UI", 34, System::Drawing::FontStyle::Bold));
			this->lblDepartmentCount->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(115)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)), static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->lblDepartmentCount->Location = System::Drawing::Point(20, 28);
			this->lblDepartmentCount->Name = L"lblDepartmentCount";
			this->lblDepartmentCount->Size = System::Drawing::Size(378, 65);
			this->lblDepartmentCount->TabIndex = 0;
			this->lblDepartmentCount->Text = L"--";
			this->lblDepartmentCount->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lblDepartmentCardTitle
			// 
			this->lblDepartmentCardTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13));
			this->lblDepartmentCardTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(55)),
				static_cast<System::Int32>(static_cast<System::Byte>(65)), static_cast<System::Int32>(static_cast<System::Byte>(80)));
			this->lblDepartmentCardTitle->Location = System::Drawing::Point(15, 112);
			this->lblDepartmentCardTitle->Name = L"lblDepartmentCardTitle";
			this->lblDepartmentCardTitle->Size = System::Drawing::Size(388, 35);
			this->lblDepartmentCardTitle->TabIndex = 1;
			this->lblDepartmentCardTitle->Text = L"Total Departments";
			this->lblDepartmentCardTitle->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// cardProgrammes
			// 
			this->cardProgrammes->BackColor = System::Drawing::Color::White;
			this->cardProgrammes->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->cardProgrammes->Controls->Add(this->lblProgrammeCount);
			this->cardProgrammes->Controls->Add(this->lblProgrammeCardTitle);
			this->cardProgrammes->Location = System::Drawing::Point(475, 205);
			this->cardProgrammes->Name = L"cardProgrammes";
			this->cardProgrammes->Size = System::Drawing::Size(420, 190);
			this->cardProgrammes->TabIndex = 5;
			// 
			// lblProgrammeCount
			// 
			this->lblProgrammeCount->Font = this->lblDepartmentCount->Font;
			this->lblProgrammeCount->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(115)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)), static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->lblProgrammeCount->Location = this->lblDepartmentCount->Location;
			this->lblProgrammeCount->Name = L"lblProgrammeCount";
			this->lblProgrammeCount->Size = this->lblDepartmentCount->Size;
			this->lblProgrammeCount->TabIndex = 0;
			this->lblProgrammeCount->Text = L"--";
			this->lblProgrammeCount->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lblProgrammeCardTitle
			// 
			this->lblProgrammeCardTitle->Font = this->lblDepartmentCardTitle->Font;
			this->lblProgrammeCardTitle->ForeColor = this->lblDepartmentCardTitle->ForeColor;
			this->lblProgrammeCardTitle->Location = this->lblDepartmentCardTitle->Location;
			this->lblProgrammeCardTitle->Name = L"lblProgrammeCardTitle";
			this->lblProgrammeCardTitle->Size = this->lblDepartmentCardTitle->Size;
			this->lblProgrammeCardTitle->TabIndex = 1;
			this->lblProgrammeCardTitle->Text = L"Active Programmes";
			this->lblProgrammeCardTitle->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// cardCourses
			// 
			this->cardCourses->BackColor = System::Drawing::Color::White;
			this->cardCourses->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->cardCourses->Controls->Add(this->lblCourseCount);
			this->cardCourses->Controls->Add(this->lblCourseCardTitle);
			this->cardCourses->Location = System::Drawing::Point(35, 420);
			this->cardCourses->Name = L"cardCourses";
			this->cardCourses->Size = System::Drawing::Size(420, 190);
			this->cardCourses->TabIndex = 6;
			// 
			// lblCourseCount
			// 
			this->lblCourseCount->Font = this->lblDepartmentCount->Font;
			this->lblCourseCount->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(115)), static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->lblCourseCount->Location = this->lblDepartmentCount->Location;
			this->lblCourseCount->Name = L"lblCourseCount";
			this->lblCourseCount->Size = this->lblDepartmentCount->Size;
			this->lblCourseCount->TabIndex = 0;
			this->lblCourseCount->Text = L"--";
			this->lblCourseCount->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lblCourseCardTitle
			// 
			this->lblCourseCardTitle->Font = this->lblDepartmentCardTitle->Font;
			this->lblCourseCardTitle->ForeColor = this->lblDepartmentCardTitle->ForeColor;
			this->lblCourseCardTitle->Location = this->lblDepartmentCardTitle->Location;
			this->lblCourseCardTitle->Name = L"lblCourseCardTitle";
			this->lblCourseCardTitle->Size = this->lblDepartmentCardTitle->Size;
			this->lblCourseCardTitle->TabIndex = 1;
			this->lblCourseCardTitle->Text = L"Course Records";
			this->lblCourseCardTitle->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// cardAdmins
			// 
			this->cardAdmins->BackColor = System::Drawing::Color::White;
			this->cardAdmins->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->cardAdmins->Controls->Add(this->lblAdminCount);
			this->cardAdmins->Controls->Add(this->lblAdminCardTitle);
			this->cardAdmins->Location = System::Drawing::Point(475, 420);
			this->cardAdmins->Name = L"cardAdmins";
			this->cardAdmins->Size = System::Drawing::Size(420, 190);
			this->cardAdmins->TabIndex = 7;
			// 
			// lblAdminCount
			// 
			this->lblAdminCount->Font = this->lblDepartmentCount->Font;
			this->lblAdminCount->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(115)), static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->lblAdminCount->Location = this->lblDepartmentCount->Location;
			this->lblAdminCount->Name = L"lblAdminCount";
			this->lblAdminCount->Size = this->lblDepartmentCount->Size;
			this->lblAdminCount->TabIndex = 0;
			this->lblAdminCount->Text = L"--";
			this->lblAdminCount->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lblAdminCardTitle
			// 
			this->lblAdminCardTitle->Font = this->lblDepartmentCardTitle->Font;
			this->lblAdminCardTitle->ForeColor = this->lblDepartmentCardTitle->ForeColor;
			this->lblAdminCardTitle->Location = this->lblDepartmentCardTitle->Location;
			this->lblAdminCardTitle->Name = L"lblAdminCardTitle";
			this->lblAdminCardTitle->Size = this->lblDepartmentCardTitle->Size;
			this->lblAdminCardTitle->TabIndex = 1;
			this->lblAdminCardTitle->Text = L"System Administrators";
			this->lblAdminCardTitle->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// btnCourseRegistration
			// 
			this->btnCourseRegistration->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnCourseRegistration->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCourseRegistration->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCourseRegistration->ForeColor = System::Drawing::Color::White;
			this->btnCourseRegistration->Location = System::Drawing::Point(18, 500);
			this->btnCourseRegistration->Name = L"btnCourseRegistration";
			this->btnCourseRegistration->Size = System::Drawing::Size(188, 68);
			this->btnCourseRegistration->TabIndex = 12;
			this->btnCourseRegistration->Text = L"Course Registration\r\n";
			this->btnCourseRegistration->UseVisualStyleBackColor = false;
			this->btnCourseRegistration->Click += gcnew System::EventHandler(this, &MainDashboardForm::btnCourseRegistration_Click);
			// 
			// MainDashboardForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(248)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(241)));
			this->ClientSize = System::Drawing::Size(1200, 760);
			this->Controls->Add(this->pnlWorkspace);
			this->Controls->Add(this->pnlSidebar);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"MainDashboardForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Main Dashboard";
			this->pnlSidebar->ResumeLayout(false);
			this->pnlSidebar->PerformLayout();
			this->pnlWorkspace->ResumeLayout(false);
			this->pnlWorkspace->PerformLayout();
			this->cardDepartments->ResumeLayout(false);
			this->cardProgrammes->ResumeLayout(false);
			this->cardCourses->ResumeLayout(false);
			this->cardAdmins->ResumeLayout(false);
			this->ResumeLayout(false);

		}
#pragma endregion

	private: System::Void btnRefreshStats_Click(System::Object^ sender, System::EventArgs^ e)
	{
		MessageBox::Show("Dashboard statistics will display after the database count queries are connected.",
			"Refresh Statistics", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}

	private: System::Void btnStudentManagement_Click(System::Object^ sender, System::EventArgs^ e)
	{
		StudentManagementForm^ form = gcnew StudentManagementForm();
		form->ShowDialog();
	}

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

	private: System::Void btnLogout_Click(System::Object^ sender, System::EventArgs^ e)
	{
		this->Close();
	}

	private: System::Void btnCourseRegistration_Click(System::Object^ sender, System::EventArgs^ e) {
		CourseRegistrationForm^ form =
			gcnew CourseRegistrationForm();

		form->ShowDialog();
	}
};
}
