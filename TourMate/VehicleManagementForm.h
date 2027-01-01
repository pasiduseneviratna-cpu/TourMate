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
	/// Summary for VehicleManagementForm
	/// </summary>
	public ref class VehicleManagementForm : public System::Windows::Forms::Form
	{
	public:
		VehicleManagementForm(void)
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
		~VehicleManagementForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ btnMainMenu;
	private: System::Windows::Forms::Label^ lblIndex;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::DataGridView^ dgvVehicles;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::DateTimePicker^ dtpInsurance;
	private: System::Windows::Forms::TextBox^ txtVno;

	private: System::Windows::Forms::Label^ labelIndex;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::ComboBox^ cmbNoofSeats;

	private: System::Windows::Forms::Label^ label6;

	private: System::Windows::Forms::Label^ label7;



	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::TextBox^ txtNxtService;


	private: System::Windows::Forms::ComboBox^ cmbVehicletype;
	private: System::Windows::Forms::ComboBox^ cmbVmodel;
	private: System::Windows::Forms::ComboBox^ cmbVcolour;
	private: System::Windows::Forms::PictureBox^ pictureBox1;





	protected:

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(VehicleManagementForm::typeid));
			this->btnMainMenu = (gcnew System::Windows::Forms::Button());
			this->lblIndex = (gcnew System::Windows::Forms::Label());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->dgvVehicles = (gcnew System::Windows::Forms::DataGridView());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->dtpInsurance = (gcnew System::Windows::Forms::DateTimePicker());
			this->txtVno = (gcnew System::Windows::Forms::TextBox());
			this->labelIndex = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->cmbNoofSeats = (gcnew System::Windows::Forms::ComboBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->txtNxtService = (gcnew System::Windows::Forms::TextBox());
			this->cmbVehicletype = (gcnew System::Windows::Forms::ComboBox());
			this->cmbVmodel = (gcnew System::Windows::Forms::ComboBox());
			this->cmbVcolour = (gcnew System::Windows::Forms::ComboBox());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvVehicles))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// btnMainMenu
			// 
			this->btnMainMenu->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnMainMenu->Location = System::Drawing::Point(496, 388);
			this->btnMainMenu->Name = L"btnMainMenu";
			this->btnMainMenu->Size = System::Drawing::Size(142, 39);
			this->btnMainMenu->TabIndex = 11;
			this->btnMainMenu->Text = L"Main Menu";
			this->btnMainMenu->UseVisualStyleBackColor = true;
			this->btnMainMenu->Click += gcnew System::EventHandler(this, &VehicleManagementForm::btnMainMenu_Click);
			// 
			// lblIndex
			// 
			this->lblIndex->AutoSize = true;
			this->lblIndex->Location = System::Drawing::Point(134, -103);
			this->lblIndex->Name = L"lblIndex";
			this->lblIndex->Size = System::Drawing::Size(64, 25);
			this->lblIndex->TabIndex = 21;
			this->lblIndex->Text = L"label5";
			// 
			// btnDelete
			// 
			this->btnDelete->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnDelete->Location = System::Drawing::Point(368, 388);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(113, 39);
			this->btnDelete->TabIndex = 10;
			this->btnDelete->Text = L"&Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &VehicleManagementForm::BtnDelete_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnUpdate->Location = System::Drawing::Point(226, 388);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(119, 39);
			this->btnUpdate->TabIndex = 9;
			this->btnUpdate->Text = L"&Update";
			this->btnUpdate->UseVisualStyleBackColor = true;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &VehicleManagementForm::BtnUpdate_Click);
			// 
			// dgvVehicles
			// 
			this->dgvVehicles->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvVehicles->Location = System::Drawing::Point(644, 77);
			this->dgvVehicles->Name = L"dgvVehicles";
			this->dgvVehicles->RowHeadersWidth = 51;
			this->dgvVehicles->RowTemplate->Height = 24;
			this->dgvVehicles->Size = System::Drawing::Size(679, 350);
			this->dgvVehicles->TabIndex = 18;
			this->dgvVehicles->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &VehicleManagementForm::DgvVehicles_CellClick);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(77, 218);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(183, 25);
			this->label4->TabIndex = 14;
			this->label4->Text = L"Insurance Exp.Date";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(77, 174);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(151, 25);
			this->label3->TabIndex = 15;
			this->label3->Text = L"Vehicle Number";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(77, 127);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(136, 25);
			this->label2->TabIndex = 16;
			this->label2->Text = L"Vehicle Model";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(76, -65);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(127, 25);
			this->label1->TabIndex = 17;
			this->label1->Text = L"Vehicle Type";
			// 
			// btnSave
			// 
			this->btnSave->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnSave->Location = System::Drawing::Point(76, 388);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(128, 39);
			this->btnSave->TabIndex = 8;
			this->btnSave->Text = L"&Save";
			this->btnSave->UseVisualStyleBackColor = true;
			this->btnSave->Click += gcnew System::EventHandler(this, &VehicleManagementForm::BtnSave_Click);
			// 
			// dtpInsurance
			// 
			this->dtpInsurance->Cursor = System::Windows::Forms::Cursors::Hand;
			this->dtpInsurance->Location = System::Drawing::Point(313, 213);
			this->dtpInsurance->Name = L"dtpInsurance";
			this->dtpInsurance->Size = System::Drawing::Size(325, 30);
			this->dtpInsurance->TabIndex = 4;
			// 
			// txtVno
			// 
			this->txtVno->Location = System::Drawing::Point(313, 171);
			this->txtVno->Name = L"txtVno";
			this->txtVno->Size = System::Drawing::Size(325, 30);
			this->txtVno->TabIndex = 3;
			// 
			// labelIndex
			// 
			this->labelIndex->AutoSize = true;
			this->labelIndex->Location = System::Drawing::Point(77, 36);
			this->labelIndex->Name = L"labelIndex";
			this->labelIndex->Size = System::Drawing::Size(37, 25);
			this->labelIndex->TabIndex = 16;
			this->labelIndex->Text = L"No";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(77, 262);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(119, 25);
			this->label5->TabIndex = 22;
			this->label5->Text = L"No. of Seats";
			// 
			// cmbNoofSeats
			// 
			this->cmbNoofSeats->Cursor = System::Windows::Forms::Cursors::Hand;
			this->cmbNoofSeats->FormattingEnabled = true;
			this->cmbNoofSeats->Items->AddRange(gcnew cli::array< System::Object^  >(5) { L"2", L"3", L"4", L"6", L"12" });
			this->cmbNoofSeats->Location = System::Drawing::Point(313, 262);
			this->cmbNoofSeats->Name = L"cmbNoofSeats";
			this->cmbNoofSeats->Size = System::Drawing::Size(121, 33);
			this->cmbNoofSeats->TabIndex = 5;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(77, 77);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(127, 25);
			this->label6->TabIndex = 24;
			this->label6->Text = L"Vehicle Type";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(77, 308);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(70, 25);
			this->label7->TabIndex = 26;
			this->label7->Text = L"Colour";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(77, 355);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(0, 25);
			this->label8->TabIndex = 28;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(77, 355);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(123, 25);
			this->label9->TabIndex = 28;
			this->label9->Text = L"Next Service";
			// 
			// txtNxtService
			// 
			this->txtNxtService->Location = System::Drawing::Point(313, 352);
			this->txtNxtService->Name = L"txtNxtService";
			this->txtNxtService->Size = System::Drawing::Size(325, 30);
			this->txtNxtService->TabIndex = 7;
			// 
			// cmbVehicletype
			// 
			this->cmbVehicletype->Cursor = System::Windows::Forms::Cursors::Hand;
			this->cmbVehicletype->FormattingEnabled = true;
			this->cmbVehicletype->Items->AddRange(gcnew cli::array< System::Object^  >(7) {
				L"Three Wheeler", L"Bike", L"Flex", L"Mini",
					L"Car", L"Minivan", L"Van"
			});
			this->cmbVehicletype->Location = System::Drawing::Point(313, 77);
			this->cmbVehicletype->Name = L"cmbVehicletype";
			this->cmbVehicletype->Size = System::Drawing::Size(325, 33);
			this->cmbVehicletype->TabIndex = 1;
			// 
			// cmbVmodel
			// 
			this->cmbVmodel->Cursor = System::Windows::Forms::Cursors::Hand;
			this->cmbVmodel->FormattingEnabled = true;
			this->cmbVmodel->Items->AddRange(gcnew cli::array< System::Object^  >(10) {
				L"Toyota", L"Nissan", L"TATA", L"Benz", L"Ford",
					L"Volkswagen", L"Honda", L"BMW", L"Tesla", L"Kia"
			});
			this->cmbVmodel->Location = System::Drawing::Point(313, 124);
			this->cmbVmodel->Name = L"cmbVmodel";
			this->cmbVmodel->Size = System::Drawing::Size(325, 33);
			this->cmbVmodel->TabIndex = 2;
			// 
			// cmbVcolour
			// 
			this->cmbVcolour->Cursor = System::Windows::Forms::Cursors::Hand;
			this->cmbVcolour->FormattingEnabled = true;
			this->cmbVcolour->Items->AddRange(gcnew cli::array< System::Object^  >(8) {
				L"Red", L"Orange", L"Yellow", L"Green", L"Blue",
					L"White", L"Grey", L"Black"
			});
			this->cmbVcolour->Location = System::Drawing::Point(313, 305);
			this->cmbVcolour->Name = L"cmbVcolour";
			this->cmbVcolour->Size = System::Drawing::Size(325, 33);
			this->cmbVcolour->TabIndex = 6;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(0, -1);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(1335, 443);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 33;
			this->pictureBox1->TabStop = false;
			// 
			// VehicleManagementForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(12, 25);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1335, 443);
			this->Controls->Add(this->cmbVcolour);
			this->Controls->Add(this->cmbVehicletype);
			this->Controls->Add(this->txtNxtService);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->cmbNoofSeats);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->lblIndex);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->dgvVehicles);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->labelIndex);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->dtpInsurance);
			this->Controls->Add(this->txtVno);
			this->Controls->Add(this->cmbVmodel);
			this->Controls->Add(this->btnMainMenu);
			this->Controls->Add(this->pictureBox1);
			this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->Name = L"VehicleManagementForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Vehicle Management";
			this->Load += gcnew System::EventHandler(this, &VehicleManagementForm::VehicleManagementForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvVehicles))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public: void dataGridViewFunction() {
		//Connection
		SqlConnection^ con = DbConnection::GetConnection();

		con->Open();

		DataTable^ dt = gcnew DataTable();
		SqlDataAdapter^ sda = gcnew SqlDataAdapter("SELECT * FROM vehiclemanagement", con);
		sda->Fill(dt);

		//Dispaly in ata Grid view
		dgvVehicles->DataSource = dt;

		//Close the connection
		con->Close();
	}
	public: void clearFunction() {
		txtVno->Clear();
		labelIndex->Text = "";
		cmbVehicletype->ResetText();
		cmbVmodel->ResetText();
		cmbNoofSeats->ResetText();
		cmbVcolour->ResetText();
		txtNxtService->ResetText();
	}
	private: System::Void btnMainMenu_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void VehicleManagementForm_Load(System::Object^ sender, System::EventArgs^ e) {
		dataGridViewFunction();//Show Data Grid View
		labelIndex->Hide();
	}
	private: System::Void BtnSave_Click(System::Object^ sender, System::EventArgs^ e) {
		try
		{
			//Connection
			SqlConnection^ con = DbConnection::GetConnection();

			con->Open();

			SqlCommand^ cmd = gcnew SqlCommand(
				"INSERT INTO vehiclemanagement (vtype, vmodel, vnumber, vinsurance, noofseats, vcolour, nxtservice) VALUES (@vtype, @vmodel, @vnumber, @vinsurance, @noofseats, @vcolour, @nxtservice)", con);

			//Pass Valus
			cmd->Parameters->AddWithValue("@vtype", cmbVehicletype->Text);
			cmd->Parameters->AddWithValue("@vmodel", cmbVmodel->Text);
			cmd->Parameters->AddWithValue("@vnumber", txtVno->Text);
			cmd->Parameters->AddWithValue("@vinsurance", dtpInsurance->Value);
			cmd->Parameters->AddWithValue("@noofseats", cmbNoofSeats->Text);
			cmd->Parameters->AddWithValue("@vcolour", cmbVcolour->Text);
			cmd->Parameters->AddWithValue("@nxtservice", txtNxtService->Text);

			cmd->ExecuteNonQuery();

			MessageBox::Show("Record Inserted Successfully !");

			//Connection close
			con->Close();

			//Clear values
			txtVno->Clear();

			//update GridView
			dataGridViewFunction();
		}
		catch (Exception ^ ex)
		{
			MessageBox::Show("Error: " + ex->Message);
		}
		//clear values
		clearFunction();
	}
	private: System::Void DgvVehicles_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
		if (e->RowIndex >= 0)
		{
			DataGridViewRow^ row = dgvVehicles->Rows[e->RowIndex];

			//Pass values
			labelIndex->Text = row->Cells["id"]->Value->ToString();
			cmbVehicletype->Text = row->Cells["vtype"]->Value->ToString();
			cmbVmodel->Text = row->Cells["vmodel"]->Value->ToString();
			txtVno->Text = row->Cells["vnumber"]->Value->ToString();
			dtpInsurance->Text = row->Cells["vinsurance"]->Value->ToString();
			cmbNoofSeats->Text = row->Cells["noofseats"]->Value->ToString();
			cmbVcolour->Text = row->Cells["vcolour"]->Value->ToString();
			txtNxtService->Text = row->Cells["nxtservice"]->Value->ToString();
		}
	}
