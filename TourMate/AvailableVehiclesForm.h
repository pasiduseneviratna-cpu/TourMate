#include "DbConnection.h"
#pragma once

namespace TourMate {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for AvailableVehiclesForm
	/// </summary>
	public ref class AvailableVehiclesForm : public System::Windows::Forms::Form
	{
	public:
		AvailableVehiclesForm(void)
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
		~AvailableVehiclesForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ btnMainMenu;



	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ lblThreeWheeler;
	private: System::Windows::Forms::Label^ lblBike;
	private: System::Windows::Forms::Label^ lblFlex;
	private: System::Windows::Forms::Label^ lblMini;
	private: System::Windows::Forms::Label^ lblCar;
	private: System::Windows::Forms::Label^ lblMinivan;
	private: System::Windows::Forms::Label^ lblVan;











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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(AvailableVehiclesForm::typeid));
			this->btnMainMenu = (gcnew System::Windows::Forms::Button());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->lblThreeWheeler = (gcnew System::Windows::Forms::Label());
			this->lblBike = (gcnew System::Windows::Forms::Label());
			this->lblFlex = (gcnew System::Windows::Forms::Label());
			this->lblMini = (gcnew System::Windows::Forms::Label());
			this->lblCar = (gcnew System::Windows::Forms::Label());
			this->lblMinivan = (gcnew System::Windows::Forms::Label());
			this->lblVan = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// btnMainMenu
			// 
			this->btnMainMenu->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnMainMenu->ForeColor = System::Drawing::SystemColors::ControlText;
			this->btnMainMenu->Location = System::Drawing::Point(269, 245);
			this->btnMainMenu->Name = L"btnMainMenu";
			this->btnMainMenu->Size = System::Drawing::Size(142, 39);
			this->btnMainMenu->TabIndex = 1;
			this->btnMainMenu->Text = L"Main Menu";
			this->btnMainMenu->UseVisualStyleBackColor = true;
			this->btnMainMenu->Click += gcnew System::EventHandler(this, &AvailableVehiclesForm::BtnMainMenu_Click);
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(1, -1);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(424, 308);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 4;
			this->pictureBox1->TabStop = false;
			// 
			// lblThreeWheeler
			// 
			this->lblThreeWheeler->AutoSize = true;
			this->lblThreeWheeler->Location = System::Drawing::Point(73, 44);
			this->lblThreeWheeler->Name = L"lblThreeWheeler";
			this->lblThreeWheeler->Size = System::Drawing::Size(143, 25);
			this->lblThreeWheeler->TabIndex = 5;
			this->lblThreeWheeler->Text = L"Three Wheeler";
			// 
			// lblBike
			// 
			this->lblBike->AutoSize = true;
			this->lblBike->Location = System::Drawing::Point(73, 78);
			this->lblBike->Name = L"lblBike";
			this->lblBike->Size = System::Drawing::Size(50, 25);
			this->lblBike->TabIndex = 5;
			this->lblBike->Text = L"Bike";
			// 
			// lblFlex
			// 
			this->lblFlex->AutoSize = true;
			this->lblFlex->Location = System::Drawing::Point(73, 114);
			this->lblFlex->Name = L"lblFlex";
			this->lblFlex->Size = System::Drawing::Size(49, 25);
			this->lblFlex->TabIndex = 5;
			this->lblFlex->Text = L"Flex";
			// 
			// lblMini
			// 
			this->lblMini->AutoSize = true;
			this->lblMini->Location = System::Drawing::Point(73, 148);
			this->lblMini->Name = L"lblMini";
			this->lblMini->Size = System::Drawing::Size(48, 25);
			this->lblMini->TabIndex = 5;
			this->lblMini->Text = L"Mini";
			// 
			// lblCar
			// 
			this->lblCar->AutoSize = true;
			this->lblCar->Location = System::Drawing::Point(73, 183);
			this->lblCar->Name = L"lblCar";
			this->lblCar->Size = System::Drawing::Size(44, 25);
			this->lblCar->TabIndex = 5;
			this->lblCar->Text = L"Car";
			// 
			// lblMinivan
			// 
			this->lblMinivan->AutoSize = true;
			this->lblMinivan->Location = System::Drawing::Point(73, 218);
			this->lblMinivan->Name = L"lblMinivan";
			this->lblMinivan->Size = System::Drawing::Size(80, 25);
			this->lblMinivan->TabIndex = 5;
			this->lblMinivan->Text = L"Minivan";
			// 
			// lblVan
			// 
			this->lblVan->AutoSize = true;
			this->lblVan->Location = System::Drawing::Point(73, 252);
			this->lblVan->Name = L"lblVan";
			this->lblVan->Size = System::Drawing::Size(48, 25);
			this->lblVan->TabIndex = 5;
			this->lblVan->Text = L"Van";
			// 
			// AvailableVehiclesForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(12, 25);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(423, 305);
			this->Controls->Add(this->lblVan);
			this->Controls->Add(this->lblMinivan);
			this->Controls->Add(this->lblCar);
			this->Controls->Add(this->lblMini);
			this->Controls->Add(this->lblFlex);
			this->Controls->Add(this->lblBike);
			this->Controls->Add(this->lblThreeWheeler);
			this->Controls->Add(this->btnMainMenu);
			this->Controls->Add(this->pictureBox1);
			this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->Name = L"AvailableVehiclesForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"AvailableVehiclesForm";
			this->Load += gcnew System::EventHandler(this, &AvailableVehiclesForm::AvailableVehiclesForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void BtnMainMenu_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void AvailableVehiclesForm_Load(System::Object^ sender, System::EventArgs^ e) {
		//Connection
		SqlConnection^ con = DbConnection::GetConnection();

		con->Open();

		//Count Three Wheeler 
		SqlCommand^ cmdThreeWheeler = gcnew SqlCommand("SELECT COUNT(*) From vehiclemanagement WHERE vtype='Three Wheeler'", con);
		int ThreeWheelerCount = (int)cmdThreeWheeler->ExecuteScalar();

		//Count Bike
		SqlCommand^ cmdBike = gcnew SqlCommand("SELECT COUNT(*) From vehiclemanagement WHERE vtype='Bike'", con);
		int BikeCount = (int)cmdBike->ExecuteScalar();

		//Count Flex
		SqlCommand^ cmdFlex = gcnew SqlCommand("SELECT COUNT(*) From vehiclemanagement WHERE vtype='Flex'", con);
		int FlexCount = (int)cmdFlex->ExecuteScalar();

		//Count Mini
		SqlCommand^ cmdMini = gcnew SqlCommand("SELECT COUNT(*) From vehiclemanagement WHERE vtype='Mini'", con);
		int MiniCount = (int)cmdMini->ExecuteScalar();

		//Count Car
		SqlCommand^ cmdCar = gcnew SqlCommand("SELECT COUNT(*) From vehiclemanagement WHERE vtype='Car'", con);
		int CarCount = (int)cmdCar->ExecuteScalar();

		//Count Minivan
		SqlCommand^ cmdMinivan = gcnew SqlCommand("SELECT COUNT(*) From vehiclemanagement WHERE vtype='Minivan'", con);
		int MinivanCount = (int)cmdMinivan->ExecuteScalar();

		//Count Van
		SqlCommand^ cmdVan = gcnew SqlCommand("SELECT COUNT(*) From vehiclemanagement WHERE vtype='Van'", con);
		int VanCount = (int)cmdVan->ExecuteScalar();

		//Show in Labels
		lblThreeWheeler->Text = "Three Wheelers: " + ThreeWheelerCount.ToString();
		lblBike->Text = "Bikes: " + BikeCount.ToString();
		lblFlex->Text = "Flexes: " + FlexCount.ToString();
		lblMini->Text = "Minies: " + MiniCount.ToString();
		lblCar->Text = "Cars: " + CarCount.ToString();
		lblMinivan->Text = "Minivans: " + MinivanCount.ToString();
		lblVan->Text = "Vans: " + VanCount.ToString();

		con->Close();
	}
};
}
