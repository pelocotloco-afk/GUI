#pragma once
#include "loginForm.h"

namespace AppEscuela001 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class mainForm : public System::Windows::Forms::Form
	{
	public:
		mainForm(void)
		{
			InitializeComponent();
		}

	protected:
		~mainForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ btnIngreso;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->btnIngreso = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 25.75F, System::Drawing::FontStyle::Bold));
			this->label1->Location = System::Drawing::Point(53, 62);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(611, 51);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Sistema Académico Nacional";
			this->label1->Click += gcnew System::EventHandler(this, &mainForm::label1_Click);
			// 
			// btnIngreso
			// 
			this->btnIngreso->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 30.8F));
			this->btnIngreso->Location = System::Drawing::Point(217, 195);
			this->btnIngreso->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnIngreso->Name = L"btnIngreso";
			this->btnIngreso->Size = System::Drawing::Size(289, 160);
			this->btnIngreso->TabIndex = 0;
			this->btnIngreso->Text = L"Ingreso";
			this->btnIngreso->UseVisualStyleBackColor = true;
			this->btnIngreso->Click += gcnew System::EventHandler(this, &mainForm::btnIngreso_Click);
			// 
			// mainForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Turquoise;
			this->ClientSize = System::Drawing::Size(769, 540);
			this->Controls->Add(this->btnIngreso);
			this->Controls->Add(this->label1);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"mainForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Inicio";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void btnIngreso_Click(System::Object^ sender, System::EventArgs^ e) {
		loginForm^ login = gcnew loginForm();
		login->Show();
		this->Hide();
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}