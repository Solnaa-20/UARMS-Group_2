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
	/// Summary for RegistrationSelectionForm
	/// </summary>
	public ref class RegistrationSelectionForm : public System::Windows::Forms::Form
	{
	public:
		int SelectedRegistrationID;
		String^ SelectedStudentID;
	public:
		RegistrationSelectionForm(void)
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
		~RegistrationSelectionForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataGridView^ dgvRegistration;
	protected:
	private: System::Windows::Forms::Button^ btnSelect;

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
			this->dgvRegistration = (gcnew System::Windows::Forms::DataGridView());
			this->btnSelect = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvRegistration))->BeginInit();
			this->SuspendLayout();
			// 
			// dgvRegistration
			// 
			this->dgvRegistration->AllowUserToAddRows = false;
			this->dgvRegistration->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvRegistration->Location = System::Drawing::Point(12, 98);
			this->dgvRegistration->MultiSelect = false;
			this->dgvRegistration->Name = L"dgvRegistration";
			this->dgvRegistration->ReadOnly = true;
			this->dgvRegistration->RowHeadersWidth = 51;
			this->dgvRegistration->RowTemplate->Height = 24;
			this->dgvRegistration->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvRegistration->Size = System::Drawing::Size(457, 191);
			this->dgvRegistration->TabIndex = 0;
			// 
			// btnSelect
			// 
			this->btnSelect->Location = System::Drawing::Point(12, 47);
			this->btnSelect->Name = L"btnSelect";
			this->btnSelect->Size = System::Drawing::Size(175, 28);
			this->btnSelect->TabIndex = 1;
			this->btnSelect->Text = L"Select";
			this->btnSelect->UseVisualStyleBackColor = true;
			this->btnSelect->Click += gcnew System::EventHandler(this, &RegistrationSelectionForm::btnSelect_Click);
			// 
			// RegistrationSelectionForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(782, 403);
			this->Controls->Add(this->btnSelect);
			this->Controls->Add(this->dgvRegistration);
			this->Name = L"RegistrationSelectionForm";
			this->Text = L"Select Course Registration";
			this->Load += gcnew System::EventHandler(this, &RegistrationSelectionForm::RegistrationSelectionForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvRegistration))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void RegistrationSelectionForm_Load(System::Object^ sender, System::EventArgs^ e) {
		try
		{
			MySqlConnection^ conn = Database::GetConnection();
			conn;

			String^ query =
				"SELECT registrationID, studentID, courseCode, "
				"semester, academicYear, registrationDate, registrationStatus "
				"FROM courseRegistrations";

			MySqlDataAdapter^ adapter =
				gcnew MySqlDataAdapter(query, conn);

			DataTable^ table = gcnew DataTable();
			adapter->Fill(table);

			dgvRegistration->DataSource = table;

			conn->Close();
		}
		catch (Exception^ ex)
		{
			MessageBox::Show(
				"Error loading registrations: " + ex->Message);
		}

	}
	private: System::Void btnSelect_Click(System::Object^ sender, System::EventArgs^ e) {
		if (dgvRegistration->SelectedRows->Count == 0)
		{
			MessageBox::Show("Please select a registration first.");
			return;
		}

		DataGridViewRow^ row = dgvRegistration->SelectedRows[0];

		if (row->Cells["registrationID"]->Value == nullptr ||
			row->Cells["studentID"]->Value == nullptr)
		{
			MessageBox::Show("Selected row has missing ID values.");
			return;
		}

		SelectedRegistrationID = Convert::ToInt32(row->Cells["registrationID"]->Value);
		SelectedStudentID = Convert::ToString(row->Cells["studentID"]->Value);

		this->DialogResult = System::Windows::Forms::DialogResult::OK;
		this->Close();
	}
};
}
