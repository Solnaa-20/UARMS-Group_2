#pragma once
#include "Fees.h"
#include <msclr/marshal_cppstd.h>

namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace msclr::interop;

	/// <summary>
	/// Summary for FeesManagementForm
	/// </summary>
	public ref class FeesManagementForm : public System::Windows::Forms::Form
	{
	public:
		FeesManagementForm(void)
		{
			InitializeComponent();
			SetupForm();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~FeesManagementForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ txtID;
	protected:
	private: System::Windows::Forms::TextBox^ txtFees;
	private: System::Windows::Forms::TextBox^ txtSID;
	private: System::Windows::Forms::ComboBox^ cmbType;
	private: System::Windows::Forms::ComboBox^ cmbStatus;
	private: System::Windows::Forms::DateTimePicker^ dtpDueDate;
	private: System::Windows::Forms::DateTimePicker^ dtpPaymentDate;
	private: System::Windows::Forms::DataGridView^ dgvFees;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::TextBox^ txtPaid;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnClear;
	private: System::Windows::Forms::Button^ btnSearch;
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
			this->txtID = (gcnew System::Windows::Forms::TextBox());
			this->txtPaid = (gcnew System::Windows::Forms::TextBox());
			this->txtFees = (gcnew System::Windows::Forms::TextBox());
			this->txtSID = (gcnew System::Windows::Forms::TextBox());
			this->cmbType = (gcnew System::Windows::Forms::ComboBox());
			this->cmbStatus = (gcnew System::Windows::Forms::ComboBox());
			this->dtpDueDate = (gcnew System::Windows::Forms::DateTimePicker());
			this->dtpPaymentDate = (gcnew System::Windows::Forms::DateTimePicker());
			this->dgvFees = (gcnew System::Windows::Forms::DataGridView());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->btnSearch = (gcnew System::Windows::Forms::Button());
			this->txtSearch = (gcnew System::Windows::Forms::TextBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvFees))->BeginInit();
			this->SuspendLayout();
			// 
			// txtID
			// 
			this->txtID->BackColor = System::Drawing::Color::White;
			this->txtID->Location = System::Drawing::Point(12, 101);
			this->txtID->Name = L"txtID";
			this->txtID->ReadOnly = true;
			this->txtID->Size = System::Drawing::Size(100, 22);
			this->txtID->TabIndex = 0;
			// 
			// txtPaid
			// 
			this->txtPaid->Location = System::Drawing::Point(12, 298);
			this->txtPaid->Name = L"txtPaid";
			this->txtPaid->Size = System::Drawing::Size(100, 22);
			this->txtPaid->TabIndex = 1;
			this->txtPaid->TextChanged += gcnew System::EventHandler(this, &FeesManagementForm::AmountFields_TextChanged);
			// 
			// txtFees
			// 
			this->txtFees->Location = System::Drawing::Point(12, 233);
			this->txtFees->Name = L"txtFees";
			this->txtFees->Size = System::Drawing::Size(100, 22);
			this->txtFees->TabIndex = 2;
			this->txtFees->TextChanged += gcnew System::EventHandler(this, &FeesManagementForm::AmountFields_TextChanged);
			// 
			// txtSID
			// 
			this->txtSID->Location = System::Drawing::Point(12, 167);
			this->txtSID->Name = L"txtSID";
			this->txtSID->Size = System::Drawing::Size(100, 22);
			this->txtSID->TabIndex = 3;
			// 
			// cmbType
			// 
			this->cmbType->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbType->FormattingEnabled = true;
			this->cmbType->Location = System::Drawing::Point(310, 99);
			this->cmbType->Name = L"cmbType";
			this->cmbType->Size = System::Drawing::Size(121, 24);
			this->cmbType->TabIndex = 4;
			// 
			// cmbStatus
			// 
			this->cmbStatus->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbStatus->FormattingEnabled = true;
			this->cmbStatus->Location = System::Drawing::Point(310, 162);
			this->cmbStatus->Name = L"cmbStatus";
			this->cmbStatus->Size = System::Drawing::Size(121, 24);
			this->cmbStatus->TabIndex = 5;
			// 
			// dtpDueDate
			// 
			this->dtpDueDate->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->dtpDueDate->Location = System::Drawing::Point(310, 293);
			this->dtpDueDate->Name = L"dtpDueDate";
			this->dtpDueDate->Size = System::Drawing::Size(200, 22);
			this->dtpDueDate->TabIndex = 6;
			// 
			// dtpPaymentDate
			// 
			this->dtpPaymentDate->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->dtpPaymentDate->Location = System::Drawing::Point(310, 231);
			this->dtpPaymentDate->Name = L"dtpPaymentDate";
			this->dtpPaymentDate->Size = System::Drawing::Size(200, 22);
			this->dtpPaymentDate->TabIndex = 7;
			// 
			// dgvFees
			// 
			this->dgvFees->AllowUserToAddRows = false;
			this->dgvFees->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvFees->BackgroundColor = System::Drawing::Color::White;
			this->dgvFees->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvFees->Location = System::Drawing::Point(21, 399);
			this->dgvFees->MultiSelect = false;
			this->dgvFees->Name = L"dgvFees";
			this->dgvFees->ReadOnly = true;
			this->dgvFees->RowHeadersWidth = 51;
			this->dgvFees->RowTemplate->Height = 24;
			this->dgvFees->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvFees->Size = System::Drawing::Size(496, 101);
			this->dgvFees->TabIndex = 8;
			this->dgvFees->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &FeesManagementForm::dgvFees_CellClick);
			this->dgvFees->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &FeesManagementForm::dgvFees_CellContentClick);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(12, 82);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(47, 16);
			this->label1->TabIndex = 9;
			this->label1->Text = L"Fee ID";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(12, 145);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(68, 16);
			this->label2->TabIndex = 10;
			this->label2->Text = L"Student ID";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(12, 214);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(72, 16);
			this->label3->TabIndex = 11;
			this->label3->Text = L"Total Fees";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(9, 274);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(83, 16);
			this->label4->TabIndex = 12;
			this->label4->Text = L"Amount Paid";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(307, 80);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(66, 16);
			this->label5->TabIndex = 13;
			this->label5->Text = L"Fee Type";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(309, 143);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(100, 16);
			this->label6->TabIndex = 14;
			this->label6->Text = L"Payment Status";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(309, 212);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(92, 16);
			this->label7->TabIndex = 15;
			this->label7->Text = L"Payment Date";
			this->label7->Click += gcnew System::EventHandler(this, &FeesManagementForm::label7_Click);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(311, 274);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(64, 16);
			this->label8->TabIndex = 16;
			this->label8->Text = L"Due Date";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(21, 380);
			this->label9->Name = L"label9";
			this->label9->RightToLeft = System::Windows::Forms::RightToLeft::Yes;
			this->label9->Size = System::Drawing::Size(86, 16);
			this->label9->TabIndex = 17;
			this->label9->Text = L"Fee Records";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label10->Location = System::Drawing::Point(173, 24);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(202, 29);
			this->label10->TabIndex = 18;
			this->label10->Text = L"Fee Management";
			// 
			// btnAdd
			// 
			this->btnAdd->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(183)), static_cast<System::Int32>(static_cast<System::Byte>(161)),
				static_cast<System::Int32>(static_cast<System::Byte>(201)));
			this->btnAdd->Location = System::Drawing::Point(21, 343);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(75, 23);
			this->btnAdd->TabIndex = 19;
			this->btnAdd->Text = L"Add";
			this->btnAdd->UseVisualStyleBackColor = false;
			this->btnAdd->Click += gcnew System::EventHandler(this, &FeesManagementForm::btnAdd_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(183)), static_cast<System::Int32>(static_cast<System::Byte>(161)),
				static_cast<System::Int32>(static_cast<System::Byte>(201)));
			this->btnUpdate->Location = System::Drawing::Point(148, 343);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(75, 23);
			this->btnUpdate->TabIndex = 20;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = false;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &FeesManagementForm::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(183)), static_cast<System::Int32>(static_cast<System::Byte>(161)),
				static_cast<System::Int32>(static_cast<System::Byte>(201)));
			this->btnDelete->Location = System::Drawing::Point(273, 343);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(75, 23);
			this->btnDelete->TabIndex = 21;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = false;
			this->btnDelete->Click += gcnew System::EventHandler(this, &FeesManagementForm::btnDelete_Click);
			// 
			// btnClear
			// 
			this->btnClear->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(183)), static_cast<System::Int32>(static_cast<System::Byte>(161)),
				static_cast<System::Int32>(static_cast<System::Byte>(201)));
			this->btnClear->Location = System::Drawing::Point(395, 343);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(75, 23);
			this->btnClear->TabIndex = 22;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = false;
			this->btnClear->Click += gcnew System::EventHandler(this, &FeesManagementForm::btnClear_Click);
			// 
			// btnSearch
			// 
			this->btnSearch->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(183)), static_cast<System::Int32>(static_cast<System::Byte>(161)),
				static_cast<System::Int32>(static_cast<System::Byte>(201)));
			this->btnSearch->Location = System::Drawing::Point(442, 372);
			this->btnSearch->Name = L"btnSearch";
			this->btnSearch->Size = System::Drawing::Size(75, 23);
			this->btnSearch->TabIndex = 23;
			this->btnSearch->Text = L"Search";
			this->btnSearch->UseVisualStyleBackColor = false;
			this->btnSearch->Click += gcnew System::EventHandler(this, &FeesManagementForm::btnSearch_Click);
			// 
			// txtSearch
			// 
			this->txtSearch->Location = System::Drawing::Point(148, 374);
			this->txtSearch->Name = L"txtSearch";
			this->txtSearch->Size = System::Drawing::Size(261, 22);
			this->txtSearch->TabIndex = 24;
			// 
			// FeesManagementForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->ClientSize = System::Drawing::Size(564, 520);
			this->Controls->Add(this->txtSearch);
			this->Controls->Add(this->btnSearch);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnAdd);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->dgvFees);
			this->Controls->Add(this->dtpPaymentDate);
			this->Controls->Add(this->dtpDueDate);
			this->Controls->Add(this->cmbStatus);
			this->Controls->Add(this->cmbType);
			this->Controls->Add(this->txtSID);
			this->Controls->Add(this->txtFees);
			this->Controls->Add(this->txtPaid);
			this->Controls->Add(this->txtID);
			this->Name = L"FeesManagementForm";
			this->Text = L"FeesManagementForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvFees))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private:
		void SetupForm()
		{
			// Populate Fee Type ComboBox
			cmbType->Items->Clear();
			cmbType->Items->Add(L"Tuition");
			cmbType->Items->Add(L"Registration");
			cmbType->Items->Add(L"Hostel");
			cmbType->Items->Add(L"Library");
			cmbType->Items->Add(L"Examination");
			cmbType->Items->Add(L"ICT / Lab");

			// Populate Payment Status ComboBox
			cmbStatus->Items->Clear();
			cmbStatus->Items->Add(L"Unpaid");
			cmbStatus->Items->Add(L"Partially Paid");
			cmbStatus->Items->Add(L"Paid");
			cmbStatus->SelectedIndex = 0;

			// Configure DataGridView columns
			dgvFees->Columns->Clear();
			dgvFees->Columns->Add(L"colID", L"Fee ID");
			dgvFees->Columns->Add(L"colSID", L"Student ID");
			dgvFees->Columns->Add(L"colType", L"Type");
			dgvFees->Columns->Add(L"colTotal", L"Total");
			dgvFees->Columns->Add(L"colPaid", L"Paid");
			dgvFees->Columns->Add(L"colBalance", L"Balance");
			dgvFees->Columns->Add(L"colStatus", L"Status");
			dgvFees->Columns->Add(L"colPayDate", L"Pay Date");
			dgvFees->Columns->Add(L"colDueDate", L"Due Date");

			RefreshGrid(Fees::getAllFees());
		}

		// Auto-select Payment Status when Total Fees or Amount Paid changes
		System::Void AmountFields_TextChanged(System::Object^ sender, System::EventArgs^ e)
		{
			double total = 0.0, paid = 0.0;
			if (Double::TryParse(txtFees->Text->Trim(), total) && total > 0)
			{
				Double::TryParse(txtPaid->Text->Trim(), paid);
				if (paid <= 0)
					cmbStatus->SelectedItem = L"Unpaid";
				else if (paid >= total)
					cmbStatus->SelectedItem = L"Paid";
				else
					cmbStatus->SelectedItem = L"Partially Paid";
			}
		}

		void RefreshGrid(const std::vector<Fees>& list)
		{
			dgvFees->Rows->Clear();
			for (const auto& f : list)
			{
				dgvFees->Rows->Add(
					f.getFeeID().ToString(),
					f.getStudentID().ToString(),
					marshal_as<String^>(f.getFeeType()),
					f.getTotalFees().ToString(L"F2"),
					f.getAmountPaid().ToString(L"F2"),
					f.checkBalance().ToString(L"F2"),
					marshal_as<String^>(f.getPaymentStatus()),
					marshal_as<String^>(f.getPaymentDate()),
					marshal_as<String^>(f.getDueDate())
				);
			}
		}

		void ClearFields()
		{
			txtID->Clear();
			txtSID->Clear();
			txtFees->Clear();
			txtPaid->Clear();
			cmbType->SelectedIndex = -1;
			cmbStatus->SelectedIndex = 0;
			dtpPaymentDate->Value = DateTime::Now;
			dtpDueDate->Value = DateTime::Now.AddDays(30);
			txtSID->Focus();
		}

		bool ValidateInputs(int% parsedSID, double% parsedTotal, double% parsedPaid)
		{
			if (String::IsNullOrWhiteSpace(txtSID->Text) ||
				String::IsNullOrWhiteSpace(txtFees->Text) ||
				cmbType->SelectedIndex == -1)
			{
				MessageBox::Show(L"Please fill in Student ID, Total Fees, and Fee Type.", L"Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return false;
			}

			if (!Int32::TryParse(txtSID->Text->Trim(), parsedSID) || parsedSID <= 0)
			{
				MessageBox::Show(L"Student ID must be a valid positive number.", L"Invalid Student ID",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return false;
			}

			if (!Double::TryParse(txtFees->Text->Trim(), parsedTotal) || parsedTotal <= 0)
			{
				MessageBox::Show(L"Total Fees must be greater than 0.", L"Invalid Amount",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return false;
			}

			if (String::IsNullOrWhiteSpace(txtPaid->Text))
			{
				parsedPaid = 0.0;
			}
			else if (!Double::TryParse(txtPaid->Text->Trim(), parsedPaid) || parsedPaid < 0)
			{
				MessageBox::Show(L"Amount Paid cannot be negative.", L"Invalid Amount",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return false;
			}

			if (parsedPaid > parsedTotal)
			{
				MessageBox::Show(L"Amount Paid cannot exceed Total Fees.", L"Overpayment Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return false;
			}

			return true;
		}

		String^ DetermineStatus(double total, double paid)
		{
			if (paid >= total) return L"Paid";
			if (paid > 0) return L"Partially Paid";
			return L"Unpaid";
		}

		System::Void btnAdd_Click(System::Object^ sender, System::EventArgs^ e)
		{
			int sID = 0;
			double total = 0.0, paid = 0.0;
			if (!ValidateInputs(sID, total, paid)) return;

			String^ status = DetermineStatus(total, paid);

			Fees newFee;
			newFee.setStudentID(sID);
			newFee.setTotalFees(total);
			newFee.setAmountPaid(paid);
			newFee.setFeeType(marshal_as<std::string>(cmbType->SelectedItem->ToString()));
			newFee.setPaymentStatus(marshal_as<std::string>(status));
			newFee.setPaymentDate(marshal_as<std::string>(dtpPaymentDate->Value.ToString(L"yyyy-MM-dd")));
			newFee.setDueDate(marshal_as<std::string>(dtpDueDate->Value.ToString(L"yyyy-MM-dd")));

			if (Fees::addFee(newFee))
			{
				MessageBox::Show(L"Fee record added successfully!", L"Success",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
				ClearFields();
				RefreshGrid(Fees::getAllFees());
			}
		}

		System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (String::IsNullOrWhiteSpace(txtID->Text))
			{
				MessageBox::Show(L"Select a fee record from the table first.", L"No Selection",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			int sID = 0;
			double total = 0.0, paid = 0.0;
			if (!ValidateInputs(sID, total, paid)) return;

			String^ status = DetermineStatus(total, paid);

			Fees updated;
			updated.setFeeID(Int32::Parse(txtID->Text));
			updated.setStudentID(sID);
			updated.setTotalFees(total);
			updated.setAmountPaid(paid);
			updated.setFeeType(marshal_as<std::string>(cmbType->SelectedItem->ToString()));
			updated.setPaymentStatus(marshal_as<std::string>(status));
			updated.setPaymentDate(marshal_as<std::string>(dtpPaymentDate->Value.ToString(L"yyyy-MM-dd")));
			updated.setDueDate(marshal_as<std::string>(dtpDueDate->Value.ToString(L"yyyy-MM-dd")));

			if (Fees::updateFee(updated))
			{
				MessageBox::Show(L"Fee record updated successfully!", L"Updated",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
				ClearFields();
				RefreshGrid(Fees::getAllFees());
			}
		}

		System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (String::IsNullOrWhiteSpace(txtID->Text))
			{
				MessageBox::Show(L"Select a fee record from the table to delete.", L"No Selection",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			System::Windows::Forms::DialogResult confirm = MessageBox::Show(
				L"Are you sure you want to delete this fee record?", L"Confirm Delete",
				MessageBoxButtons::YesNo, MessageBoxIcon::Question);

			if (confirm == System::Windows::Forms::DialogResult::Yes)
			{
				int id = Int32::Parse(txtID->Text);
				if (Fees::deleteFee(id))
				{
					MessageBox::Show(L"Fee record deleted.", L"Deleted",
						MessageBoxButtons::OK, MessageBoxIcon::Information);
					ClearFields();
					RefreshGrid(Fees::getAllFees());
				}
			}
		}

		System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e)
		{
			ClearFields();
			txtSearch->Clear();
			RefreshGrid(Fees::getAllFees());
		}

		System::Void btnSearch_Click(System::Object^ sender, System::EventArgs^ e)
		{
			std::string keyword = marshal_as<std::string>(txtSearch->Text->Trim());
			RefreshGrid(Fees::searchFees(keyword));
		}

		System::Void dgvFees_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e)
		{
			if (e->RowIndex >= 0 && e->RowIndex < dgvFees->Rows->Count)
			{
				DataGridViewRow^ row = dgvFees->Rows[e->RowIndex];
				txtID->Text = row->Cells[0]->Value->ToString();
				txtSID->Text = row->Cells[1]->Value->ToString();
				cmbType->SelectedItem = row->Cells[2]->Value->ToString();
				txtFees->Text = row->Cells[3]->Value->ToString();
				txtPaid->Text = row->Cells[4]->Value->ToString();
				cmbStatus->SelectedItem = row->Cells[6]->Value->ToString();

				DateTime parsedDate;
				if (DateTime::TryParse(row->Cells[7]->Value->ToString(), parsedDate))
					dtpPaymentDate->Value = parsedDate;
				if (DateTime::TryParse(row->Cells[8]->Value->ToString(), parsedDate))
					dtpDueDate->Value = parsedDate;
			}
		}

	private: System::Void label7_Click(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void dgvFees_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {}
	};
}