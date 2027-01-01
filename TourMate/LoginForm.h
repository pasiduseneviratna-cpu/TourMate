#include "MainMenuForm.h"
#include "CompanyDetailsForm.h"
#include "DbConnection.h"
#include "VehicleManagementForm.h"
#include "SalesManagementForm.h"

#pragma once

namespace TourMate {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for LoginForm
	/// </summary>
	public ref class LoginForm : public System::Windows::Forms::Form
	{
	public:
		LoginForm(void)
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
		~LoginForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ txtUsername;
	private: System::Windows::Forms::TextBox^ txtPassword;


	private: System::Windows::Forms::Button^ btnLogin;
	private: System::Windows::Forms::Button^ btnExit;


	private: System::Windows::Forms::Button^ btnClear;
	private: System::Windows::Forms::PictureBox^ pictureBox1;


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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(LoginForm::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->txtUsername = (gcnew System::Windows::Forms::TextBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->btnLogin = (gcnew System::Windows::Forms::Button());
			this->btnExit = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::White;
			this->label1->ForeColor = System::Drawing::SystemColors::ControlText;
			this->label1->Location = System::Drawing::Point(63, 63);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(110, 25);
			this->label1->TabIndex = 0;
			this->label1->Text = L"User Name";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(62, 120);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(98, 25);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Password";
			// 
			// txtUsername
			// 
			this->txtUsername->Location = System::Drawing::Point(201, 63);
			this->txtUsername->Name = L"txtUsername";
			this->txtUsername->Size = System::Drawing::Size(154, 30);
			this->txtUsername->TabIndex = 1;
			// 
			// txtPassword
			// 
			this->txtPassword->Location = System::Drawing::Point(201, 117);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->Size = System::Drawing::Size(154, 30);
			this->txtPassword->TabIndex = 2;
			this->txtPassword->UseSystemPasswordChar = true;
			// 
			// btnLogin
			// 
			this->btnLogin->BackColor = System::Drawing::SystemColors::Control;
			this->btnLogin->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnLogin->Location = System::Drawing::Point(50, 200);
			this->btnLogin->Name = L"btnLogin";
			this->btnLogin->Size = System::Drawing::Size(122, 43);
			this->btnLogin->TabIndex = 3;
			this->btnLogin->Text = L"&Login";
			this->btnLogin->UseVisualStyleBackColor = false;
			this->btnLogin->Click += gcnew System::EventHandler(this, &LoginForm::btnLogin_Click);
			// 
			// btnExit
			// 
			this->btnExit->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnExit->Location = System::Drawing::Point(124, 280);
			this->btnExit->Name = L"btnExit";
			this->btnExit->Size = System::Drawing::Size(122, 43);
			this->btnExit->TabIndex = 5;
			this->btnExit->Text = L"&Exit";
			this->btnExit->UseVisualStyleBackColor = true;
			this->btnExit->Click += gcnew System::EventHandler(this, &LoginForm::BtnExit_Click);
			// 
			// btnClear
			// 
			this->btnClear->BackColor = System::Drawing::SystemColors::Control;
			this->btnClear->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnClear->Location = System::Drawing::Point(214, 200);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(122, 43);
			this->btnClear->TabIndex = 4;
			this->btnClear->Text = L"&Clear";
			this->btnClear->UseVisualStyleBackColor = false;
			this->btnClear->Click += gcnew System::EventHandler(this, &LoginForm::BtnClear_Click);
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(-1, 0);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(380, 344);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 6;
			this->pictureBox1->TabStop = false;
			// 
			// LoginForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(12, 25);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(381, 342);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnExit);
			this->Controls->Add(this->btnLogin);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->txtUsername);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->pictureBox1);
			this->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Margin = System::Windows::Forms::Padding(4, 5, 4, 5);
			this->Name = L"LoginForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Tour Mate Cab Service";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e) {
		

		//Connection
		SqlConnection^ con = DbConnection::GetConnection();

		SqlCommand^ cmd = gcnew SqlCommand("SELECT * FROM logintable WHERE username=@username AND password=@password", con);
		cmd->Parameters->AddWithValue("@username", txtUsername->Text);
		cmd->Parameters->AddWithValue("@password", txtPassword->Text);

		SqlDataAdapter^ adapt = gcnew SqlDataAdapter(cmd);
		DataSet^ ds = gcnew DataSet();

		try
		{
			con->Open();
			adapt->Fill(ds);
			con->Close();

			int count = ds->Tables[0]->Rows->Count;
			if (count == 1)
			{
				//MessageBox::Show("login Successfuly");
				this->Hide();
				MainMenuForm^ menuform = gcnew MainMenuForm;
				menuform->ShowDialog();
				this->Show();
			}
			else
			{
				MessageBox::Show("login Fail");
			}
		}
		catch (Exception ^ ex)
		{
			MessageBox::Show("Database Error : " + ex->Message);
		}
	}
			

private: System::Void BtnClear_Click(System::Object^ sender, System::EventArgs^ e) {
	txtUsername->Clear();
	txtPassword->Clear();
}
private: System::Void BtnExit_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
};
}
