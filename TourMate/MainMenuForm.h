#include "VehicleManagementForm.h"
#include "SalesManagementForm.h"
#include "CompanyDetailsForm.h"
#include "AvailableVehiclesForm.h"
#include "DeveloperForm.h"
#pragma once

namespace TourMate {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MainMenuForm
	/// </summary>
	public ref class MainMenuForm : public System::Windows::Forms::Form
	{
	public:
		MainMenuForm(void)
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
		~MainMenuForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ btnSalesManagement;
	private: System::Windows::Forms::Button^ btnCompanyDetails;
	protected:

	protected:


	private: System::Windows::Forms::Button^ btnLogOut;
	private: System::Windows::Forms::Button^ btnVehicleManagement;
	private: System::Windows::Forms::Button^ btnAvailableVehicles;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Button^ btnDeveloper;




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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MainMenuForm::typeid));
			this->btnSalesManagement = (gcnew System::Windows::Forms::Button());
			this->btnCompanyDetails = (gcnew System::Windows::Forms::Button());
			this->btnLogOut = (gcnew System::Windows::Forms::Button());
			this->btnVehicleManagement = (gcnew System::Windows::Forms::Button());
			this->btnAvailableVehicles = (gcnew System::Windows::Forms::Button());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->btnDeveloper = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// btnSalesManagement
			// 
			this->btnSalesManagement->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnSalesManagement->Location = System::Drawing::Point(50, 57);
			this->btnSalesManagement->Name = L"btnSalesManagement";
			this->btnSalesManagement->Size = System::Drawing::Size(214, 41);
			this->btnSalesManagement->TabIndex = 2;
			this->btnSalesManagement->Text = L"Sales Management";
			this->btnSalesManagement->UseVisualStyleBackColor = true;
			this->btnSalesManagement->Click += gcnew System::EventHandler(this, &MainMenuForm::btnSalesManagement_Click);
			// 
			// btnCompanyDetails
			// 
			this->btnCompanyDetails->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnCompanyDetails->Location = System::Drawing::Point(50, 148);
			this->btnCompanyDetails->Name = L"btnCompanyDetails";
			this->btnCompanyDetails->Size = System::Drawing::Size(214, 41);
			this->btnCompanyDetails->TabIndex = 4;
			this->btnCompanyDetails->Text = L"Company Details";
			this->btnCompanyDetails->UseVisualStyleBackColor = true;
			this->btnCompanyDetails->Click += gcnew System::EventHandler(this, &MainMenuForm::btnCompanyDetails_Click);
			// 
			// btnLogOut
			// 
			this->btnLogOut->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnLogOut->Location = System::Drawing::Point(270, 12);
			this->btnLogOut->Name = L"btnLogOut";
			this->btnLogOut->Size = System::Drawing::Size(94, 41);
			this->btnLogOut->TabIndex = 6;
			this->btnLogOut->Text = L"Log Out";
			this->btnLogOut->UseVisualStyleBackColor = true;
			this->btnLogOut->Click += gcnew System::EventHandler(this, &MainMenuForm::btnLogOut_Click);
			// 
			// btnVehicleManagement
			// 
			this->btnVehicleManagement->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnVehicleManagement->Location = System::Drawing::Point(50, 12);
			this->btnVehicleManagement->Name = L"btnVehicleManagement";
			this->btnVehicleManagement->Size = System::Drawing::Size(214, 39);
			this->btnVehicleManagement->TabIndex = 1;
			this->btnVehicleManagement->Text = L"Vehicle Management";
			this->btnVehicleManagement->UseVisualStyleBackColor = true;
			this->btnVehicleManagement->Click += gcnew System::EventHandler(this, &MainMenuForm::BtnVehicleManagement_Click);
			// 
			// btnAvailableVehicles
			// 
			this->btnAvailableVehicles->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnAvailableVehicles->Location = System::Drawing::Point(50, 105);
			this->btnAvailableVehicles->Name = L"btnAvailableVehicles";
			this->btnAvailableVehicles->Size = System::Drawing::Size(214, 37);
			this->btnAvailableVehicles->TabIndex = 3;
			this->btnAvailableVehicles->Text = L"Available Vehicles";
			this->btnAvailableVehicles->UseVisualStyleBackColor = true;
			this->btnAvailableVehicles->Click += gcnew System::EventHandler(this, &MainMenuForm::BtnAvailableVehicles_Click);
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(-1, 0);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(378, 242);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 6;
			this->pictureBox1->TabStop = false;
			// 
			// btnDeveloper
			// 
			this->btnDeveloper->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnDeveloper->Location = System::Drawing::Point(50, 195);
			this->btnDeveloper->Name = L"btnDeveloper";
			this->btnDeveloper->Size = System::Drawing::Size(214, 38);
			this->btnDeveloper->TabIndex = 5;
			this->btnDeveloper->Text = L"Developer";
			this->btnDeveloper->UseVisualStyleBackColor = true;
			this->btnDeveloper->Click += gcnew System::EventHandler(this, &MainMenuForm::BtnDeveloper_Click);
			// 
			// MainMenuForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(12, 25);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(376, 242);
			this->Controls->Add(this->btnDeveloper);
			this->Controls->Add(this->btnAvailableVehicles);
			this->Controls->Add(this->btnVehicleManagement);
			this->Controls->Add(this->btnLogOut);
			this->Controls->Add(this->btnCompanyDetails);
			this->Controls->Add(this->btnSalesManagement);
			this->Controls->Add(this->pictureBox1);
			this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->Name = L"MainMenuForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Main Menu";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void btnLogOut_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
private: System::Void btnSalesManagement_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	SalesManagementForm^ SalesMgFrm = gcnew SalesManagementForm;
	SalesMgFrm->ShowDialog();
	this->Show();
}
private: System::Void btnCompanyDetails_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	CompanyDetailsForm^ CompDetailsFrm = gcnew CompanyDetailsForm;
	CompDetailsFrm->ShowDialog();
	this->Show();
}
private: System::Void BtnVehicleManagement_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	VehicleManagementForm^ VehicleMgFrm = gcnew VehicleManagementForm;
	VehicleMgFrm->ShowDialog();
	this->Show();
}
private: System::Void BtnAvailableVehicles_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	AvailableVehiclesForm^ AvailableVFrm = gcnew AvailableVehiclesForm;
	AvailableVFrm->ShowDialog();
	this->Show();
}
private: System::Void BtnDeveloper_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Hide();
	DeveloperForm^ DeveloperFrm = gcnew DeveloperForm;
	DeveloperFrm->ShowDialog();
	this->Show();
}
};
}
