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
			this->btnClear->UseVisualStyleBackColor =