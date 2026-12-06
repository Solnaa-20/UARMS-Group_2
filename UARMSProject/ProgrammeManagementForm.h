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
	/// Summary for ProgrammeManagementForm
	/// </summary>
	public ref class ProgrammeManagementForm : public System::Windows::Forms::Form
	{
	public:
		ProgrammeManagementForm(void)
		{
			InitializeComponent();
			SetupForm();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~ProgrammeManagementForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ txtID;
	private: System::Windows::Forms::TextBox^ txtName;
	private: System::Windows::Forms::TextBox^ txtCode;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnClear;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Button^ btnSearch;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::ComboBox^ cmbType;
	private: System::Windows::Forms::ComboBox^ cmbDepartment;
	private: System::Windows::Forms::NumericUpDown^ numDuration;
	private: System::Windows::Forms::DataGridView^ dgvrogrammes;
	private: System::Windows::Forms::TextBox^ txtSearch;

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
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->txtID = (gcnew System::Windows::Forms::TextBox());
			this->txtName = (gcnew System::Windows::Forms::TextBox());
			this->txtCode = (gcnew System::Windows::Forms::TextBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->btnSearch = (gcnew System::Windows::Forms::Button());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->cmbType = (gcnew System::Windows::Forms::ComboBox());
			this->cmbDepartment = (gcnew System::Windows::Forms::ComboBox());
			this->numDuration = (gcnew System::Windows::Forms::NumericUpDown());
			this->dgvrogrammes = (gcnew System::Windows::Forms::DataGridView());
			this->txtSearch = (gcnew System::Windows::Forms::TextBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numDuration))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvrogrammes))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(12, 82);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(94, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Programme ID";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(339, 82);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(118, 16);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Programme Name";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(12, 181);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(114, 16);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Programme Code";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(339, 181);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(88, 16);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Degree Type";
			this->label4->Click += gcnew System::EventHandler(this, &ProgrammeManagementForm::label4_Click);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(12, 282);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(57, 16);
			this->label5->TabIndex = 4;
			this->label5->Text = L"Duration";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(339, 282);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(77, 16);
			this->label6->TabIndex = 5;
			this->label6->Text = L"Department";
			// 
			// txtID
			// 
			this->txtID->BackColor = System::Drawing::Color::White;
			this->txtID->Location = System::Drawing::Point(12, 111);
			this->txtID->Name = L"txtID";
			this->txtID->ReadOnly = true;
			this->txtID->Size = System::Drawing::Size(168, 22);
			this->txtID->TabIndex = 6;
			// 
			// txtName
			// 
			this->txtName->Location = System::Drawing::Point(342, 111);
			this->txtName->Name = L"txtName";
			this->txtName->Size = System::Drawing::Size(157, 22);
			this->txtName->TabIndex = 7;
			// 
			// txtCode
			// 
			this->txtCode->Location = System::Drawing::Point(12, 217);
			this->txtCode->Name = L"txtCode";
			this->txtCode->Size = System::Drawing::Size(168, 22);
			this->txtCode->TabIndex = 8;
			// 
			// btnAdd
			// 
			this->btnAdd->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(155)), static_cast<System::Int32>(static_cast<System::Byte>(134)),
				static_cast<System::Int32>(static_cast<System::Byte>(181)));
			this->btnAdd->Location = System::Drawing::Point(15, 362);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(75, 23);
			this->btnAdd->TabIndex = 12;
			this->btnAdd->Text = L"Add";
			this->btnAdd->UseVisualStyleBackColor = false;
			this->btnAdd->Click += gcnew System::EventHandler(this, &ProgrammeManagementForm::btnAdd_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(155)), static_cast<System::Int32>(static_cast<System::Byte>(134)),
				static_cast<System::Int32>(static_cast<System::Byte>(181)));
			this->btnUpdate->Location = System::Drawing::Point(141, 362);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(75, 23);
			this->btnUpdate->TabIndex = 13;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = false;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &ProgrammeManagementForm::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(155)), static_cast<System::Int32>(static_cast<System::Byte>(134)),
				static_cast<System::Int32>(static_cast<System::Byte>(181)));
			this->btnDelete->Location = System::Drawing::Point(277, 362);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(75, 23);
			this->btnDelete->TabIndex = 14;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = false;
			this->btnDelete->Click += gcnew System::EventHandler(this, &ProgrammeManagementForm::btnDelete_Click);
			// 
			// btnClear
			// 
			this->btnClear->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(155)), static_cast<System::Int32>(static_cast<System::Byte>(134)),
				static_cast<System::Int32>(static_cast<System::Byte>(181)));
			this->btnClear->Location = System::Drawing::Point(415, 362);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(75, 23);
			this->btnClear->TabIndex = 15;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = false;
			this->btnClear->Click += gcnew System::EventHandler(this, &ProgrammeManagementForm::btnClear_Click);
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(9, 424);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(133, 16);
			this->label7->TabIndex = 17;
			this->label7->Text = L"Programme Records";
			// 
			// txtSearch
			// 
			this->txtSearch->Location = System::Drawing::Point(155, 421);
			this->txtSearch->Name = L"txtSearch";
			this->txtSearch->Size = System::Drawing::Size(270, 22);
			this->txtSearch->TabIndex = 24;
			// 
			// btnSearch
			// 
			this->btnSearch->Location = System::Drawing::Point(436, 421);
			this->btnSearch->Name = L"btnSearch";
			this->btnSearch->Size = System::Drawing::Size(63, 23);
			this->btnSearch->TabIndex = 18;
			this->btnSearch->Text = L"Search";
			this->btnSearch->UseVisualStyleBackColor = true;
			this->btnSearch->Click += gcnew System::EventHandler(this, &ProgrammeManagementForm::btnSearch_Click);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->Location = System::Drawing::Point(130, 18);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(286, 29);
			this->label8->TabIndex = 19;
			this->label8->Text = L"Programme Management";
			// 
			// cmbType
			// 
			this->cmbType->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbType->FormattingEnabled = true;
			this->cmbType->Location = System::Drawing::Point(342, 217);
			this->cmbType->Name = L"cmbType";
			this->cmbType->Size = System::Drawing::Size(163, 24);
			this->cmbType->TabIndex = 20;
			// 
			// cmbDepartment
			// 
			this->cmbDepartment->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbDepartment->FormattingEnabled = true;
			this->cmbDepartment->Location = System::Drawing::Point(342, 313);
			this->cmbDepartment->Name = L"cmbDepartment";
			this->cmbDepartment->Size = System::Drawing::Size(163, 24);
			this->cmbDepartment->TabIndex = 21;
			// 
			// numDuration
			// 
			this->numDuration->Location = System::Drawing::Point(15, 315);
			this->numDuration->Maximum = System::Decimal(gcnew cli::array<System::Int32>(4) { 10, 0, 0, 0 });
			this->numDuration->Minimum = System::Decimal(gcnew cli::array<System::Int32>(4) { 1, 0, 0, 0 });
			this->numDuration->Name = L"numDuration";
			this->numDuration->Size = System::Drawing::Size(165, 22);
			this->numDuration->TabIndex = 22;
			this->numDuration->Value = System::Decimal(gcnew cli::array<System::Int32>(4) { 4, 0, 0, 0 });
			// 
			// dgvrogrammes
			// 
			this->dgvrogrammes->AllowUserToAddRows = false;
			this->dgvrogrammes->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvrogrammes->BackgroundColor = System::Drawing::Color::White;
			this->dgvrogrammes->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvrogrammes->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(221)), static_cast<System::Int32>(static_cast<System::Byte>(213)),
				static_cast<System::Int32>(static_cast<System::Byte>(231)));
			this->dgvrogrammes->Location = System::Drawing::Point(12, 453);
			this->dgvrogrammes->MultiSelect = false;
			this->dgvrogrammes->Name = L"dgvrogrammes";
			this->dgvrogrammes->ReadOnly = true;
			this->dgvrogrammes->RowHeadersWidth = 51;
			this->dgvrogrammes->RowTemplate->Height = 24;
			this->dgvrogrammes->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvrogrammes->Size = System::Drawing::Size(493, 140);
			this->dgvrogrammes->TabIndex = 23;
			this->dgvrogrammes->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &ProgrammeManagementForm::dgvrogrammes_CellClick);
			// 
			// ProgrammeManagementForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->ClientSize = System::Drawing::Size(562, 648);
			this->Controls->Add(this->txtSearch);
			this->Controls->Add(this->dgvrogrammes);
			this->Controls->Add(this->numDuration);
			this->Controls->Add(this->cmbDepartment);
			this->Controls->Add(this->cmbType);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->btnSearch);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->txtCode);
			this->Controls->Add(this->txtName);
			this->Controls->Add(this->txtID);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"ProgrammeManagementForm";
			this->Text = L"Programme Management";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numDuration))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvrogrammes))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private:
		void SetupForm()
		{
			cmbType->Items->Clear();
			cmbType->Items->Add(L"BSc");
			cmbType->Items->Add(L"BA");
			cmbType->Items->Add(L"BEng");
			cmbType->Items->Add(L"MSc");
			cmbType->Items->Add(L"MA");
			cmbType->Items->Add(L"PhD");
			cmbType->Items->Add(L"Diploma");

			LoadDepartmentsDropdown();

			dgvrogrammes->Columns->Clear();
			dgvrogrammes->Columns->Add(L"colID", L"ID");
			dgvrogrammes->Columns->Add(L"colName", L"Programme Name");
			dgvrogrammes->Columns->Add(L"colCode", L"Code");
			dgvrogrammes->Columns->Add(L"colType", L"Degree");
			dgvrogrammes->Columns->Add(L"colDuration", L"Years");
			dgvrogrammes->Columns->Add(L"colDeptID", L"Dept ID");

			LoadAllProgrammes();
		}

		void LoadDepartmentsDropdown()
		{
			cmbDepartment->Items->Clear();
			MySqlConnection^ conn = nullptr;
			try
			{
				conn = Database::GetConnection();
				MySqlCommand^ cmd = gcnew MySqlCommand("SELECT department_id, department_name FROM departments ORDER BY department_id ASC", conn);
				MySqlDataReader^ reader = cmd->ExecuteReader();
				while (reader->Read())
				{
					cmbDepartment->Items->Add(reader["department_id"]->ToString() + L" - " + reader["department_name"]->ToString());
				}
				reader->Close();
			}
			catch (Exception^) {}
			finally
			{
				if (conn != nullptr && conn->State == ConnectionState::Open)
					conn->Close();
			}

			// Fallback defaults if departments table has no records yet
			if (cmbDepartment->Items->Count == 0)
			{
				cmbDepartment->Items->Add(L"1 - Computer Science");
				cmbDepartment->Items->Add(L"2 - Information Technology");
				cmbDepartment->Items->Add(L"3 - Business Administration");
				cmbDepartment->Items->Add(L"4 - Engineering");
				cmbDepartment->Items->Add(L"5 - Mathematics & Statistics");
			}
		}

		int GetSelectedDepartmentID()
		{
			if (cmbDepartment->SelectedIndex == -1) return 0;
			String^ selected = cmbDepartment->SelectedItem->ToString();
			cli::array<String^>^ parts = selected->Split('-');
			int id = 0;
			if (parts->Length > 0 && Int32::TryParse(parts[0]->Trim(), id))
			{
				return id;
			}
			return 0;
		}

		void SelectDepartmentByID(int deptID)
		{
			String^ prefix = deptID.ToString() + L" -";
			for (int i = 0; i < cmbDepartment->Items->Count; i++)
			{
				if (cmbDepartment->Items[i]->ToString()->StartsWith(prefix))
				{
					cmbDepartment->SelectedIndex = i;
					return;
				}
			}
			cmbDepartment->SelectedIndex = -1;
		}

		void LoadAllProgrammes()
		{
			LoadProgrammesQuery("SELECT programme_id, programme_name, programme_code, degree_type, duration, department_id FROM programmes ORDER BY programme_id ASC", nullptr);
		}

		void LoadProgrammesQuery(String^ query, String^ searchPattern)
		{
			dgvrogrammes->Rows->Clear();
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
					dgvrogrammes->Rows->Add(
						reader["programme_id"]->ToString(),
						reader["programme_name"]->ToString(),
						reader["programme_code"]->ToString(),
						reader["degree_type"]->ToString(),
						reader["duration"]->ToString(),
						reader["department_id"]->ToString()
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
			txtID->Clear();
			txtName->Clear();
			txtCode->Clear();
			cmbType->SelectedIndex = -1;
			numDuration->Value = 4;
			cmbDepartment->SelectedIndex = -1;
			txtName->Focus();
		}

		bool ValidateInputs()
		{
			if (String::IsNullOrWhiteSpace(txtName->Text) ||
				String::IsNullOrWhiteSpace(txtCode->Text) ||
				cmbType->SelectedIndex == -1 ||
				cmbDepartment->SelectedIndex == -1)
			{
				MessageBox::Show(L"Please fill in all fields.", L"Validation Error",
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
				String^ query = "INSERT INTO programmes (programme_name, programme_code, degree_type, duration, department_id) VALUES (@name, @code, @type, @dur, @deptId)";
				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);

				cmd->Parameters->AddWithValue("@name", txtName->Text->Trim());
				cmd->Parameters->AddWithValue("@code", txtCode->Text->Trim()->ToUpper());
				cmd->Parameters->AddWithValue("@type", cmbType->SelectedItem->ToString());
				cmd->Parameters->AddWithValue("@dur", Decimal::ToInt32(numDuration->Value));
				cmd->Parameters->AddWithValue("@deptId", GetSelectedDepartmentID());

				cmd->ExecuteNonQuery();

				MessageBox::Show(L"Programme added to database successfully!", L"Success",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
				ClearFields();
				LoadAllProgrammes();
			}
			catch (MySqlException^ ex)
			{
				if (ex->Number == 1062)
				{
					MessageBox::Show(L"A programme with that code already exists.", L"Duplicate Code",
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
			if (String::IsNullOrWhiteSpace(txtID->Text))
			{
				MessageBox::Show(L"Select a programme from the table first.", L"No Selection",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			if (!ValidateInputs()) return;

			MySqlConnection^ conn = nullptr;
			try
			{
				conn = Database::GetConnection();
				String^ query = "UPDATE programmes SET programme_name = @name, programme_code = @code, degree_type = @type, duration = @dur, department_id = @deptId WHERE programme_id = @id";
				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);

				cmd->Parameters->AddWithValue("@name", txtName->Text->Trim());
				cmd->Parameters->AddWithValue("@code", txtCode->Text->Trim()->ToUpper());
				cmd->Parameters->AddWithValue("@type", cmbType->SelectedItem->ToString());
				cmd->Parameters->AddWithValue("@dur", Decimal::ToInt32(numDuration->Value));
				cmd->Parameters->AddWithValue("@deptId", GetSelectedDepartmentID());
				cmd->Parameters->AddWithValue("@id", Int32::Parse(txtID->Text));

				if (cmd->ExecuteNonQuery() > 0)
				{
					MessageBox::Show(L"Programme updated in database!", L"Updated",
						MessageBoxButtons::OK, MessageBoxIcon::Information);
					ClearFields();
					LoadAllProgrammes();
				}
			}
			catch (MySqlException^ ex)
			{
				if (ex->Number == 1062)
				{
					MessageBox::Show(L"Another programme already uses that code.", L"Duplicate Code",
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
			if (String::IsNullOrWhiteSpace(txtID->Text))
			{
				MessageBox::Show(L"Select a programme from the table to delete.", L"No Selection",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			System::Windows::Forms::DialogResult confirm = MessageBox::Show(
				L"Are you sure you want to delete this programme?", L"Confirm Delete",
				MessageBoxButtons::YesNo, MessageBoxIcon::Question);

			if (confirm == System::Windows::Forms::DialogResult::Yes)
			{
				MySqlConnection^ conn = nullptr;
				try
				{
					conn = Database::GetConnection();
					String^ query = "DELETE FROM programmes WHERE programme_id = @id";
					MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
					cmd->Parameters->AddWithValue("@id", Int32::Parse(txtID->Text));

					if (cmd->ExecuteNonQuery() > 0)
					{
						MessageBox::Show(L"Programme deleted from database.", L"Deleted",
							MessageBoxButtons::OK, MessageBoxIcon::Information);
						ClearFields();
						LoadAllProgrammes();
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
			LoadAllProgrammes();
		}

		System::Void btnSearch_Click(System::Object^ sender, System::EventArgs^ e)
		{
			String^ kw = txtSearch->Text->Trim();
			if (String::IsNullOrWhiteSpace(kw))
			{
				LoadAllProgrammes();
				return;
			}

			String^ query = "SELECT programme_id, programme_name, programme_code, degree_type, duration, department_id "
				"FROM programmes "
				"WHERE programme_name LIKE @kw OR programme_code LIKE @kw OR degree_type LIKE @kw "
				"ORDER BY programme_id ASC";
			LoadProgrammesQuery(query, "%" + kw + "%");
		}

		System::Void dgvrogrammes_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e)
		{
			if (e->RowIndex >= 0 && e->RowIndex < dgvrogrammes->Rows->Count)
			{
				DataGridViewRow^ row = dgvrogrammes->Rows[e->RowIndex];
				txtID->Text = row->Cells[0]->Value->ToString();
				txtName->Text = row->Cells[1]->Value->ToString();
				txtCode->Text = row->Cells[2]->Value->ToString();
				cmbType->SelectedItem = row->Cells[3]->Value->ToString();
				numDuration->Value = Decimal::Parse(row->Cells[4]->Value->ToString());
				SelectDepartmentByID(Int32::Parse(row->Cells[5]->Value->ToString()));
			}
		}

	private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void textBox6_TextChanged(System::Object^ sender, System::EventArgs^ e) {}
	};
}