private: System::Void BtnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
	//Connection
	SqlConnection^ con = DbConnection::GetConnection();

	con->Open();

	SqlCommand^ cmd = gcnew SqlCommand(
		"UPDATE vehiclemanagement SET vtype=@vtype, vmodel=@vmodel, vnumber=@vnumber, vinsurance=@vinsurance, noofseats=@noofseats, vcolour=@vcolour, nxtservice=@nxtservice WHERE ID=@id", con
	);

	//Pass Values
	cmd->Parameters->AddWithValue("@id", labelIndex->Text);
	cmd->Parameters->AddWithValue("@vtype", cmbVehicletype->Text);
	cmd->Parameters->AddWithValue("@vmodel", cmbVmodel->Text);
	cmd->Parameters->AddWithValue("@vnumber", txtVno->Text);
	cmd->Parameters->AddWithValue("@vinsurance", dtpInsurance->Value);
	cmd->Parameters->AddWithValue("@noofseats", cmbNoofSeats->Text);
	cmd->Parameters->AddWithValue("@vcolour", cmbVcolour->Text);
	cmd->Parameters->AddWithValue("@nxtservice", txtNxtService->Text);

	cmd->ExecuteNonQuery();
	MessageBox::Show("Record Updated Succcessfully !");

	//connection close
	con->Close();

	//Data Grid View Update
	dataGridViewFunction();
}
private: System::Void BtnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
	//Conection
	SqlConnection^ con = DbConnection::GetConnection();

	//open connectoin
	con->Open();

	//Commands
	SqlCommand^ cmd = gcnew SqlCommand(
		"DELETE FROM vehiclemanagement WHERE id=@id", con);

	cmd->Parameters->AddWithValue("@id", labelIndex->Text);

	//Execute
	cmd->ExecuteNonQuery();

	//close connection
	con->Close();

	//Delete Msg
	MessageBox::Show("Record Deleted Successfully!");

	//update Data Grid View
	dataGridViewFunction();

	//clear Values
	clearFunction();
}
};
}


