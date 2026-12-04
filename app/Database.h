#pragma once
#using "C:\\Program Files (x86)\\MySQL\\MySql.Data.dll"

using namespace MySql::Data::MySqlClient;

namespace AshesiFinalProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	
	

	public ref class DatabaseConnection
	{
	private:
		String^ connectionString;

	public:
		DatabaseConnection();

		MySqlConnection^ GetConnection();
	};


	/// <summary>
	/// Summary for Database
	/// </summary>
	public ref class Database : public System::Windows::Forms::Form
	{
	public:
		Database(void)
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
		~Database()
		{
			if (components)
			{
				delete components;
			}
		}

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
			this->SuspendLayout();
			// 
			// Database
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(282, 253);
			this->Name = L"Database";
			this->Text = L"Database";
			this->Load += gcnew System::EventHandler(this, &Database::Database_Load);
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void Database_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}
