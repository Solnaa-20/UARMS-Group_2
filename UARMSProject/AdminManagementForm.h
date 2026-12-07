#pragma once
#include <msclr/marshal_cppstd.h>
#include "Admin.h"
#include "Database.h"

namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace msclr::interop;
	using namespace MySql::Data::MySqlClient;

	public ref class AdminManagementForm : public System::Windows::Forms::Form
	{
	public:
		AdminManagementForm(void)
		{
			InitializeComponent();
			SetupForm();
		}

	protected:
		~AdminManagementForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Windows::Forms::Label^ label1;
		System::Windows::Forms::Label^ label2;
		System::Windows::Forms::Label^ label3;
		System::Windows::Forms::Label^ label4;
		System::Windows::Forms::TextBox^ txtUsername;
		System::Windows::Forms::TextBox^ txtID;
		System::Windows::Forms::TextBox^ txtPassword;
		System::Windows::Forms::Button^ btnAdd;
		System::Windows::Forms::Button^ btnupdate;
		System::Windows::Forms::Button^ btnDelete;
		System::Windows::Forms::Button^ btnClear;
		System::Windows::Forms::Label^ label5;
		System::Windows::Forms::Label^ label6;
		System::Windows::Forms::DataGridView^ dataGridView1;
		System::Windows::Forms::Button^ btnSearch;
		System::Windows::Forms::TextBox^ txtEmail;
		System::Windows::Forms::Label^ label7;
		System::Windows::Forms::ComboBox^ cmbRole;
		System::Windows::Forms::TextBox^ txtSearch;
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->txtUsername = (gcnew System::Windows::Forms::TextBox());
			this->txtID = (gcnew System::Windows::Forms::TextBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnupdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->btnSearch = (gcnew System::Windows::Forms::Button());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->cmbRole = (gcnew System::Windows::Forms::ComboBox());
			this->txtSearch = (gcnew System::Windows::Forms::TextBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();

			// label1
			this->label1->AutoSize = true;
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label1->Location = System::Drawing::Point(34, 101);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(61, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Admin ID";

			// label2
			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label2->Location = System::Drawing::Point(312, 167);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(67, 16);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Password";

			// label3
			this->label3->AutoSize = true;
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label3->Location = System::Drawing::Point(312, 101);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(70, 16);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Username";

			// label4
			this->label4->AutoSize = true;
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label4->Location = System::Drawing::Point(34, 167);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(70, 16);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Person ID";

			// txtUsername
			this->txtUsername->BackColor = System::Drawing::Color::White;
			this->txtUsername->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtUsername->Location = System::Drawing::Point(398, 101);
			this->txtUsername->Name = L"txtUsername";
			this->txtUsername->Size = System::Drawing::Size(121, 22);
			this->txtUsername->TabIndex = 5;

			// txtID
			this->txtID->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->txtID->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtID->Location = System::Drawing::Point(133, 101);
			this->txtID->Name = L"txtID";
			this->txtID->ReadOnly = true;
			this->txtID->Size = System::Drawing::Size(118, 22);
			this->txtID->TabIndex = 6;

			// txtPassword
			this->txtPassword->BackColor = System::Drawing::Color::White;
			this->txtPassword->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtPassword->Location = System::Drawing::Point(398, 164);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->Size = System::Drawing::Size(121, 22);
			this->txtPassword->TabIndex = 7;
			this->txtPassword->UseSystemPasswordChar = true;

			// btnAdd
			this->btnAdd->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnAdd->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAdd->ForeColor = System::Drawing::Color::White;
			this->btnAdd->Location = System::Drawing::Point(59, 278);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(75, 23);
			this->btnAdd->TabIndex = 8;
			this->btnAdd->Text = L"Add";
			this->btnAdd->UseVisualStyleBackColor = false;
			this->btnAdd->Click += gcnew System::EventHandler(this, &AdminManagementForm::btnAdd_Click);

			// btnupdate
			this->btnupdate->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnupdate->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnupdate->ForeColor = System::Drawing::Color::White;
			this->btnupdate->Location = System::Drawing::Point(176, 278);
			this->btnupdate->Name = L"btnupdate";
			this->btnupdate->Size = System::Drawing::Size(75, 23);
			this->btnupdate->TabIndex = 9;
			this->btnupdate->Text = L"Update";
			this->btnupdate->UseVisualStyleBackColor = false;
			this->btnupdate->Click += gcnew System::EventHandler(this, &AdminManagementForm::btnupdate_Click);

			// btnDelete
			this->btnDelete->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(115)), static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->btnDelete->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDelete->ForeColor = System::Drawing::Color::White;
			this->btnDelete->Location = System::Drawing::Point(292, 278);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(75, 23);
			this->btnDelete->TabIndex = 10;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = false;
			this->btnDelete->Click += gcnew System::EventHandler(this, &AdminManagementForm::btnDelete_Click);

			// btnClear
			this->btnClear->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnClear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClear->ForeColor = System::Drawing::Color::White;
			this->btnClear->Location = System::Drawing::Point(408, 278);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(75, 23);
			this->btnClear->TabIndex = 11;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = false;
			this->btnClear->Click += gcnew System::EventHandler(this, &AdminManagementForm::btnClear_Click);

			// label5
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point, 0));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label5->Location = System::Drawing::Point(171, 28);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(227, 29);
			this->label5->TabIndex = 12;
			this->label5->Text = L"Admin Management";

			// label6
			this->label6->AutoSize = true;
			this->label6->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label6->Location = System::Drawing::Point(34, 352);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(100, 16);
			this->label6->TabIndex = 13;
			this->label6->Text = L"Admin Records";

			// dataGridView1
			this->dataGridView1->AllowUserToAddRows = false;
			this->dataGridView1->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dataGridView1->BackgroundColor = System::Drawing::Color::White;
			this->dataGridView1->ColumnHeadersDefaultCellStyle->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->dataGridView1->ColumnHeadersDefaultCellStyle->ForeColor = System::Drawing::Color::White;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->DefaultCellStyle->BackColor = System::Drawing::Color::White;
			this->dataGridView1->DefaultCellStyle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->dataGridView1->DefaultCellStyle->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dataGridView1->DefaultCellStyle->SelectionForeColor = System::Drawing::Color::White;
			this->dataGridView1->EnableHeadersVisualStyles = false;
			this->dataGridView1->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dataGridView1->Location = System::Drawing::Point(37, 371);
			this->dataGridView1->MultiSelect = false;
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->ReadOnly = true;
			this->dataGridView1->RowHeadersDefaultCellStyle->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dataGridView1->RowHeadersDefaultCellStyle->ForeColor = System::Drawing::Color::White;
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->RowTemplate->Height = 24;
			this->dataGridView1->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dataGridView1->Size = System::Drawing::Size(471, 150);
			this->dataGridView1->TabIndex = 14;
			this->dataGridView1->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &AdminManagementForm::dataGridView1_CellClick);

			// btnSearch
			this->btnSearch->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnSearch->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSearch->ForeColor = System::Drawing::Color::White;
			this->btnSearch->Location = System::Drawing::Point(433, 345);
			this->btnSearch->Name = L"btnSearch";
			this->btnSearch->Size = System::Drawing::Size(75, 23);
			this->btnSearch->TabIndex = 15;
			this->btnSearch->Text = L"Search";
			this->btnSearch->UseVisualStyleBackColor = false;
			this->btnSearch->Click += gcnew System::EventHandler(this, &AdminManagementForm::btnSearch_Click);

			// txtEmail
			this->txtEmail->BackColor = System::Drawing::Color::White;
			this->txtEmail->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtEmail->Location = System::Drawing::Point(133, 167);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(121, 22);
			this->txtEmail->TabIndex = 16;

			// label7
			this->label7->AutoSize = true;
			this->label7->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label7->Location = System::Drawing::Point(34, 239);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(36, 16);
			this->label7->TabIndex = 17;
			this->label7->Text = L"Role";

			// cmbRole
			this->cmbRole->BackColor = System::Drawing::Color::White;
			this->cmbRole->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbRole->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->cmbRole->FormattingEnabled = true;
			this->cmbRole->Location = System::Drawing::Point(133, 231);
			this->cmbRole->Name = L"cmbRole";
			this->cmbRole->Size = System::Drawing::Size(121, 24);
			this->cmbRole->TabIndex = 18;

			// txtSearch
			this->txtSearch->BackColor = System::Drawing::Color::White;
			this->txtSearch->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtSearch->Location = System::Drawing::Point(176, 346);
			this->txtSearch->Name = L"txtSearch";
			this->txtSearch->Size = System::Drawing::Size(239, 22);
			this->txtSearch->TabIndex = 19;

			// AdminManagementForm
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->ClientSize = System::Drawing::Size(561, 574);
			this->Controls->Add(this->txtSearch);
			this->Controls->Add(this->cmbRole);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->txtEmail);
			this->Controls->Add(this->btnSearch);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnupdate);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->txtID);
			this->Controls->Add(this->txtUsername);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"AdminManagementForm";
			this->Text = L"AdminManagementForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private:
		void SetupForm()
		{
			cmbRole->Items->Clear();
			cmbRole->Items->Add(L"Super Admin");
			cmbRole->Items->Add(L"Registrar");
			cmbRole->Items->Add(L"Finance Officer");
			cmbRole->Items->Add(L"Department Admin");

			dataGridView1->Columns->Clear();
			dataGridView1->Columns->Add(L"colID", L"Admin ID");
			dataGridView1->Columns->Add(L"colPersonID", L"Person ID");
			dataGridView1->Columns->Add(L"colUsername", L"Username");
			dataGridView1->Columns->Add(L"colRole", L"Role");

			LoadAllAdmins();
		}

		void LoadAllAdmins()
		{
			LoadAdminsQuery("SELECT adminID, personID, username, role FROM admins ORDER BY adminID ASC", nullptr);
		}

		void LoadAdminsQuery(String^ query, String^ searchPattern)
		{
			dataGridView1->Rows->Clear();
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
					String^ pidStr = reader["personID"] == DBNull::Value ? L"" : reader["personID"]->ToString();
					dataGridView1->Rows->Add(
						reader["adminID"]->ToString(),
						pidStr,
						reader["username"]->ToString(),
						reader["role"]->ToString()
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
			txtUsername->Clear();
			txtEmail->Clear();
			txtPassword->Clear();
			cmbRole->SelectedIndex = -1;
			txtUsername->Focus();
		}

		bool ValidateInputs(bool requirePassword, int% personIDOut)
		{
			if (String::IsNullOrWhiteSpace(txtUsername->Text) ||
				cmbRole->SelectedIndex == -1 ||
				(requirePassword && String::IsNullOrWhiteSpace(txtPassword->Text)))
			{
				MessageBox::Show(L"Please fill in Username, Role, and Password.", L"Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return false;
			}

			personIDOut = 0;
			if (!String::IsNullOrWhiteSpace(txtEmail->Text))
			{
				if (!Int32::TryParse(txtEmail->Text->Trim(), personIDOut) || personIDOut <= 0)
				{
					MessageBox::Show(L"Person ID must be a valid positive number (or leave blank).", L"Invalid Person ID",
						MessageBoxButtons::OK, MessageBoxIcon::Warning);
					return false;
				}
			}

			return true;
		}

		System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e)
		{
			int personID = 0;
			if (!ValidateInputs(true, personID)) return;

			std::string hashedPwd = Admin::simpleHash(marshal_as<std::string>(txtPassword->Text));

			MySqlConnection^ conn = nullptr;
			try
			{
				conn = Database::GetConnection();
				String^ query = "INSERT INTO admins (personID, username, passwordHash, role) VALUES (@pid, @user, @pwd, @role)";
				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);

				if (personID > 0)
					cmd->Parameters->AddWithValue("@pid", personID);
				else
					cmd->Parameters->AddWithValue("@pid", DBNull::Value);

				cmd->Parameters->AddWithValue("@user", txtUsername->Text->Trim());
				cmd->Parameters->AddWithValue("@pwd", marshal_as<String^>(hashedPwd));
				cmd->Parameters->AddWithValue("@role", cmbRole->SelectedItem->ToString());

				cmd->ExecuteNonQuery();

				MessageBox::Show(L"Admin record added to database successfully!", L"Success",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
				ClearFields();
				LoadAllAdmins();
			}
			catch (MySqlException^ ex)
			{
				if (ex->Number == 1062)
				{
					MessageBox::Show(L"Username already exists. Choose a different username.", L"Duplicate Entry",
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

		System::Void btnupdate_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (String::IsNullOrWhiteSpace(txtID->Text))
			{
				MessageBox::Show(L"Select an admin record from the table first.", L"No Selection",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			int personID = 0;
			if (!ValidateInputs(false, personID)) return;

			MySqlConnection^ conn = nullptr;
			try
			{
				conn = Database::GetConnection();
				bool updatePassword = !String::IsNullOrWhiteSpace(txtPassword->Text);

				String^ query = updatePassword
					? "UPDATE admins SET personID = @pid, username = @user, passwordHash = @pwd, role = @role WHERE adminID = @id"
					: "UPDATE admins SET personID = @pid, username = @user, role = @role WHERE adminID = @id";

				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
				if (personID > 0)
					cmd->Parameters->AddWithValue("@pid", personID);
				else
					cmd->Parameters->AddWithValue("@pid", DBNull::Value);

				cmd->Parameters->AddWithValue("@user", txtUsername->Text->Trim());
				cmd->Parameters->AddWithValue("@role", cmbRole->SelectedItem->ToString());
				cmd->Parameters->AddWithValue("@id", Int32::Parse(txtID->Text));

				if (updatePassword)
				{
					std::string hashedPwd = Admin::simpleHash(marshal_as<std::string>(txtPassword->Text));
					cmd->Parameters->AddWithValue("@pwd", marshal_as<String^>(hashedPwd));
				}

				if (cmd->ExecuteNonQuery() > 0)
				{
					MessageBox::Show(L"Admin record updated in database!", L"Updated",
						MessageBoxButtons::OK, MessageBoxIcon::Information);
					ClearFields();
					LoadAllAdmins();
				}
			}
			catch (MySqlException^ ex)
			{
				if (ex->Number == 1062)
				{
					MessageBox::Show(L"Another admin already uses that username.", L"Duplicate Entry",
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
				MessageBox::Show(L"Select an admin record from the table to delete.", L"No Selection",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			System::Windows::Forms::DialogResult confirm = MessageBox::Show(
				L"Are you sure you want to delete this admin?", L"Confirm Delete",
				MessageBoxButtons::YesNo, MessageBoxIcon::Question);

			if (confirm == System::Windows::Forms::DialogResult::Yes)
			{
				MySqlConnection^ conn = nullptr;
				try
				{
					conn = Database::GetConnection();
					String^ query = "DELETE FROM admins WHERE adminID = @id";
					MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
					cmd->Parameters->AddWithValue("@id", Int32::Parse(txtID->Text));

					if (cmd->ExecuteNonQuery() > 0)
					{
						MessageBox::Show(L"Admin deleted from database.", L"Deleted",
							MessageBoxButtons::OK, MessageBoxIcon::Information);
						ClearFields();
						LoadAllAdmins();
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
			LoadAllAdmins();
		}

		System::Void btnSearch_Click(System::Object^ sender, System::EventArgs^ e)
		{
			String^ kw = txtSearch->Text->Trim();
			if (String::IsNullOrWhiteSpace(kw))
			{
				LoadAllAdmins();
				return;
			}

			String^ query = "SELECT adminID, personID, username, role "
				"FROM admins "
				"WHERE username LIKE @kw OR role LIKE @kw OR CAST(personID AS CHAR) LIKE @kw "
				"ORDER BY adminID ASC";
			LoadAdminsQuery(query, "%" + kw + "%");
		}

		System::Void dataGridView1_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e)
		{
			if (e->RowIndex >= 0 && e->RowIndex < dataGridView1->Rows->Count)
			{
				DataGridViewRow^ row = dataGridView1->Rows[e->RowIndex];
				txtID->Text = row->Cells[0]->Value->ToString();
				txtEmail->Text = row->Cells[1]->Value->ToString();
				txtUsername->Text = row->Cells[2]->Value->ToString();
				cmbRole->SelectedItem = row->Cells[3]->Value->ToString();
				txtPassword->Clear();
			}
		}
	};
}