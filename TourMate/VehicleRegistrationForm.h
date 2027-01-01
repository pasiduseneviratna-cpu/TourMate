#pragma once
#include "DbConnection.h"



namespace TourMate {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for VehicleRegistrationForm
	/// </summary>
	public ref class VehicleRegistrationForm : public System::Windows::Forms::Form
	{
	public:
		VehicleRegistrationForm(void)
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
		~VehicleRegistrationForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label4;
	protected:
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::DateTimePicker^ dtpInsurance;
	private: System::Windows::Forms::TextBox^ txtVno;
	private: System::Windows::Forms::ComboBox^ cmbVmodel;
	private: System::Windows::Forms::ComboBox^ cmbVtype;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::DataGridView^ dgvVehicles;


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
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->dtpInsurance = (gcnew System::Windows::Forms::DateTimePicker());
			this->txtVno = (gcnew System::Windows::Forms::TextBox());
			this->cmbVmodel = (gcnew System::Windows::Forms::ComboBox());
			this->cmbVtype = (gcnew System::Windows::Forms::ComboBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->dgvVehicles = (gcnew System::Windows::Forms::DataGridView());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvVehicles))->BeginInit();
			this->SuspendLayout();
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(200, 339);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(183, 25);
			this->label4->TabIndex = 10;
			this->label4->Text = L"Insurance Exp.Date";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(200, 238);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(151, 25);
			this->label3->TabIndex = 11;
			this->label3->Text = L"Vehicle Number";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(200, 144);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(136, 25);
			this->label2->TabIndex = 12;
			this->label2->Text = L"Vehicle Model";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(200, 55);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(127, 25);
			this->label1->TabIndex = 13;
			this->label1->Text = L"Vehicle Type";
			// 
			// btnSave
			// 
			this->btnSave->Location = System::Drawing::Point(250, 395);
			this->btnSave->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(145, 77);
			this->btnSave->TabIndex = 9;
			this->btnSave->Text = L"&Save";
			this->btnSave->UseVisualStyleBackColor = true;
			this->btnSave->Click += gcnew System::EventHandler(this, &VehicleRegistrationForm::BtnSave_Click);
			// 
			// dtpInsurance
			// 
			this->dtpInsurance->Location = System::Drawing::Point(561, 331);
			this->dtpInsurance->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->dtpInsurance->Name = L"dtpInsurance";
			this->dtpInsurance->Size = System::Drawing::Size(486, 30);
			this->dtpInsurance->TabIndex = 8;
			// 
			// txtVno
			// 
			this->txtVno->Location = System::Drawing::Point(561, 233);
			this->txtVno->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->txtVno->Name = L"txtVno";
			this->txtVno->Size = System::Drawing::Size(486, 30);
			this->txtVno->TabIndex = 7;
			// 
			// cmbVmodel
			// 
			this->cmbVmodel->FormattingEnabled = true;
			this->cmbVmodel->Items->AddRange(gcnew cli::array< System::Object^  >(4) { L"Toyota", L"Nissan", L"TATA", L"Benz" });
			this->cmbVmodel->Location = System::Drawing::Point(561, 139);
			this->cmbVmodel->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->cmbVmodel->Name = L"cmbVmodel";
			this->cmbVmodel->Size = System::Drawing::Size(486, 33);
			this->cmbVmodel->TabIndex = 5;
			// 
			// cmbVtype
			// 
			this->cmbVtype->FormattingEnabled = true;
			this->cmbVtype->Items->AddRange(gcnew cli::array< System::Object^  >(4) { L"Car", L"Van", L"Lorry", L"Three wheeler" });
			this->cmbVtype->Location = System::Drawing::Point(561, 50);
			this->cmbVtype->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->cmbVtype->Name = L"cmbVtype";
			this->cmbVtype->Size = System::Drawing::Size(486, 33);
			this->cmbVtype->TabIndex = 6;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(293, 13);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(64, 25);
			this->label5->TabIndex = 14;
			this->label5->Text = L"label5";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(561, 395);
			this->button1->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(145, 77);
			this->button1->TabIndex = 9;
			this->button1->Text = L"&Update";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &VehicleRegistrationForm::BtnSave_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(902, 395);
			this->button2->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(145, 77);
			this->button2->TabIndex = 9;
			this->button2->Text = L"&Delete";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &VehicleRegistrationForm::BtnSave_Click);
			// 
			// dgvVehicles
			// 
			this->dgvVehicles->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvVehicles->Location = System::Drawing::Point(212, 522);
			this->dgvVehicles->Name = L"dgvVehicles";
			this->dgvVehicles->RowTemplate->Height = 24;
			this->dgvVehicles->Size = System::Drawing::Size(835, 171);
			this->dgvVehicles->TabIndex = 15;
			// 
			// VehicleRegistrationForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(12, 25);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1250, 705);
			this->Controls->Add(this->dgvVehicles);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->dtpInsurance);
			this->Controls->Add(this->txtVno);
			this->Controls->Add(this->cmbVmodel);
			this->Controls->Add(this->cmbVtype);
			this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->Name = L"VehicleRegistrationForm";
			this->Text = L"VehicleRegistrationForm";
			this->Load += gcnew System::EventHandler(this, &VehicleRegistrationForm::VehicleRegistrationForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvVehicles))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void BtnSave_Click(System::Object^ sender, System::EventArgs^ e) {
		try
		{
			//Connection
			SqlConnection^ con = DbConnection::GetConnection();

			con->Open();

			SqlCommand^ cmd = gcnew SqlCommand(
				"INSERT INTO vehicleinfo (vno, vtype, vmodel, vinsurance) VALUES (@vno, @vtype, @vmodel, @vinsurance)", con);

			//Pass Valus
			cmd->Parameters->AddWithValue("@vtype", cmbVtype->Text);
			cmd->Parameters->AddWithValue("@vmodel", cmbVmodel->Text);
			cmd->Parameters->AddWithValue("@vno", txtVno->Text);
			cmd->Parameters->AddWithValue("@vinsurance", dtpInsurance->Value);

			cmd->ExecuteNonQuery();

			MessageBox::Show("Record Inserted Successfully !");

			//Connection close
			con->Close();

			//Clear values
			txtVno->Clear();
		}
		catch (Exception ^ ex)
		{
			MessageBox::Show("Error: " + ex->Message);
		}
	}
private: System::Void VehicleRegistrationForm_Load(System::Object^ sender, System::EventArgs^ e) {
	//Connection
	SqlConnection^ con = DbConnection::GetConnection();

	con->Open();

	DataTable^ dt = gcnew DataTable();
	SqlDataAdapter^ sda = gcnew SqlDataAdapter("SELECT * FROM vehicleinfo", con);
	sda->Fill(dt);

	//Dispaly in ata Grid view
	dgvVehicles->DataSource = dt;

	//Close the connection
	con->Close();
}
};
}
