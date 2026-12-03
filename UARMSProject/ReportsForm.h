#pragma once

namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for ReportsForm
	/// </summary>
	public ref class ReportsForm : public System::Windows::Forms::Form
	{
	public:
		ReportsForm(void)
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
		~ReportsForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::ComboBox^ cmbProgramme;
	protected:
	private: System::Windows::Forms::TextBox^ txtID;
	private: System::Windows::Forms::Button^ btnGenerateTranscript;
	private: System::Windows::Forms::Button^ btnPrint;
	private: System::Windows::Forms::Button^ btnExport;
	private: System::Windows::Forms::Button^ btnGenerateGraduatingList;

	protected:





	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::DataGridView^ dgvReportResults;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::GroupBox^ grpTranscript;
	private: System::Windows::Forms::GroupBox^ grpGraduatingList;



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
			this->cmbProgramme = (gcnew System::Windows::Forms::ComboBox());
			this->txtID = (gcnew System::Windows::Forms::TextBox());
			this->btnGenerateTranscript = (gcnew System::Windows::Forms::Button());
			this->btnPrint = (gcnew System::Windows::Forms::Button());
			this->btnExport = (gcnew System::Windows::Forms::Button());
			this->btnGenerateGraduatingList = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->dgvReportResults = (gcnew System::Windows::Forms::DataGridView());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->grpTranscript = (gcnew System::Windows::Forms::GroupBox());
			this->grpGraduatingList = (gcnew System::Windows::Forms::GroupBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvReportResults))->BeginInit();
			this->grpTranscript->SuspendLayout();
			this->grpGraduatingList->SuspendLayout();
			this->SuspendLayout();
			// 
			// cmbProgramme
			// 
			this->cmbProgramme->FormattingEnabled = true;
			this->cmbProgramme->Location = System::Drawing::Point(349, 125);
			this->cmbProgramme->Name = L"cmbProgramme";
			this->cmbProgramme->Size = System::Drawing::Size(121, 24);
			this->cmbProgramme->TabIndex = 0;
			// 
			// txtID
			// 
			this->txtID->Location = System::Drawing::Point(51, 127);
			this->txtID->Name = L"txtID";
			this->txtID->Size = System::Drawing::Size(121, 22);
			this->txtID->TabIndex = 1;
			// 
			// btnGenerateTranscript
			// 
			this->btnGenerateTranscript->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(183)),
				static_cast<System::Int32>(static_cast<System::Byte>(161)), static_cast<System::Int32>(static_cast<System::Byte>(201)));
			this->btnGenerateTranscript->Location = System::Drawing::Point(4, 15);
			this->btnGenerateTranscript->Name = L"btnGenerateTranscript";
			this->btnGenerateTranscript->Size = System::Drawing::Size(192, 38);
			this->btnGenerateTranscript->TabIndex = 2;
			this->btnGenerateTranscript->Text = L"Generate Transcript";
			this->btnGenerateTranscript->UseVisualStyleBackColor = false;
			this->btnGenerateTranscript->Click += gcnew System::EventHandler(this, &ReportsForm::btnGenerateTranscript_Click);
			// 
			// btnPrint
			// 
			this->btnPrint->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(183)), static_cast<System::Int32>(static_cast<System::Byte>(161)),
				static_cast<System::Int32>(static_cast<System::Byte>(201)));
			this->btnPrint->Location = System::Drawing::Point(312, 465);
			this->btnPrint->Name = L"btnPrint";
			this->btnPrint->Size = System::Drawing::Size(75, 23);
			this->btnPrint->TabIndex = 3;
			this->btnPrint->Text = L"Print";
			this->btnPrint->UseVisualStyleBackColor = false;
			// 
			// btnExport
			// 
			this->btnExport->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(183)), static_cast<System::Int32>(static_cast<System::Byte>(161)),
				static_cast<System::Int32>(static_cast<System::Byte>(201)));
			this->btnExport->Location = System::Drawing::Point(51, 465);
			this->btnExport->Name = L"btnExport";
			this->btnExport->Size = System::Drawing::Size(75, 23);
			this->btnExport->TabIndex = 4;
			this->btnExport->Text = L"Export";
			this->btnExport->UseVisualStyleBackColor = false;
			// 
			// btnGenerateGraduatingList
			// 
			this->btnGenerateGraduatingList->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(183)),
				static_cast<System::Int32>(static_cast<System::Byte>(161)), static_cast<System::Int32>(static_cast<System::Byte>(201)));
			this->btnGenerateGraduatingList->Location = System::Drawing::Point(0, 14);
			this->btnGenerateGraduatingList->Name = L"btnGenerateGraduatingList";
			this->btnGenerateGraduatingList->Size = System::Drawing::Size(191, 38);
			this->btnGenerateGraduatingList->TabIndex = 5;
			this->btnGenerateGraduatingList->Text = L"Generate Graduating List";
			this->btnGenerateGraduatingList->UseVisualStyleBackColor = false;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(231, 35);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(98, 29);
			this->label1->TabIndex = 6;
			this->label1->Text = L"Reports";
			// 
			// dgvReportResults
			// 
			this->dgvReportResults->BackgroundColor = System::Drawing::Color::White;
			this->dgvReportResults->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvReportResults->Location = System::Drawing::Point(51, 297);
			this->dgvReportResults->Name = L"dgvReportResults";
			this->dgvReportResults->RowHeadersWidth = 51;
			this->dgvReportResults->RowTemplate->Height = 24;
			this->dgvReportResults->Size = System::Drawing::Size(443, 132);
			this->dgvReportResults->TabIndex = 7;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(48, 79);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(68, 16);
			this->label2->TabIndex = 8;
			this->label2->Text = L"Student ID";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(346, 88);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(78, 16);
			this->label3->TabIndex = 9;
			this->label3->Text = L"Programme";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(48, 278);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(96, 16);
			this->label4->TabIndex = 10;
			this->label4->Text = L"Report Results";
			// 
			// grpTranscript
			// 
			this->grpTranscript->Controls->Add(this->btnGenerateTranscript);
			this->grpTranscript->Location = System::Drawing::Point(51, 166);
			this->grpTranscript->Name = L"grpTranscript";
			this->grpTranscript->Size = System::Drawing::Size(198, 52);
			this->grpTranscript->TabIndex = 11;
			this->grpTranscript->TabStop = false;
			this->grpTranscript->Text = L"Transcript Report";
			// 
			// grpGraduatingList
			// 
			this->grpGraduatingList->Controls->Add(this->btnGenerateGraduatingList);
			this->grpGraduatingList->Location = System::Drawing::Point(340, 167);
			this->grpGraduatingList->Name = L"grpGraduatingList";
			this->grpGraduatingList->Size = System::Drawing::Size(203, 52);
			this->grpGraduatingList->TabIndex = 12;
			this->grpGraduatingList->TabStop = false;
			this->grpGraduatingList->Text = L"Graduating Students Report";
			// 
			// ReportsForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->ClientSize = System::Drawing::Size(555, 500);
			this->Controls->Add(this->grpGraduatingList);
			this->Controls->Add(this->grpTranscript);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->dgvReportResults);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btnExport);
			this->Controls->Add(this->btnPrint);
			this->Controls->Add(this->txtID);
			this->Controls->Add(this->cmbProgramme);
			this->Name = L"ReportsForm";
			this->Text = L"Reports Form";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvReportResults))->EndInit();
			this->grpTranscript->ResumeLayout(false);
			this->grpGraduatingList->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnGenerateTranscript_Click(System::Object^ sender, System::EventArgs^ e) {
	}
};
}
