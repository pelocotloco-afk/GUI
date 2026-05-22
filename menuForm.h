#pragma once
#include "estudianteForm.h"
#include "matriculaForm.h"

namespace AppEscuela001 {

	using namespace System;
	using namespace System::Windows::Forms;

	public ref class menuForm : public System::Windows::Forms::Form
	{
	public:
		menuForm(void)
		{
			InitializeComponent();
			this->IsMdiContainer = true;
			this->WindowState = FormWindowState::Maximized;
		}

	protected:
		~menuForm() { if (components) { delete components; } }

	private:
		System::Windows::Forms::MenuStrip^ menuStrip1;
		System::Windows::Forms::ToolStripMenuItem^ estudiantesToolStripMenuItem;
		System::Windows::Forms::ToolStripMenuItem^ matriculaToolStripMenuItem;
		System::Windows::Forms::ToolStripMenuItem^ salirToolStripMenuItem;
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->estudiantesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->matriculaToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->salirToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->estudiantesToolStripMenuItem,
					this->matriculaToolStripMenuItem, this->salirToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(800, 24);
			this->menuStrip1->TabIndex = 0;
			// 
			// estudiantesToolStripMenuItem
			// 
			this->estudiantesToolStripMenuItem->Name = L"estudiantesToolStripMenuItem";
			this->estudiantesToolStripMenuItem->Size = System::Drawing::Size(79, 20);
			this->estudiantesToolStripMenuItem->Text = L"Estudiantes";
			this->estudiantesToolStripMenuItem->Click += gcnew System::EventHandler(this, &menuForm::estudiantes_Click);
			// 
			// matriculaToolStripMenuItem
			// 
			this->matriculaToolStripMenuItem->Name = L"matriculaToolStripMenuItem";
			this->matriculaToolStripMenuItem->Size = System::Drawing::Size(69, 20);
			this->matriculaToolStripMenuItem->Text = L"Matrícula";
			this->matriculaToolStripMenuItem->Click += gcnew System::EventHandler(this, &menuForm::matricula_Click);
			// 
			// salirToolStripMenuItem
			// 
			this->salirToolStripMenuItem->Name = L"salirToolStripMenuItem";
			this->salirToolStripMenuItem->Size = System::Drawing::Size(41, 20);
			this->salirToolStripMenuItem->Text = L"Salir";
			this->salirToolStripMenuItem->Click += gcnew System::EventHandler(this, &menuForm::salir_Click);
			// 
			// menuForm
			// 
			this->ClientSize = System::Drawing::Size(800, 561);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"menuForm";
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void estudiantes_Click(System::Object^ sender, System::EventArgs^ e) {
		estudianteForm^ f = gcnew estudianteForm();
		f->MdiParent = this;
		f->Show();
	}

	private: System::Void matricula_Click(System::Object^ sender, System::EventArgs^ e) {
		matriculaForm^ f = gcnew matriculaForm();
		f->MdiParent = this;
		f->Show();
	}

	private: System::Void salir_Click(System::Object^ sender, System::EventArgs^ e) {
		System::Windows::Forms::DialogResult respuesta;
		respuesta = MessageBox::Show(
			"¿Estás seguro de que deseas salir del sistema?",
			"Advertencia de Seguridad",
			MessageBoxButtons::YesNo,
			MessageBoxIcon::Stop
		);

		if (respuesta == System::Windows::Forms::DialogResult::Yes) {
			Application::Exit();
		}
	}
	};
}