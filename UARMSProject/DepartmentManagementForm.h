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
	/// Summary for DepartmentManagementForm
	/// </summary>
	public ref class DepartmentManagementForm : public System::Windows::Forms::Form
	{
	public:
		DepartmentManagementForm(void)
		{
			InitializeComponent();
			SetupForm();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~DepartmentManagementForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ txtId;
	protected:
	private: System::Windows::Forms::TextBox^ txtName;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ txtCode;
	private: System::Windows::Forms::Label^ txtOffice;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ txtDescription;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnClear;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::GroupBox^ grpDepartmentRecords;
	private: System::Windows::Forms::DataGridView^ dgvDepartments;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colDepartmentID;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colDepartmentName;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colDepartmentCode;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colOfficeLocation;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colDescription;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ txtSearch;
	private: System::Windows::Forms::Button^ btnSearch;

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
			this->txtId = (gcnew System::Windows::Forms::TextBox());
			this->txtName = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->txtCode = (gcnew System::Windows::Forms::Label());
			this->txtOffice = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->txtDescription = (gcnew System::Windows::Forms::TextBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->grpDepartmentRecords = (gcnew System::Windows::Forms::GroupBox());
			this->dgvDepartments = (gcnew System::Windows::Forms::DataGridView());
			this->colDepartmentID = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colDepartmentName = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colDepartmentCode = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colOfficeLocation = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colDescription = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->txtSearch = (gcnew System::Windows::Forms::TextBox());
			this->btnSearch = (gcnew System::Windows::Forms::Button());
			this->grpDepartmentRecords->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvDepartments))->BeginInit();
			this->SuspendLayout();
			// 
			// txtId
			// 
			this->txtId->BackColor = System::Drawing::Color::White;
			this->txtId->Location = System::Drawing::Point(12, 113);
			this->txtId->Name = L"txtId";
			this->txtId->ReadOnly = true;
			this->txtId->Size = System::Drawing::Size(184, 22);
			this->txtId->TabIndex = 0;
			// 
			// txtName
			// 
			this->txtName->Location = System::Drawing::Point(321, 113);
			this->txtName->Name = L"txtName";
			this->txtName->Size = System::Drawing::Size(184, 22);
			this->txtName->TabIndex = 1;
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(12, 200);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(184, 22);
			this->textBox3->TabIndex = 2;
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(327, 200);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(184, 22);
			this->textBox4->TabIndex = 3;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(9, 81);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(93, 16);
			this->label1->TabIndex = 4;
			this->label1->Text = L"Department ID";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(324, 81);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(117, 16);
			this->label2->TabIndex = 5;
			this->label2->Text = L"Department Name";
			// 
			// txtCode
			// 
			this->txtCode->AutoSize = true;
			this->txtCode->Location = System::Drawing::Point(12, 165);
			this->txtCode->Name = L"txtCode";
			this->txtCode->Size = System::Drawing::Size(113, 16);
			this->txtCode->TabIndex = 6;
			this->txtCode->Text = L"Department Code";
			// 
			// txtOffice
			// 
			this->txtOffice->AutoSize = true;
			this->txtOffice->Location = System::Drawing::Point(324, 165);
			this->txtOffice->Name = L"txtOffice";
			this->txtOffice->Size = System::Drawing::Size(95, 16);
			this->txtOffice->TabIndex = 7;
			this->txtOffice->Text = L"Office Location";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(12, 268);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(75, 16);
			this->label5->TabIndex = 8;
			this->label5->Text = L"Description";
			// 
			// txtDescription
			// 
			this->txtDescription->Location = System::Drawing::Point(12, 287);
			this->txtDescription->Multiline = true;
			this->txtDescription->Name = L"txtDescription";
			this->txtDescription->Size = System::Drawing::Size(490, 68);
			this->txtDescription->TabIndex = 9;
			// 
			// btnAdd
			// 
			this->btnAdd->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(184)), static_cast<System::Int32>(static_cast<System::Byte>(164)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)));
			this->btnAdd->Location = System::Drawing::Point(15, 379);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(110, 32);
			this->btnAdd->TabIndex = 10;
			this->btnAdd->Text = L"Add";
			this->btnAdd->UseVisualStyleBackColor = false;
			this->btnAdd->Click += gcnew System::EventHandler(this, &DepartmentManagementForm::btnAdd_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(184)), static_cast<System::Int32>(static_cast<System::Byte>(164)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)));
			this->btnUpdate->Location = System::Drawing::Point(145, 379);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(98, 32);
			this->btnUpdate->TabIndex = 11;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = false;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &DepartmentManagementForm::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(184)), static_cast<System::Int32>(static_cast<System::Byte>(164)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)));
			this->btnDelete->Location = System::Drawing::Point(277, 379);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(98, 32);
			this->btnDelete->TabIndex = 12;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = false;
			this->btnDelete->Click += gcnew System::EventHandler(this, &DepartmentManagementForm::btnDelete_Click);
			// 
			// btnClear
			// 
			this->btnClear->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(184)), static_cast<System::Int32>(static_cast<System::Byte>(164)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)));
			this->btnClear->Location = System::Drawing::Point(417, 379);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(82, 32);
			this->btnClear->TabIndex = 13;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = false;
			this->btnClear->Click += gcnew System::EventHandler(this, &DepartmentManagementForm::btnClear_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(115, 9);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(284, 29);
			this->label3->TabIndex = 14;
			this->label3->Text = L"Department Management";
			// 
			// grpDepartmentRecords
			// 
			this->grpDepartmentRecords->Controls->Add(this->dgvDepartments);
			this->grpDepartmentRecords->Location = System::Drawing::Point(12, 489);
			this->grpDepartmentRecords->Name = L"grpDepartmentRecords";
			this->grpDepartmentRecords->Size = System::Drawing::Size(493, 207);
			this->grpDepartmentRecords->TabIndex = 15;
			this->grpDepartmentRecords->TabStop = false;
			this->grpDepartmentRecords->Text = L"Department Records";
			// 
			// dgvDepartments
			// 
			this->dgvDepartments->AllowUserToAddRows = false;
			this->dgvDepartments->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvDepartments->BackgroundColor = System::Drawing::Color::White;
			this->dgvDepartments->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvDepartments->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(5) {
				this->colDepartmentID,
					this->colDepartmentName, this->colDepartmentCode, this->colOfficeLocation, this->colDescription
			});
			this->dgvDepartments->Location = System::Drawing::Point(3, 21);
			this->dgvDepartments->MultiSelect = false;
			this->dgvDepartments->Name = L"dgvDepartments";
			this->dgvDepartments->ReadOnly = true;
			this->dgvDepartments->RowHeadersWidth = 51;
			this->dgvDepartments->RowTemplate->Height = 24;
			this->dgvDepartments->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvDepartments->Size = System::Drawing::Size(481, 180);
			this->dgvDepartments->TabIndex = 0;
			this->dgvDepartments->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &DepartmentManagementForm::dgvDepartments_CellClick);
			this->dgvDepartments->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &DepartmentManagementForm::dataGridView1_CellContentClick);
			// 
			// colDepartmentID
			// 
			this->colDepartmentID->HeaderText = L"Department ID";
			this->colDepartmentID->MinimumWidth = 6;
			this->colDepartmentID->Name = L"colDepartmentID";
			this->colDepartmentID->ReadOnly = true;
			// 
			// colDepartmentName
			// 
			this->colDepartmentName->HeaderText = L"Department Name";
			this->colDepartmentName->MinimumWidth = 6;
			this->colDepartmentName->Name = L"colDepartmentName";
			this->colDepartmentName->ReadOnly = true;
			// 
			// colDepartmentCode
			// 
			this->colDepartmentCode->HeaderText = L"Department Code";
			this->colDepartmentCode->MinimumWidth = 6;
			this->colDepartmentCode->Name = L"colDepartmentCode";
			this->colDepartmentCode->ReadOnly = true;
			// 
			// colOfficeLocation
			// 
			this->colOfficeLocation->HeaderText = L"Office Location";
			this->colOfficeLocation->MinimumWidth = 6;
			this->colOfficeLocation->Name = L"colOfficeLocation";
			this->colOfficeLocation->ReadOnly = true;
			// 
			// colDescription
			// 
			this->colDescription->HeaderText = L"Description";
			this->colDescription->MinimumWidth = 6;
			this->colDescription->Name = L"colDescription";
			this->colDescription->ReadOnly = true;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(12, 453);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(123, 16);
			this->label4->TabIndex = 16;
			this->label4->Text = L"Search Department";
			// 
			// txtSearch
			// 
			this->txtSearch->Location = System::Drawing::Point(145, 450);
			this->txtSearch->Name = L"txtSearch";
			this->txtSearch->Size = System::Drawing::Size(274, 22);
			this->txtSearch->TabIndex = 17;
			// 
			// btnSearch
			// 
			this->btnSearch->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(184)), static_cast<System::Int32>(static_cast<System::Byte>(164)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)));
			this->btnSearch->Location = System::Drawing::Point(430, 445);
			this->btnSearch->Name = L"btnSearch";
			this->btnSearch->Size = System::Drawing::Size(75, 32);
			this->btnSearch->TabIndex = 18;
			this->btnSearch->Text = L"Search";
			this->btnSearch->UseVisualStyleBackColor = false;
			this->btnSearch->Click += gcnew System::EventHandler(this, &DepartmentManagementForm::btnSearch_Click);
			// 
			// DepartmentManagementForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->ClientSize = System::Drawing::Size(534, 699);
			this->Controls->Add(this->btnSearch);
			this->Controls->Add(this->txtSearch);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->grpDepartmentRecords);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->txtDescription);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->txtOffice);
			this->Controls->Add(this->txtCode);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->textBox4);
			this->Controls->Add(this->textBox3);
			this->Controls->Add(this->txtName);
			this->Controls->Add(this->txtId);
			this->Name = L"DepartmentManagementForm";
			this->Text = L"Department Management";
			this->Load += gcnew System::EventHandler(this, &DepartmentManagementForm::DepartmentManagementForm_Load);
			this->grpDepartmentRecords->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvDepartments))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private:
		void SetupForm()
		{
			LoadAllDepartments();
		}

		void LoadAllDepartments()
		{
			LoadDepartmentsQuery("SELECT department_id, department_name, department_code, office_location, description FROM departments ORDER BY department_id ASC", nullptr);
		}

		void LoadDepartmentsQuery(String^ query, String^ searchPattern)
		{
			dgvDepartments->Rows->Clear();
			MySqlConnection^ conn = nullptr;
			try
			{
				conn = Database::GetConnection();
				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
				if (searchPattern != nullptr)
				{
					cmd->Parameters->AddWithValue("@kw", searchPattern);
				}

				MySqlDataReader^ reader = cmd->ExecuteReader();
				while (reader->Read())
				{
					dgvDepartments->Rows->Add(
						reader["department_id"]->ToString(),
						reader["department_name"]->ToString(),
						reader["department_code"]->ToString(),
						reader["office_location"]->ToString(),
						reader["description"] == DBNull::Value ? L"" : reader["description"]->ToString()
					);
				}
				reader->Close();
			}
			catch (Exception^ ex)
			{
				MessageBox::Show(L"Database Load Error: " + ex->Message, L"Database Error",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
			finally
			{
				if (conn != nullptr && conn->State == ConnectionState::Open)
					conn->Close();
			}
		}

		void ClearFields()
		{
			txtId->Clear();
			txtName->Clear();
			textBox3->Clear(); // Department Code
			textBox4->Clear(); // Office Location
			txtDescription->Clear();
			txtName->Focus();
		}

		bool ValidateInputs()
		{
			if (String::IsNullOrWhiteSpace(txtName->Text) ||
				String::IsNullOrWhiteSpace(textBox3->Text) ||
				String::IsNullOrWhiteSpace(textBox4->Text))
			{
				MessageBox::Show(L"Please fill in Department Name, Code, and Office Location.", L"Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return false;
			}
			return true;
		}

		System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (!ValidateInputs()) return;

			MySqlConnection^ conn = nullptr;
			try
			{
				conn = Database::GetConnection();
				String^ query = "INSERT INTO departments (department_name, department_code, office_location, description) VALUES (@name, @code, @office, @desc)";
				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);

				cmd->Parameters->AddWithValue("@name", txtName->Text->Trim());
				cmd->Parameters->AddWithValue("@code", textBox3->Text->Trim()->ToUpper());
				cmd->Parameters->AddWithValue("@office", textBox4->Text->Trim());
				cmd->Parameters->AddWithValue("@desc", txtDescription->Text->Trim());

				cmd->ExecuteNonQuery();

				MessageBox::Show(L"Department added to database successfully!", L"Success",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
				ClearFields();
				LoadAllDepartments();
			}
			catch (MySqlException^ ex)
			{
				if (ex->Number == 1062) // Duplicate entry for UNIQUE department_code
				{
					MessageBox::Show(L"A department with that code already exists.", L"Duplicate Code",
						MessageBoxButtons::OK, MessageBoxIcon::Error);
				}
				else
				{
					MessageBox::Show(L"MySQL Error: " + ex->Message, L"Database Error",
						MessageBoxButtons::OK, MessageBoxIcon::Error);
				}
			}
			finally
			{
				if (conn != nullptr && conn->State == ConnectionState::Open)
					conn->Close();
			}
		}

		System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (String::IsNullOrWhiteSpace(txtId->Text))
			{
				MessageBox::Show(L"Select a department from the table first.", L"No Selection",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			if (!ValidateInputs()) return;

			MySqlConnection^ conn = nullptr;
			try
			{
				conn = Database::GetConnection();
				String^ query = "UPDATE departments SET department_name = @name, department_code = @code, office_location = @office, description = @desc WHERE department_id = @id";
				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);

				cmd->Parameters->AddWithValue("@name", txtName->Text->Trim());
				cmd->Parameters->AddWithValue("@code", textBox3->Text->Trim()->ToUpper());
				cmd->Parameters->AddWithValue("@office", textBox4->Text->Trim());
				cmd->Parameters->AddWithValue("@desc", txtDescription->Text->Trim());
				cmd->Parameters->AddWithValue("@id", Int32::Parse(txtId->Text));

				int rowsAffected = cmd->ExecuteNonQuery();
				if (rowsAffected > 0)
				{
					MessageBox::Show(L"Department updated successfully!", L"Updated",
						MessageBoxButtons::OK, MessageBoxIcon::Information);
					ClearFields();
					LoadAllDepartments();
				}
			}
			catch (MySqlException^ ex)
			{
				if (ex->Number == 1062)
				{
					MessageBox::Show(L"Another department already uses that code.", L"Duplicate Code",
						MessageBoxButtons::OK, MessageBoxIcon::Error);
				}
				else
				{
					MessageBox::Show(L"MySQL Error: " + ex->Message, L"Database Error",
						MessageBoxButtons::OK, MessageBoxIcon::Error);
				}
			}
			finally
			{
				if (conn != nullptr && conn->State == ConnectionState::Open)
					conn->Close();
			}
		}

		System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (String::IsNullOrWhiteSpace(txtId->Text))
			{
				MessageBox::Show(L"Select a department from the table to delete.", L"No Selection",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			System::Windows::Forms::DialogResult confirm = MessageBox::Show(
				L"Are you sure you want to delete this department?", L"Confirm Delete",
				MessageBoxButtons::YesNo, MessageBoxIcon::Question);

			if (confirm == System::Windows::Forms::DialogResult::Yes)
			{
				MySqlConnection^ conn = nullptr;
				try
				{
					conn = Database::GetConnection();
					String^ query = "DELETE FROM departments WHERE department_id = @id";
					MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
					cmd->Parameters->AddWithValue("@id", Int32::Parse(txtId->Text));

					if (cmd->ExecuteNonQuery() > 0)
					{
						MessageBox::Show(L"Department deleted from database.", L"Deleted",
							MessageBoxButtons::OK, MessageBoxIcon::Information);
						ClearFields();
						LoadAllDepartments();
					}
				}
				catch (Exception^ ex)
				{
					MessageBox::Show(L"Delete Error: " + ex->Message, L"Database Error",
						MessageBoxButtons::OK, MessageBoxIcon::Error);
				}
				finally
				{
					if (conn != nullptr && conn->State == ConnectionState::Open)
						conn->Close();
				}
			}
		}

		System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e)
		{
			ClearFields();
			txtSearch->Clear();
			LoadAllDepartments();
		}

		System::Void btnSearch_Click(System::Object^ sender, System::EventArgs^ e)
		{
			String^ kw = txtSearch->Text->Trim();
			if (String::IsNullOrWhiteSpace(kw))
			{
				LoadAllDepartments();
				return;
			}

			String^ query = "SELECT department_id, department_name, department_code, office_location, description "
				"FROM departments "
				"WHERE department_name LIKE @kw OR department_code LIKE @kw OR office_location LIKE @kw "
				"ORDER BY department_id ASC";
			LoadDepartmentsQuery(query, "%" + kw + "%");
		}

		System::Void dgvDepartments_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e)
		{
			if (e->RowIndex >= 0 && e->RowIndex < dgvDepartments->Rows->Count)
			{
				DataGridViewRow^ row = dgvDepartments->Rows[e->RowIndex];
				txtId->Text = row->Cells[0]->Value->ToString();
				txtName->Text = row->Cells[1]->Value->ToString();
				textBox3->Text = row->Cells[2]->Value->ToString();
				textBox4->Text = row->Cells[3]->Value->ToString();
				txtDescription->Text = row->Cells[4]->Value->ToString();
			}
		}

	private: System::Void DepartmentManagementForm_Load(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {}
	};
}