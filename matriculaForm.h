#pragma once

namespace AppEscuela001 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de matriculaForm
	/// </summary>
	public ref class matriculaForm : public System::Windows::Forms::Form
	{
	public:
		matriculaForm(void)
		{
			InitializeComponent();
			// Por defecto, hacemos que el ComboBox no sea editable, solo seleccionable
			this->cmbNivel->DropDownStyle = ComboBoxStyle::DropDownList;
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~matriculaForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Label^ lblCedula;
	private: System::Windows::Forms::TextBox^ txtCedula;
	private: System::Windows::Forms::Label^ lblNombre;
	private: System::Windows::Forms::TextBox^ txtNombre;
	private: System::Windows::Forms::Label^ label1;

	private: System::Windows::Forms::ComboBox^ cmbNivel;
	private: System::Windows::Forms::Button^ btnGuardar;
	private: System::Windows::Forms::Button^ btnLimpiar;

	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->lblCedula = (gcnew System::Windows::Forms::Label());
			this->txtCedula = (gcnew System::Windows::Forms::TextBox());
			this->lblNombre = (gcnew System::Windows::Forms::Label());
			this->txtNombre = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->cmbNivel = (gcnew System::Windows::Forms::ComboBox());
			this->btnGuardar = (gcnew System::Windows::Forms::Button());
			this->btnLimpiar = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 45.75F));
			this->lblTitulo->Location = System::Drawing::Point(322, 84);
			this->lblTitulo->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(764, 87);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"Registro de Matrícula";
			this->lblTitulo->Click += gcnew System::EventHandler(this, &matriculaForm::label1_Click);
			// 
			// lblCedula
			// 
			this->lblCedula->AutoSize = true;
			this->lblCedula->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.8F));
			this->lblCedula->Location = System::Drawing::Point(93, 250);
			this->lblCedula->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCedula->Name = L"lblCedula";
			this->lblCedula->Size = System::Drawing::Size(276, 31);
			this->lblCedula->TabIndex = 1;
			this->lblCedula->Text = L"Cédula del estudiante";
			this->lblCedula->Click += gcnew System::EventHandler(this, &matriculaForm::label1_Click_1);
			// 
			// txtCedula
			// 
			this->txtCedula->Location = System::Drawing::Point(100, 285);
			this->txtCedula->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtCedula->Name = L"txtCedula";
			this->txtCedula->Size = System::Drawing::Size(132, 22);
			this->txtCedula->TabIndex = 2;
			// 
			// lblNombre
			// 
			this->lblNombre->AutoSize = true;
			this->lblNombre->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.8F));
			this->lblNombre->Location = System::Drawing::Point(93, 332);
			this->lblNombre->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblNombre->Name = L"lblNombre";
			this->lblNombre->Size = System::Drawing::Size(235, 31);
			this->lblNombre->TabIndex = 3;
			this->lblNombre->Text = L"Nombre completo:";
			// 
			// txtNombre
			// 
			this->txtNombre->Location = System::Drawing::Point(100, 381);
			this->txtNombre->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtNombre->Name = L"txtNombre";
			this->txtNombre->Size = System::Drawing::Size(132, 22);
			this->txtNombre->TabIndex = 4;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.8F));
			this->label1->Location = System::Drawing::Point(94, 419);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(138, 31);
			this->label1->TabIndex = 5;
			this->label1->Text = L"Semestre:";
			this->label1->Click += gcnew System::EventHandler(this, &matriculaForm::label1_Click_2);
			// 
			// cmbNivel
			// 
			this->cmbNivel->FormattingEnabled = true;
			this->cmbNivel->Items->AddRange(gcnew cli::array< System::Object^  >(10) {
				L"Primer semestre", L"Segundo semestre ", L"Tercer semestre ",
					L"Cuarto semestre ", L"Quinto semestre ", L"Sexto semestre", L"Séptimo semestre ", L"Octavo semestre", L"Noveno semestre", L"Décimo semestre"
			});
			this->cmbNivel->Location = System::Drawing::Point(100, 454);
			this->cmbNivel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cmbNivel->Name = L"cmbNivel";
			this->cmbNivel->Size = System::Drawing::Size(160, 24);
			this->cmbNivel->TabIndex = 7;
			// 
			// btnGuardar
			// 
			this->btnGuardar->BackColor = System::Drawing::Color::Black;
			this->btnGuardar->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.8F));
			this->btnGuardar->ForeColor = System::Drawing::Color::White;
			this->btnGuardar->Location = System::Drawing::Point(328, 548);
			this->btnGuardar->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnGuardar->Name = L"btnGuardar";
			this->btnGuardar->Size = System::Drawing::Size(277, 75);
			this->btnGuardar->TabIndex = 8;
			this->btnGuardar->Text = L"Guardar matrícula";
			this->btnGuardar->UseVisualStyleBackColor = false;
			this->btnGuardar->Click += gcnew System::EventHandler(this, &matriculaForm::btnGuardar_Click);
			// 
			// btnLimpiar
			// 
			this->btnLimpiar->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.8F));
			this->btnLimpiar->Location = System::Drawing::Point(99, 548);
			this->btnLimpiar->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnLimpiar->Name = L"btnLimpiar";
			this->btnLimpiar->Size = System::Drawing::Size(160, 73);
			this->btnLimpiar->TabIndex = 9;
			this->btnLimpiar->Text = L"Limpiar";
			this->btnLimpiar->UseVisualStyleBackColor = true;
			this->btnLimpiar->Click += gcnew System::EventHandler(this, &matriculaForm::btnLimpiar_Click);
			// 
			// matriculaForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->ClientSize = System::Drawing::Size(1587, 804);
			this->Controls->Add(this->btnLimpiar);
			this->Controls->Add(this->btnGuardar);
			this->Controls->Add(this->cmbNivel);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->txtNombre);
			this->Controls->Add(this->lblNombre);
			this->Controls->Add(this->txtCedula);
			this->Controls->Add(this->lblCedula);
			this->Controls->Add(this->lblTitulo);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"matriculaForm";
			this->Text = L"Matrícula de Estudiantes";
			this->Load += gcnew System::EventHandler(this, &matriculaForm::matriculaForm_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label1_Click_1(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void matriculaForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}

		   // === LÓGICA DE LOS BOTONES ===

	private: System::Void btnLimpiar_Click(System::Object^ sender, System::EventArgs^ e) {
		// Vaciamos las cajas de texto y el combobox
		txtCedula->Clear();
		txtNombre->Clear();
		cmbNivel->SelectedIndex = -1; // -1 significa que no hay nada seleccionado
		txtCedula->Focus(); // Regresa el cursor al primer cuadro
	}

	private: System::Void btnGuardar_Click(System::Object^ sender, System::EventArgs^ e) {
		// Validamos que los campos importantes no estén vacíos
		if (txtCedula->Text == "" || txtNombre->Text == "" || cmbNivel->SelectedIndex == -1) {
			MessageBox::Show("Por favor, llene todos los campos antes de guardar.", "Datos Incompletos", MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
		else {
			// Simulamos que se guardó correctamente
			MessageBox::Show("La matrícula del estudiante " + txtNombre->Text + " se ha registrado con éxito.", "Registro Exitoso", MessageBoxButtons::OK, MessageBoxIcon::Information);

			// Llamamos al botón limpiar para dejar la pantalla lista para el siguiente registro
			btnLimpiar_Click(sender, e);
		}
	}
	private: System::Void label1_Click_2(System::Object^ sender, System::EventArgs^ e) {
	}
};
}
