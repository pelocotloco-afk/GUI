#pragma once

namespace AppEscuela001 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class estudianteForm : public System::Windows::Forms::Form
	{
	public:
		estudianteForm(void)
		{
			InitializeComponent();
			// Llamamos a una función para armar las columnas apenas se abra la ventana
			ConfigurarTabla();
		}

	protected:
		~estudianteForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::DataGridView^ dgvEstudiantes;
	private: System::Windows::Forms::Button^ btnCargar;
	private: System::Windows::Forms::Button^ btnLimpiar;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->dgvEstudiantes = (gcnew System::Windows::Forms::DataGridView());
			this->btnCargar = (gcnew System::Windows::Forms::Button());
			this->btnLimpiar = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvEstudiantes))->BeginInit();
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->BackColor = System::Drawing::SystemColors::ButtonHighlight;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 20, System::Drawing::FontStyle::Bold));
			this->lblTitulo->Location = System::Drawing::Point(40, 25);
			this->lblTitulo->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(422, 39);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"Directorio de Estudiantes";
			// 
			// dgvEstudiantes
			// 
			this->dgvEstudiantes->AllowUserToAddRows = false;
			this->dgvEstudiantes->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvEstudiantes->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvEstudiantes->Location = System::Drawing::Point(47, 86);
			this->dgvEstudiantes->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->dgvEstudiantes->Name = L"dgvEstudiantes";
			this->dgvEstudiantes->ReadOnly = true;
			this->dgvEstudiantes->RowHeadersWidth = 51;
			this->dgvEstudiantes->Size = System::Drawing::Size(415, 281);
			this->dgvEstudiantes->TabIndex = 1;
			// 
			// btnCargar
			// 
			this->btnCargar->BackColor = System::Drawing::Color::Black;
			this->btnCargar->ForeColor = System::Drawing::Color::White;
			this->btnCargar->Location = System::Drawing::Point(57, 401);
			this->btnCargar->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnCargar->Name = L"btnCargar";
			this->btnCargar->Size = System::Drawing::Size(160, 43);
			this->btnCargar->TabIndex = 2;
			this->btnCargar->Text = L"Cargar Ejemplos";
			this->btnCargar->UseVisualStyleBackColor = false;
			this->btnCargar->Click += gcnew System::EventHandler(this, &estudianteForm::btnCargar_Click);
			// 
			// btnLimpiar
			// 
			this->btnLimpiar->Location = System::Drawing::Point(250, 401);
			this->btnLimpiar->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnLimpiar->Name = L"btnLimpiar";
			this->btnLimpiar->Size = System::Drawing::Size(133, 43);
			this->btnLimpiar->TabIndex = 3;
			this->btnLimpiar->Text = L"Limpiar Tabla";
			this->btnLimpiar->UseVisualStyleBackColor = true;
			this->btnLimpiar->Click += gcnew System::EventHandler(this, &estudianteForm::btnLimpiar_Click);
			// 
			// estudianteForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::AppWorkspace;
			this->ClientSize = System::Drawing::Size(907, 566);
			this->Controls->Add(this->btnLimpiar);
			this->Controls->Add(this->btnCargar);
			this->Controls->Add(this->dgvEstudiantes);
			this->Controls->Add(this->lblTitulo);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"estudianteForm";
			this->Text = L"Gestión de Estudiantes";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvEstudiantes))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		// === LÓGICA DE LA TABLA Y BOTONES ===

	private: void ConfigurarTabla() {
		// Creamos las columnas por código (es más seguro que usar el diseñador visual)
		dgvEstudiantes->Columns->Add("Cedula", "Cédula");
		dgvEstudiantes->Columns->Add("Nombre", "Nombre Completo");
		dgvEstudiantes->Columns->Add("Carrera", "Carrera");
		dgvEstudiantes->Columns->Add("Nivel", "Semestre");
	}

	private: System::Void btnCargar_Click(System::Object^ sender, System::EventArgs^ e) {
		// Limpiamos primero para no duplicar si le dan varios clics
		dgvEstudiantes->Rows->Clear();

		// Agregamos algunos datos de prueba al sistema (Cédula, Nombre, Carrera, Semestre)
		dgvEstudiantes->Rows->Add("1712345678", "Alejandro M.", "Ciencias de la Computación", "Sexto");
		dgvEstudiantes->Rows->Add("1798765432", "Sofía Rojas", "Matemáticas Aplicadas", "Tercero");
		dgvEstudiantes->Rows->Add("1755555555", "Carlos Viteri", "Arquitectura", "Octavo");
	}

	private: System::Void btnLimpiar_Click(System::Object^ sender, System::EventArgs^ e) {
		// Borra todas las filas de la tabla
		dgvEstudiantes->Rows->Clear();
	}
	};
}