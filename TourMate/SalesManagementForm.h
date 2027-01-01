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
	/// Summary for SalesManagementForm
	/// </summary>
	public ref class SalesManagementForm : public System::Windows::Forms::Form
	{
	public:
		SalesManagementForm(void)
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
		~SalesManagementForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ btnMainMenu;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::TextBox^ txtCusNIC;
	private: System::Windows::Forms::TextBox^ txtCusName;
	private: System::Windows::Forms::TextBox^ txtCusPhone;
	private: System::Windows::Forms::TextBox^ txtCusAddress;


	private: System::Windows::Forms::DateTimePicker^ dtpDate;





	private: System::Windows::Forms::TextBox^ txtSales;

	private: System::Windows::Forms::TextBox^ txtPricePerKM;


	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ txtExraKM;



	private: System::Windows::Forms::Button^ btnCalculate;
	private: System::Windows::Forms::DataGridView^ dgvSales;




	private: System::Windows::Forms::Label^ lblNo;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::TextBox^ txtFixedAmount;
	private: System::Windows::Forms::PictureBox^ pictureBox1;






	protected:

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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(SalesManagementForm::typeid));
			this->btnMainMenu = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->txtCusNIC = (gcnew System::Windows::Forms::TextBox());
			this->txtCusName = (gcnew System::Windows::Forms::TextBox());
			this->txtCusPhone = (gcnew System::Windows::Forms::TextBox());
			this->txtCusAddress = (gcnew System::Windows::Forms::TextBox());
			this->dtpDate = (gcnew System::Windows::Forms::DateTimePicker());
			this->txtSales = (gcnew System::Windows::Forms::TextBox());
			this->txtPricePerKM = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->txtExraKM = (gcnew System::Windows::Forms::TextBox());
			this->btnCalculate = (gcnew System::Windows::Forms::Button());
			this->dgvSales = (gcnew System::Windows::Forms::DataGridView());
			this->lblNo = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->txtFixedAmount = (gcnew System::Windows::Forms::TextBox());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvSales))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// btnMainMenu
			// 
			this->btnMainMenu->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnMainMenu->Location = System::Drawing::Point(594, 452);
			this->btnMainMenu->Name = L"btnMainMenu";
			this->btnMainMenu->Size = System::Drawing::Size(142, 38);
			this->btnMainMenu->TabIndex = 14;
			this->btnMainMenu->Text = L"Main Menu";
			this->btnMainMenu->UseVisualStyleBackColor = true;
			this->btnMainMenu->Click += gcnew System::EventHandler(this, &SalesManagementForm::btnMainMenu_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(85, 62);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(136, 25);
			this->label1->TabIndex = 2;
			this->label1->Text = L"Customer NIC";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(85, 103);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(154, 25);
			this->label2->TabIndex = 2;
			this->label2->Text = L"Customer Name";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(85, 147);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(233, 25);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Customer Phone Number";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(85, 184);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(175, 25);
			this->label4->TabIndex = 2;
			this->label4->Text = L"Costomer Address";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(85, 227);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(53, 25);
			this->label5->TabIndex = 2;
			this->label5->Text = L"Date";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(85, 416);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(124, 25);
			this->label6->TabIndex = 2;
			this->label6->Text = L"Sales Amout";
			// 
			// txtCusNIC
			// 
			this->txtCusNIC->Location = System::Drawing::Point(393, 59);
			this->txtCusNIC->Name = L"txtCusNIC";
			this->txtCusNIC->Size = System::Drawing::Size(343, 30);
			this->txtCusNIC->TabIndex = 1;
			// 
			// txtCusName
			// 
			this->txtCusName->Location = System::Drawing::Point(393, 100);
			this->txtCusName->Name = L"txtCusName";
			this->txtCusName->Size = System::Drawing::Size(343, 30);
			this->txtCusName->TabIndex = 2;
			// 
			// txtCusPhone
			// 
			this->txtCusPhone->Location = System::Drawing::Point(393, 144);
			this->txtCusPhone->Name = L"txtCusPhone";
			this->txtCusPhone->Size = System::Drawing::Size(343, 30);
			this->txtCusPhone->TabIndex = 3;
			// 
			// txtCusAddress
			// 
			this->txtCusAddress->Location = System::Drawing::Point(393, 181);
			this->txtCusAddress->Name = L"txtCusAddress";
			this->txtCusAddress->Size = System::Drawing::Size(343, 30);
			this->txtCusAddress->TabIndex = 4;
			// 
			// dtpDate
			// 
			this->dtpDate->Cursor = System::Windows::Forms::Cursors::Hand;
			this->dtpDate->Location = System::Drawing::Point(393, 222);
			this->dtpDate->Name = L"dtpDate";
			this->dtpDate->Size = System::Drawing::Size(343, 30);
			this->dtpDate->TabIndex = 5;
			// 
			// txtSales
			// 
			this->txtSales->Location = System::Drawing::Point(393, 416);
			this->txtSales->Name = L"txtSales";
			this->txtSales->Size = System::Drawing::Size(343, 30);
			this->txtSales->TabIndex = 10;
			// 
			// txtPricePerKM
			// 
			this->txtPricePerKM->Location = System::Drawing::Point(393, 296);
			this->txtPricePerKM->Name = L"txtPricePerKM";
			this->txtPricePerKM->Size = System::Drawing::Size(343, 30);
			this->txtPricePerKM->TabIndex = 7;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(85, 303);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(125, 25);
			this->label7->TabIndex = 8;
			this->label7->Text = L"Price per KM";
			// 
			// btnSave
			// 
			this->btnSave->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnSave->Location = System::Drawing::Point(90, 452);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(112, 38);
			this->btnSave->TabIndex = 11;
			this->btnSave->Text = L"&Save";
			this->btnSave->UseVisualStyleBackColor = true;
			this->btnSave->Click += gcnew System::EventHandler(this, &SalesManagementForm::BtnSave_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnUpdate->Location = System::Drawing::Point(265, 452);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(105, 38);
			this->btnUpdate->TabIndex = 12;
			this->btnUpdate->Text = L"&Update";
			this->btnUpdate->UseVisualStyleBackColor = true;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &SalesManagementForm::BtnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnDelete->Location = System::Drawing::Point(436, 452);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(101, 38);
			this->btnDelete->TabIndex = 13;
			this->btnDelete->Text = L"&Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &SalesManagementForm::BtnDelete_Click);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(85, 337);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(93, 25);
			this->label8->TabIndex = 10;
			this->label8->Text = L"Extra KM";
			// 
			// txtExraKM
			// 
			this->txtExraKM->Location = System::Drawing::Point(393, 332);
			this->txtExraKM->Name = L"txtExraKM";
			this->txtExraKM->Size = System::Drawing::Size(343, 30);
			this->txtExraKM->TabIndex = 8;
			// 
			// btnCalculate
			// 
			this->btnCalculate->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnCalculate->Location = System::Drawing::Point(393, 368);
			this->btnCalculate->Name = L"btnCalculate";
			this->btnCalculate->Size = System::Drawing::Size(124, 30);
			this->btnCalculate->TabIndex = 9;
			this->btnCalculate->Text = L"Calculate";
			this->btnCalculate->UseVisualStyleBackColor = true;
			this->btnCalculate->Click += gcnew System::EventHandler(this, &SalesManagementForm::BtnCalculate_Click);
			// 
			// dgvSales
			// 
			this->dgvSales->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvSales->Location = System::Drawing::Point(742, 59);
			this->dgvSales->Name = L"dgvSales";
			this->dgvSales->RowTemplate->Height = 24;
			this->dgvSales->Size = System::Drawing::Size(620, 431);
			this->dgvSales->TabIndex = 13;
			this->dgvSales->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &SalesManagementForm::DgvSales_CellClick);
			// 
			// lblNo
			// 
			this->lblNo->AutoSize = true;
			this->lblNo->Location = System::Drawing::Point(85, 21);
			this->lblNo->Name = L"lblNo";
			this->lblNo->Size = System::Drawing::Size(37, 25);
			this->lblNo->TabIndex = 14;
			this->lblNo->Text = L"No";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(85, 268);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(133, 25);
			this->label10->TabIndex = 15;
			this->label10->Text = L"Fixed Amount";
			// 
			// txtFixedAmount
			// 
			this->txtFixedAmount->Location = System::Drawing::Point(393, 260);
			this->txtFixedAmount->Name = L"txtFixedAmount";
			this->txtFixedAmount->Size = System::Drawing::Size(343, 30);
			this->txtFixedAmount->TabIndex = 6;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(-3, 0);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(1377, 501);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 16;
			this->pictureBox1->TabStop = false;
			// 
			// SalesManagementForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(12, 25);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1374, 502);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->lblNo);
			this->Controls->Add(this->dgvSales);
			this->Controls->Add(this->btnCalculate);
			this->Controls->Add(this->txtExraKM);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->txtFixedAmount);
			this->Controls->Add(this->txtPricePerKM);
			this->Controls->Add(this->txtSales);
			this->Controls->Add(this->dtpDate);
			this->Controls->Add(this->txtCusAddress);
			this->Controls->Add(this->txtCusPhone);
			this->Controls->Add(this->txtCusName);
			this->Controls->Add(this->txtCusNIC);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btnMainMenu);
			this->Controls->Add(this->pictureBox1);
			this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->Name = L"SalesManagementForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Sales Management";
			this->Load += gcnew System::EventHandler(this, &SalesManagementForm::SalesManagementForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvSales))->EndInit();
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
			SqlDataAdapter^ sda = gcnew SqlDataAdapter("SELECT * FROM salesmanagement", con);
			sda->Fill(dt);

			//Dispaly in ata Grid view
			dgvSales->DataSource = dt;

			//Close the connection
			con->Close();
		}
				public: void clearFunction() {
					txtCusNIC->Clear();
					lblNo->Text = "";
					txtCusName->ResetText();
					txtCusPhone->ResetText();
					txtCusAddress->ResetText();
					txtFixedAmount->ResetText();
					txtPricePerKM->ResetText();
					txtExraKM->ResetText();
					txtSales->ResetText();
				}
	private: System::Void btnMainMenu_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void BtnCalculate_Click(System::Object^ sender, System::EventArgs^ e) {
		double fixedamount = Convert::ToDouble(txtFixedAmount->Text);
		double price = Convert::ToDouble(txtPricePerKM->Text);
		double extrakm = Convert::ToDouble(txtExraKM->Text);
		double total = fixedamount + (price * extrakm);
		txtSales->Text = total.ToString();
	}
