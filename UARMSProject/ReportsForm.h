#pragma once
#include <msclr/marshal_cppstd.h>
#include "Reports.h"
#include "Database.h"


namespace UARMSProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Drawing::Printing;
	using namespace msclr::interop;
	using namespace MySql::Data::MySqlClient;

	/// <summary>
	/// Summary for ReportsForm
	/// </summary>
	public ref class ReportsForm : public System::Windows::Forms::Form
	{
	public:
		ReportsForm(void)
		{
			InitializeComponent();
			SetupForm();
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

	private:
		System::Windows::Forms::ComboBox^ cmbProgramme;
		System::Windows::Forms::TextBox^ txtID;
		System::Windows::Forms::Button^ btnGenerateTranscript;
		System::Windows::Forms::Button^ btnPrint;
		System::Windows::Forms::Button^ btnExport;
		System::Windows::Forms::Button^ btnGenerateGraduatingList;
		System::Windows::Forms::Label^ label1;
		System::Windows::Forms::DataGridView^ dgvReportResults;
		System::Windows::Forms::Label^ label2;
		System::Windows::Forms::Label^ label3;
		System::Windows::Forms::Label^ label4;
		System::Windows::Forms::GroupBox^ grpTranscript;
		System::Windows::Forms::GroupBox^ grpGraduatingList;

		String^ currentReportTitle;
		PrintDocument^ printDoc;
		System::ComponentModel::Container^ components;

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
			this->cmbProgramme->BackColor = System::Drawing::Color::White;
			this->cmbProgramme->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbProgramme->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->cmbProgramme->FormattingEnabled = true;
			this->cmbProgramme->Location = System::Drawing::Point(349, 125);
			this->cmbProgramme->Name = L"cmbProgramme";
			this->cmbProgramme->Size = System::Drawing::Size(165, 24);
			this->cmbProgramme->TabIndex = 0;
			// 
			// txtID
			// 
			this->txtID->BackColor = System::Drawing::Color::White;
			this->txtID->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->txtID->Location = System::Drawing::Point(51, 127);
			this->txtID->Name = L"txtID";
			this->txtID->Size = System::Drawing::Size(121, 22);
			this->txtID->TabIndex = 1;
			// 
			// btnGenerateTranscript
			// 
			this->btnGenerateTranscript->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnGenerateTranscript->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGenerateTranscript->ForeColor = System::Drawing::Color::White;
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
			this->btnPrint->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnPrint->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnPrint->ForeColor = System::Drawing::Color::White;
			this->btnPrint->Location = System::Drawing::Point(419, 465);
			this->btnPrint->Name = L"btnPrint";
			this->btnPrint->Size = System::Drawing::Size(75, 23);
			this->btnPrint->TabIndex = 3;
			this->btnPrint->Text = L"Print";
			this->btnPrint->UseVisualStyleBackColor = false;
			this->btnPrint->Click += gcnew System::EventHandler(this, &ReportsForm::btnPrint_Click);
			// 
			// btnExport
			// 
			this->btnExport->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->btnExport->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnExport->ForeColor = System::Drawing::Color::White;
			this->btnExport->Location = System::Drawing::Point(51, 465);
			this->btnExport->Name = L"btnExport";
			this->btnExport->Size = System::Drawing::Size(75, 23);
			this->btnExport->TabIndex = 4;
			this->btnExport->Text = L"Export";
			this->btnExport->UseVisualStyleBackColor = false;
			this->btnExport->Click += gcnew System::EventHandler(this, &ReportsForm::btnExport_Click);
			// 
			// btnGenerateGraduatingList
			// 
			this->btnGenerateGraduatingList->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->btnGenerateGraduatingList->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGenerateGraduatingList->ForeColor = System::Drawing::Color::White;
			this->btnGenerateGraduatingList->Location = System::Drawing::Point(0, 14);
			this->btnGenerateGraduatingList->Name = L"btnGenerateGraduatingList";
			this->btnGenerateGraduatingList->Size = System::Drawing::Size(191, 38);
			this->btnGenerateGraduatingList->TabIndex = 5;
			this->btnGenerateGraduatingList->Text = L"Generate Graduating List";
			this->btnGenerateGraduatingList->UseVisualStyleBackColor = false;
			this->btnGenerateGraduatingList->Click += gcnew System::EventHandler(this, &ReportsForm::btnGenerateGraduatingList_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point, 0));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label1->Location = System::Drawing::Point(231, 35);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(98, 29);
			this->label1->TabIndex = 6;
			this->label1->Text = L"Reports";
			// 
			// dgvReportResults
			// 
			this->dgvReportResults->AllowUserToAddRows = false;
			this->dgvReportResults->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvReportResults->BackgroundColor = System::Drawing::Color::White;
			this->dgvReportResults->ColumnHeadersDefaultCellStyle->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->dgvReportResults->ColumnHeadersDefaultCellStyle->ForeColor = System::Drawing::Color::White;
			this->dgvReportResults->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvReportResults->DefaultCellStyle->BackColor = System::Drawing::Color::White;
			this->dgvReportResults->DefaultCellStyle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)),
				static_cast<System::Int32>(static_cast<System::Byte>(39)), static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->dgvReportResults->DefaultCellStyle->SelectionBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dgvReportResults->DefaultCellStyle->SelectionForeColor = System::Drawing::Color::White;
			this->dgvReportResults->EnableHeadersVisualStyles = false;
			this->dgvReportResults->GridColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)), static_cast<System::Int32>(static_cast<System::Byte>(130)),
				static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dgvReportResults->Location = System::Drawing::Point(51, 297);
			this->dgvReportResults->MultiSelect = false;
			this->dgvReportResults->Name = L"dgvReportResults";
			this->dgvReportResults->ReadOnly = true;
			this->dgvReportResults->RowHeadersDefaultCellStyle->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(147)),
				static_cast<System::Int32>(static_cast<System::Byte>(130)), static_cast<System::Int32>(static_cast<System::Byte>(116)));
			this->dgvReportResults->RowHeadersDefaultCellStyle->ForeColor = System::Drawing::Color::White;
			this->dgvReportResults->RowHeadersWidth = 51;
			this->dgvReportResults->RowTemplate->Height = 24;
			this->dgvReportResults->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvReportResults->Size = System::Drawing::Size(443, 150);
			this->dgvReportResults->TabIndex = 7;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label2->Location = System::Drawing::Point(48, 79);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(68, 16);
			this->label2->TabIndex = 8;
			this->label2->Text = L"Student ID";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label3->Location = System::Drawing::Point(346, 88);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(78, 16);
			this->label3->TabIndex = 9;
			this->label3->Text = L"Programme";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->label4->Location = System::Drawing::Point(48, 278);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(96, 16);
			this->label4->TabIndex = 10;
			this->label4->Text = L"Report Results";
			// 
			// grpTranscript
			// 
			this->grpTranscript->Controls->Add(this->btnGenerateTranscript);
			this->grpTranscript->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->grpTranscript->Location = System::Drawing::Point(51, 166);
			this->grpTranscript->Name = L"grpTranscript";
			this->grpTranscript->Size = System::Drawing::Size(198, 58);
			this->grpTranscript->TabIndex = 11;
			this->grpTranscript->TabStop = false;
			this->grpTranscript->Text = L"Transcript Report";
			// 
			// grpGraduatingList
			// 
			this->grpGraduatingList->Controls->Add(this->btnGenerateGraduatingList);
			this->grpGraduatingList->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(107)), static_cast<System::Int32>(static_cast<System::Byte>(39)),
				static_cast<System::Int32>(static_cast<System::Byte>(55)));
			this->grpGraduatingList->Location = System::Drawing::Point(340, 167);
			this->grpGraduatingList->Name = L"grpGraduatingList";
			this->grpGraduatingList->Size = System::Drawing::Size(203, 58);
			this->grpGraduatingList->TabIndex = 12;
			this->grpGraduatingList->TabStop = false;
			this->grpGraduatingList->Text = L"Graduating Students Report";
			// 
			// ReportsForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->ClientSize = System::Drawing::Size(555, 510);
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
			this->Load += gcnew System::EventHandler(this, &ReportsForm::ReportsForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvReportResults))->EndInit();
			this->grpTranscript->ResumeLayout(false);
			this->grpGraduatingList->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private:
		void SetupForm()
		{
			currentReportTitle = L"Report Results";
			printDoc = gcnew PrintDocument();
			printDoc->PrintPage += gcnew PrintPageEventHandler(this, &ReportsForm::printDoc_PrintPage);

			cmbProgramme->Items->Clear();
			cmbProgramme->Items->Add(L"All Programmes");

			MySqlConnection^ conn = nullptr;
			try
			{
				conn = Database::GetConnection();
				MySqlCommand^ cmd = gcnew MySqlCommand("SELECT programme_name FROM programmes ORDER BY programme_name ASC", conn);
				MySqlDataReader^ reader = cmd->ExecuteReader();
				while (reader->Read())
				{
					cmbProgramme->Items->Add(reader["programme_name"]->ToString());
				}
				reader->Close();
			}
			catch (Exception^) {}
			finally
			{
				if (conn != nullptr && conn->State == ConnectionState::Open)
					conn->Close();
			}

			// Fallback defaults if programmes table is empty
			if (cmbProgramme->Items->Count == 1)
			{
				cmbProgramme->Items->Add(L"BSc Computer Science");
				cmbProgramme->Items->Add(L"BSc Information Technology");
				cmbProgramme->Items->Add(L"BSc Business Administration");
			}
			cmbProgramme->SelectedIndex = 0;
		}

		System::Void btnGenerateTranscript_Click(System::Object^ sender, System::EventArgs^ e)
		{
			int studentID = 0;
			if (!Int32::TryParse(txtID->Text->Trim(), studentID) || studentID <= 0)
			{
				MessageBox::Show(L"Please enter a valid numeric Student ID (e.g. 1001 or 1002).", L"Invalid Student ID",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			MySqlConnection^ conn = nullptr;
			try
			{
				conn = Database::GetConnection();
				String^ query = "SELECT student_name, course_code, course_title, credits, grade, grade_point "
					"FROM transcripts WHERE student_id = @sid ORDER BY course_code ASC";
				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
				cmd->Parameters->AddWithValue("@sid", studentID);

				MySqlDataReader^ reader = cmd->ExecuteReader();

				dgvReportResults->Columns->Clear();
				dgvReportResults->Rows->Clear();
				dgvReportResults->Columns->Add(L"colCode", L"Course Code");
				dgvReportResults->Columns->Add(L"colTitle", L"Course Title");
				dgvReportResults->Columns->Add(L"colCredits", L"Credits");
				dgvReportResults->Columns->Add(L"colGrade", L"Grade");
				dgvReportResults->Columns->Add(L"colGP", L"Grade Point");

				String^ studentName = L"";
				double totalPoints = 0.0;
				int totalCredits = 0;

				while (reader->Read())
				{
					studentName = reader["student_name"]->ToString();
					int credits = Convert::ToInt32(reader["credits"]);
					double gp = Convert::ToDouble(reader["grade_point"]);

					totalCredits += credits;
					totalPoints += (gp * credits);

					dgvReportResults->Rows->Add(
						reader["course_code"]->ToString(),
						reader["course_title"]->ToString(),
						credits.ToString(),
						reader["grade"]->ToString(),
						gp.ToString(L"F2")
					);
				}
				reader->Close();

				if (dgvReportResults->Rows->Count == 0)
				{
					MessageBox::Show(L"No transcript records found for Student ID " + studentID + L".", L"No Records",
						MessageBoxButtons::OK, MessageBoxIcon::Information);
					dgvReportResults->Columns->Clear();
					label4->Text = L"Report Results";
					return;
				}

				double gpa = (totalCredits > 0) ? (totalPoints / totalCredits) : 0.0;
				currentReportTitle = String::Format(L"Transcript: {0} (ID: {1}) | GPA: {2:F2}", studentName, studentID, gpa);
				label4->Text = currentReportTitle;
			}
			catch (Exception^ ex)
			{
				MessageBox::Show(L"Database Error: " + ex->Message, L"Error",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
			finally
			{
				if (conn != nullptr && conn->State == ConnectionState::Open)
					conn->Close();
			}
		}

		System::Void btnGenerateGraduatingList_Click(System::Object^ sender, System::EventArgs^ e)
		{
			String^ selectedProg = (cmbProgramme->SelectedIndex >= 0)
				? cmbProgramme->SelectedItem->ToString()
				: L"All Programmes";

			MySqlConnection^ conn = nullptr;
			try
			{
				conn = Database::GetConnection();
				String^ query = (selectedProg == L"All Programmes")
					? "SELECT student_id, student_name, programme_name, cgpa, honors_class, fee_clearance FROM graduating_students ORDER BY cgpa DESC"
					: "SELECT student_id, student_name, programme_name, cgpa, honors_class, fee_clearance FROM graduating_students WHERE programme_name = @prog ORDER BY cgpa DESC";

				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
				if (selectedProg != L"All Programmes")
				{
					cmd->Parameters->AddWithValue("@prog", selectedProg);
				}

				MySqlDataReader^ reader = cmd->ExecuteReader();

				dgvReportResults->Columns->Clear();
				dgvReportResults->Rows->Clear();
				dgvReportResults->Columns->Add(L"colSID", L"Student ID");
				dgvReportResults->Columns->Add(L"colName", L"Student Name");
				dgvReportResults->Columns->Add(L"colProg", L"Programme");
				dgvReportResults->Columns->Add(L"colCGPA", L"CGPA");
				dgvReportResults->Columns->Add(L"colClass", L"Classification");
				dgvReportResults->Columns->Add(L"colFees", L"Fee Status");

				while (reader->Read())
				{
					double cgpa = Convert::ToDouble(reader["cgpa"]);
					dgvReportResults->Rows->Add(
						reader["student_id"]->ToString(),
						reader["student_name"]->ToString(),
						reader["programme_name"]->ToString(),
						cgpa.ToString(L"F2"),
						reader["honors_class"]->ToString(),
						reader["fee_clearance"]->ToString()
					);
				}
				reader->Close();

				currentReportTitle = String::Format(L"Graduating List ({0}) - {1} Student(s)", selectedProg, dgvReportResults->Rows->Count);
				label4->Text = currentReportTitle;
			}
			catch (Exception^ ex)
			{
				MessageBox::Show(L"Database Error: " + ex->Message, L"Error",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
			finally
			{
				if (conn != nullptr && conn->State == ConnectionState::Open)
					conn->Close();
			}
		}

		System::Void btnExport_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (dgvReportResults->Rows->Count == 0)
			{
				MessageBox::Show(L"Generate a report first before exporting.", L"Nothing to Export",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			SaveFileDialog^ sfd = gcnew SaveFileDialog();
			sfd->Filter = L"CSV Files (*.csv)|*.csv";
			sfd->FileName = L"UARMS_Report.csv";

			if (sfd->ShowDialog() == System::Windows::Forms::DialogResult::OK)
			{
				std::vector<std::string> headers;
				for (int c = 0; c < dgvReportResults->Columns->Count; c++)
				{
					headers.push_back(marshal_as<std::string>(dgvReportResults->Columns[c]->HeaderText));
				}

				std::vector<std::vector<std::string>> rows;
				for (int r = 0; r < dgvReportResults->Rows->Count; r++)
				{
					std::vector<std::string> rowVec;
					for (int c = 0; c < dgvReportResults->Columns->Count; c++)
					{
						Object^ val = dgvReportResults->Rows[r]->Cells[c]->Value;
						String^ cellStr = (val != nullptr) ? val->ToString() : L"";
						rowVec.push_back(marshal_as<std::string>(cellStr));
					}
					rows.push_back(rowVec);
				}

				if (Reports::exportToCSV(marshal_as<std::string>(sfd->FileName), headers, rows))
				{
					MessageBox::Show(L"Report exported successfully!", L"Export Complete",
						MessageBoxButtons::OK, MessageBoxIcon::Information);
				}
				else
				{
					MessageBox::Show(L"Could not save CSV file.", L"Export Error",
						MessageBoxButtons::OK, MessageBoxIcon::Error);
				}
			}
		}

		System::Void btnPrint_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (dgvReportResults->Rows->Count == 0)
			{
				MessageBox::Show(L"Generate a report first before printing.", L"Nothing to Print",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			PrintPreviewDialog^ preview = gcnew PrintPreviewDialog();
			preview->Document = printDoc;
			preview->Width = 700;
			preview->Height = 500;
			preview->ShowDialog();
		}

		System::Void printDoc_PrintPage(System::Object^ sender, PrintPageEventArgs^ e)
		{
			System::Drawing::Font^ titleFont = gcnew System::Drawing::Font(L"Segoe UI", 14, FontStyle::Bold);
			System::Drawing::Font^ headerFont = gcnew System::Drawing::Font(L"Segoe UI", 10, FontStyle::Bold);
			System::Drawing::Font^ bodyFont = gcnew System::Drawing::Font(L"Segoe UI", 10);

			float y = 50;
			e->Graphics->DrawString(L"UARMS - " + currentReportTitle, titleFont, Brushes::Black, 50, y);
			y += 45;

			int colCount = dgvReportResults->Columns->Count;
			float colWidth = 700.0f / (colCount > 0 ? colCount : 1);

			for (int c = 0; c < colCount; c++)
			{
				e->Graphics->DrawString(dgvReportResults->Columns[c]->HeaderText, headerFont, Brushes::Black, 50 + (c * colWidth), y);
			}
			y += 28;
			e->Graphics->DrawLine(Pens::Black, 50.0f, y, 750.0f, y);
			y += 10;

			for (int r = 0; r < dgvReportResults->Rows->Count; r++)
			{
				for (int c = 0; c < colCount; c++)
				{
					Object^ val = dgvReportResults->Rows[r]->Cells[c]->Value;
					String^ text = (val != nullptr) ? val->ToString() : L"";
					e->Graphics->DrawString(text, bodyFont, Brushes::Black, 50 + (c * colWidth), y);
				}
				y += 24;
			}
		}

	private: System::Void ReportsForm_Load(System::Object^ sender, System::EventArgs^ e) {}
	};
}