private: System::Void SalesManagementForm_Load(System::Object^ sender, System::EventArgs^ e) {
	dataGridViewFunction();//Show Data Grid View
	lblNo->Hide();
}
private: System::Void BtnSave_Click(System::Object^ sender, System::EventArgs^ e) {
	try
	{
		//Connection
		SqlConnection^ con = DbConnection::GetConnection();

		con->Open();

		SqlCommand^ cmd = gcnew SqlCommand(
			"INSERT INTO salesmanagement (nic, cname, cphoneno, caddress, date, fixedamt, priceperkm, extrakm, salesamt) VALUES (@nic, @cname, @cphoneno, @caddress, @date, @fixedamt, @priceperkm, @extrakm, @salesamt)", con);

		//Pass Valus
		cmd->Parameters->AddWithValue("@nic", txtCusNIC->Text);
		cmd->Parameters->AddWithValue("@cname", txtCusName->Text);
		cmd->Parameters->AddWithValue("@cphoneno", txtCusPhone->Text);
		cmd->Parameters->AddWithValue("@caddress", txtCusAddress->Text);
		cmd->Parameters->AddWithValue("@date", dtpDate->Value);
		cmd->Parameters->AddWithValue("@fixedamt", txtFixedAmount->Text);
		cmd->Parameters->AddWithValue("@priceperkm", txtPricePerKM->Text);
		cmd->Parameters->AddWithValue("@extrakm", txtExraKM->Text);
		cmd->Parameters->AddWithValue("@salesamt", txtSales->Text);

		cmd->ExecuteNonQuery();

		MessageBox::Show("Record Inserted Successfully !");

		//Connection close
		con->Close();

		//Clear values
		txtCusNIC->Clear();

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
private: System::Void DgvSales_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	if (e->RowIndex >= 0)
	{
		DataGridViewRow^ row = dgvSales->Rows[e->RowIndex];

		//Pass values
		lblNo->Text = row->Cells["id"]->Value->ToString();
		txtCusNIC->Text = row->Cells["nic"]->Value->ToString();
		txtCusName->Text = row->Cells["cname"]->Value->ToString();
		txtCusPhone->Text = row->Cells["cphoneno"]->Value->ToString();
		txtCusAddress->Text = row->Cells["caddress"]->Value->ToString();
		dtpDate->Text = row->Cells["date"]->Value->ToString();
		txtFixedAmount->Text = row->Cells["fixedamt"]->Value->ToString();
		txtPricePerKM->Text = row->Cells["priceperkm"]->Value->ToString();
		txtExraKM->Text = row->Cells["extrakm"]->Value->ToString();
		txtSales->Text = row->Cells["salesamt"]->Value->ToString();
	}   
}
private: System::Void BtnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
	//Connection
	SqlConnection^ con = DbConnection::GetConnection();

	con->Open();

	SqlCommand^ cmd = gcnew SqlCommand(
		"UPDATE salesmanagement SET nic=@nic, cname=@cname, cphoneno=@cphoneno, caddress=@caddress, date=@date, fixedamt=@fixedamt, priceperkm=@priceperkm, extrakm=@extrakm, salesamt=@salesamt WHERE ID=@id", con
	);

	//Pass Values
	cmd->Parameters->AddWithValue("@id", lblNo->Text);
	cmd->Parameters->AddWithValue("@nic", txtCusNIC->Text);
	cmd->Parameters->AddWithValue("@cname", txtCusName->Text);
	cmd->Parameters->AddWithValue("@cphoneno", txtCusPhone->Text);
	cmd->Parameters->AddWithValue("@caddress", txtCusAddress->Text);
	cmd->Parameters->AddWithValue("@date", dtpDate->Value);
	cmd->Parameters->AddWithValue("@fixedamt", txtFixedAmount->Text);
	cmd->Parameters->AddWithValue("@priceperkm", txtPricePerKM->Text);
	cmd->Parameters->AddWithValue("@extrakm", txtExraKM->Text);
	cmd->Parameters->AddWithValue("@salesamt", txtSales->Text);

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
		"DELETE FROM salesmanagement WHERE id=@id", con);

	cmd->Parameters->AddWithValue("@id", lblNo->Text);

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
