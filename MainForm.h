#pragma once

#include "Studentas.h"
#include <msclr/marshal_cppstd.h>
#include <vector>

namespace StudentuSistemaSD2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MainForm
	/// </summary>
	public ref class MainForm : public System::Windows::Forms::Form
	{
	public:
		MainForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MainForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ failasToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ atidarytiFailąToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ išsaugotiDuomenisToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ išsaugotiRezultatusToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ apieProgramąToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ išeitiToolStripMenuItem;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ txtVardas;
	private: System::Windows::Forms::TextBox^ txtPavarde;
	private: System::Windows::Forms::TextBox^ txtND;
	private: System::Windows::Forms::TextBox^ txtEgzaminas;
	private: System::Windows::Forms::Button^ btnPrideti;
	private: System::Windows::Forms::Button^ btnGeneruoti;
	private: System::Windows::Forms::Button^ btnValyti;
	private: System::Windows::Forms::Button^ btnSkirstyti;
	private: System::Windows::Forms::DataGridView^ dgvStudentai;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colVardas;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colPavarde;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colND;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colEgzaminas;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colVidurkis;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colMediana;
	private: System::Windows::Forms::OpenFileDialog^ openFileDialog1;
	private: System::Windows::Forms::SaveFileDialog^ saveFileDialog1;
	private: System::Windows::Forms::ToolStripMenuItem^ išsaugotiGrupesToolStripMenuItem;




	protected:

	private: System::ComponentModel::IContainer^ components;

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->failasToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->atidarytiFailąToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->išsaugotiDuomenisToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->išsaugotiRezultatusToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->išsaugotiGrupesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->apieProgramąToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->išeitiToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->txtVardas = (gcnew System::Windows::Forms::TextBox());
			this->txtPavarde = (gcnew System::Windows::Forms::TextBox());
			this->txtND = (gcnew System::Windows::Forms::TextBox());
			this->txtEgzaminas = (gcnew System::Windows::Forms::TextBox());
			this->btnPrideti = (gcnew System::Windows::Forms::Button());
			this->btnGeneruoti = (gcnew System::Windows::Forms::Button());
			this->btnValyti = (gcnew System::Windows::Forms::Button());
			this->btnSkirstyti = (gcnew System::Windows::Forms::Button());
			this->dgvStudentai = (gcnew System::Windows::Forms::DataGridView());
			this->colVardas = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colPavarde = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colND = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colEgzaminas = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colVidurkis = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colMediana = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->saveFileDialog1 = (gcnew System::Windows::Forms::SaveFileDialog());
			this->menuStrip1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudentai))->BeginInit();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->failasToolStripMenuItem,
					this->apieProgramąToolStripMenuItem, this->išeitiToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Padding = System::Windows::Forms::Padding(16, 4, 0, 4);
			this->menuStrip1->Size = System::Drawing::Size(1324, 32);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// failasToolStripMenuItem
			// 
			this->failasToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->atidarytiFailąToolStripMenuItem,
					this->išsaugotiDuomenisToolStripMenuItem, this->išsaugotiRezultatusToolStripMenuItem, this->išsaugotiGrupesToolStripMenuItem
			});
			this->failasToolStripMenuItem->Name = L"failasToolStripMenuItem";
			this->failasToolStripMenuItem->Size = System::Drawing::Size(59, 24);
			this->failasToolStripMenuItem->Text = L"Failas";
			// 
			// atidarytiFailąToolStripMenuItem
			// 
			this->atidarytiFailąToolStripMenuItem->Name = L"atidarytiFailąToolStripMenuItem";
			this->atidarytiFailąToolStripMenuItem->Size = System::Drawing::Size(220, 26);
			this->atidarytiFailąToolStripMenuItem->Text = L"Atidaryti failą";
			this->atidarytiFailąToolStripMenuItem->Click += gcnew System::EventHandler(this, &MainForm::atidarytiFailąToolStripMenuItem_Click);
			// 
			// išsaugotiDuomenisToolStripMenuItem
			// 
			this->išsaugotiDuomenisToolStripMenuItem->Name = L"išsaugotiDuomenisToolStripMenuItem";
			this->išsaugotiDuomenisToolStripMenuItem->Size = System::Drawing::Size(220, 26);
			this->išsaugotiDuomenisToolStripMenuItem->Text = L"Išsaugoti duomenis";
			this->išsaugotiDuomenisToolStripMenuItem->Click += gcnew System::EventHandler(this, &MainForm::išsaugotiDuomenisToolStripMenuItem_Click);
			// 
			// išsaugotiRezultatusToolStripMenuItem
			// 
			this->išsaugotiRezultatusToolStripMenuItem->Name = L"išsaugotiRezultatusToolStripMenuItem";
			this->išsaugotiRezultatusToolStripMenuItem->Size = System::Drawing::Size(220, 26);
			this->išsaugotiRezultatusToolStripMenuItem->Text = L"Išsaugoti rezultatus";
			this->išsaugotiRezultatusToolStripMenuItem->Click += gcnew System::EventHandler(this, &MainForm::išsaugotiRezultatusToolStripMenuItem_Click);
			// 
			// išsaugotiGrupesToolStripMenuItem
			// 
			this->išsaugotiGrupesToolStripMenuItem->Name = L"išsaugotiGrupesToolStripMenuItem";
			this->išsaugotiGrupesToolStripMenuItem->Size = System::Drawing::Size(220, 26);
			this->išsaugotiGrupesToolStripMenuItem->Text = L"Išsaugoti grupes";
			this->išsaugotiGrupesToolStripMenuItem->Click += gcnew System::EventHandler(this, &MainForm::išsaugotiGrupesToolStripMenuItem_Click);
			// 
			// apieProgramąToolStripMenuItem
			// 
			this->apieProgramąToolStripMenuItem->Name = L"apieProgramąToolStripMenuItem";
			this->apieProgramąToolStripMenuItem->Size = System::Drawing::Size(124, 24);
			this->apieProgramąToolStripMenuItem->Text = L"Apie programą";
			this->apieProgramąToolStripMenuItem->Click += gcnew System::EventHandler(this, &MainForm::apieProgramąToolStripMenuItem_Click);
			// 
			// išeitiToolStripMenuItem
			// 
			this->išeitiToolStripMenuItem->Name = L"išeitiToolStripMenuItem";
			this->išeitiToolStripMenuItem->Size = System::Drawing::Size(54, 24);
			this->išeitiToolStripMenuItem->Text = L"Išeiti";
			this->išeitiToolStripMenuItem->Click += gcnew System::EventHandler(this, &MainForm::išeitiToolStripMenuItem_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(24, 45);
			this->label1->Margin = System::Windows::Forms::Padding(6, 0, 6, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(470, 45);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Studentų pažymių skaičiavimas";
			this->label1->Click += gcnew System::EventHandler(this, &MainForm::label1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label2->Location = System::Drawing::Point(36, 101);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(98, 38);
			this->label2->TabIndex = 2;
			this->label2->Text = L"Vardas";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label3->Location = System::Drawing::Point(38, 215);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(289, 38);
			this->label3->TabIndex = 3;
			this->label3->Text = L"Namų darbų pažymiai";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label4->Location = System::Drawing::Point(448, 101);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(114, 38);
			this->label4->TabIndex = 4;
			this->label4->Text = L"Pavardė";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->label5->Location = System::Drawing::Point(448, 215);
			this->label5->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(252, 38);
			this->label5->TabIndex = 5;
			this->label5->Text = L"Egzamino pažymys";
			// 
			// txtVardas
			// 
			this->txtVardas->Location = System::Drawing::Point(43, 143);
			this->txtVardas->Margin = System::Windows::Forms::Padding(4);
			this->txtVardas->Name = L"txtVardas";
			this->txtVardas->Size = System::Drawing::Size(280, 51);
			this->txtVardas->TabIndex = 6;
			// 
			// txtPavarde
			// 
			this->txtPavarde->Location = System::Drawing::Point(455, 143);
			this->txtPavarde->Margin = System::Windows::Forms::Padding(4);
			this->txtPavarde->Name = L"txtPavarde";
			this->txtPavarde->Size = System::Drawing::Size(280, 51);
			this->txtPavarde->TabIndex = 7;
			// 
			// txtND
			// 
			this->txtND->Location = System::Drawing::Point(43, 267);
			this->txtND->Margin = System::Windows::Forms::Padding(4);
			this->txtND->Name = L"txtND";
			this->txtND->Size = System::Drawing::Size(280, 51);
			this->txtND->TabIndex = 8;
			// 
			// txtEgzaminas
			// 
			this->txtEgzaminas->Location = System::Drawing::Point(455, 267);
			this->txtEgzaminas->Margin = System::Windows::Forms::Padding(4);
			this->txtEgzaminas->Name = L"txtEgzaminas";
			this->txtEgzaminas->Size = System::Drawing::Size(280, 51);
			this->txtEgzaminas->TabIndex = 9;
			// 
			// btnPrideti
			// 
			this->btnPrideti->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->btnPrideti->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnPrideti->Location = System::Drawing::Point(43, 348);
			this->btnPrideti->Name = L"btnPrideti";
			this->btnPrideti->Size = System::Drawing::Size(200, 43);
			this->btnPrideti->TabIndex = 10;
			this->btnPrideti->Text = L"Pridėti studentą";
			this->btnPrideti->UseVisualStyleBackColor = false;
			this->btnPrideti->Click += gcnew System::EventHandler(this, &MainForm::btnPrideti_Click);
			// 
			// btnGeneruoti
			// 
			this->btnGeneruoti->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->btnGeneruoti->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnGeneruoti->Location = System::Drawing::Point(538, 348);
			this->btnGeneruoti->Name = L"btnGeneruoti";
			this->btnGeneruoti->Size = System::Drawing::Size(126, 44);
			this->btnGeneruoti->TabIndex = 11;
			this->btnGeneruoti->Text = L"Generuoti";
			this->btnGeneruoti->UseVisualStyleBackColor = false;
			this->btnGeneruoti->Click += gcnew System::EventHandler(this, &MainForm::btnGeneruoti_Click);
			// 
			// btnValyti
			// 
			this->btnValyti->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->btnValyti->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnValyti->Location = System::Drawing::Point(268, 348);
			this->btnValyti->Name = L"btnValyti";
			this->btnValyti->Size = System::Drawing::Size(111, 44);
			this->btnValyti->TabIndex = 12;
			this->btnValyti->Text = L"Išvalyti";
			this->btnValyti->UseVisualStyleBackColor = false;
			this->btnValyti->Click += gcnew System::EventHandler(this, &MainForm::btnValyti_Click);
			// 
			// btnSkirstyti
			// 
			this->btnSkirstyti->BackColor = System::Drawing::SystemColors::ScrollBar;
			this->btnSkirstyti->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->btnSkirstyti->Location = System::Drawing::Point(402, 348);
			this->btnSkirstyti->Name = L"btnSkirstyti";
			this->btnSkirstyti->Size = System::Drawing::Size(111, 44);
			this->btnSkirstyti->TabIndex = 13;
			this->btnSkirstyti->Text = L"Skirstyti studentus";
			this->btnSkirstyti->UseVisualStyleBackColor = false;
			this->btnSkirstyti->Click += gcnew System::EventHandler(this, &MainForm::btnSkirstyti_Click);
			// 
			// dgvStudentai
			// 
			this->dgvStudentai->AllowUserToAddRows = false;
			this->dgvStudentai->AllowUserToDeleteRows = false;
			this->dgvStudentai->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvStudentai->AutoSizeRowsMode = System::Windows::Forms::DataGridViewAutoSizeRowsMode::AllCells;
			this->dgvStudentai->BackgroundColor = System::Drawing::SystemColors::ButtonHighlight;
			this->dgvStudentai->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvStudentai->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(6) {
				this->colVardas,
					this->colPavarde, this->colND, this->colEgzaminas, this->colVidurkis, this->colMediana
			});
			this->dgvStudentai->Location = System::Drawing::Point(45, 420);
			this->dgvStudentai->Name = L"dgvStudentai";
			this->dgvStudentai->ReadOnly = true;
			this->dgvStudentai->RowHeadersVisible = false;
			this->dgvStudentai->RowHeadersWidth = 51;
			this->dgvStudentai->RowTemplate->Height = 24;
			this->dgvStudentai->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvStudentai->Size = System::Drawing::Size(1225, 315);
			this->dgvStudentai->TabIndex = 15;
			// 
			// colVardas
			// 
			this->colVardas->HeaderText = L"Vardas";
			this->colVardas->MinimumWidth = 6;
			this->colVardas->Name = L"colVardas";
			this->colVardas->ReadOnly = true;
			// 
			// colPavarde
			// 
			this->colPavarde->HeaderText = L"Pavardė";
			this->colPavarde->MinimumWidth = 6;
			this->colPavarde->Name = L"colPavarde";
			this->colPavarde->ReadOnly = true;
			// 
			// colND
			// 
			this->colND->HeaderText = L"Namų darbai";
			this->colND->MinimumWidth = 6;
			this->colND->Name = L"colND";
			this->colND->ReadOnly = true;
			// 
			// colEgzaminas
			// 
			this->colEgzaminas->HeaderText = L"Egzaminas";
			this->colEgzaminas->MinimumWidth = 6;
			this->colEgzaminas->Name = L"colEgzaminas";
			this->colEgzaminas->ReadOnly = true;
			// 
			// colVidurkis
			// 
			this->colVidurkis->HeaderText = L"Galutinis (vid.)";
			this->colVidurkis->MinimumWidth = 6;
			this->colVidurkis->Name = L"colVidurkis";
			this->colVidurkis->ReadOnly = true;
			// 
			// colMediana
			// 
			this->colMediana->HeaderText = L"Galutinis (med.)";
			this->colMediana->MinimumWidth = 6;
			this->colMediana->Name = L"colMediana";
			this->colMediana->ReadOnly = true;
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->Filter = L"Text files (*.txt)\\|*.txt\\|All files (*.*)\\|*.*";
			this->openFileDialog1->Title = L"Pasirinkite duomenų failą";
			// 
			// saveFileDialog1
			// 
			this->saveFileDialog1->DefaultExt = L"txt";
			this->saveFileDialog1->Filter = L"Text files (*.txt)\\|*.txt";
			this->saveFileDialog1->Title = L"Išsaugoti failą";
			// 
			// MainForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(18, 45);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::Window;
			this->ClientSize = System::Drawing::Size(1324, 754);
			this->Controls->Add(this->dgvStudentai);
			this->Controls->Add(this->btnSkirstyti);
			this->Controls->Add(this->btnValyti);
			this->Controls->Add(this->btnGeneruoti);
			this->Controls->Add(this->btnPrideti);
			this->Controls->Add(this->txtEgzaminas);
			this->Controls->Add(this->txtND);
			this->Controls->Add(this->txtPavarde);
			this->Controls->Add(this->txtVardas);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->menuStrip1);
			this->Font = (gcnew System::Drawing::Font(L"Segoe UI", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->MainMenuStrip = this->menuStrip1;
			this->Margin = System::Windows::Forms::Padding(6, 8, 6, 8);
			this->Name = L"MainForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Studenrų sistema";
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudentai))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void btnValyti_Click(System::Object^ sender, System::EventArgs^ e) {
	txtVardas->Clear();
	txtPavarde->Clear();
	txtND->Clear();
	txtEgzaminas->Clear();
}
private: System::Void btnPrideti_Click(System::Object^ sender, System::EventArgs^ e) {

	String^ vardas = txtVardas->Text->Trim();
	String^ pavarde = txtPavarde->Text->Trim();

	if (vardas == "" || pavarde == "")
	{
		MessageBox::Show("Iveskite varda ir pavarde!");
		return;
	}

	int egzaminas;

	if (!Int32::TryParse(txtEgzaminas->Text, egzaminas)
		|| egzaminas < 1 || egzaminas > 10)
	{
		MessageBox::Show("Egzamino pazymys turi buti nuo 1 iki 10!");
		return;
	}

	std::vector<int> namuDarbai;

	array<String^>^ pazymiai = txtND->Text->Split(
		gcnew array<wchar_t>{' '},
		StringSplitOptions::RemoveEmptyEntries
	);

	if (pazymiai->Length == 0)
	{
		MessageBox::Show("Iveskite namu darbu pazymius!");
		return;
	}

	for each (String ^ p in pazymiai)
	{
		int pazymys;

		if (!Int32::TryParse(p, pazymys)
			|| pazymys < 1 || pazymys > 10)
		{
			MessageBox::Show("Pazymiai turi buti nuo 1 iki 10!");
			return;
		}

		namuDarbai.push_back(pazymys);
	}

	Studentas studentas(
		msclr::interop::marshal_as<std::string>(vardas),
		msclr::interop::marshal_as<std::string>(pavarde),
		namuDarbai,
		egzaminas
	);

	dgvStudentai->Rows->Add(
		vardas,
		pavarde,
		txtND->Text,
		egzaminas,
		studentas.getGalutinisVid(),
		studentas.getGalutinisMed()
	);

	txtVardas->Clear();
	txtPavarde->Clear();
	txtND->Clear();
	txtEgzaminas->Clear();
}
private: System::Void btnGeneruoti_Click(System::Object^ sender, System::EventArgs^ e) {

	Random^ random = gcnew Random();

	for (int i = 1; i <= 10; i++)
	{
		String^ vardas = "Vardas" + i.ToString();
		String^ pavarde = "Pavarde" + i.ToString();

		std::vector<int> namuDarbai;
		String^ ndTekstas = "";

		for (int j = 0; j < 5; j++)
		{
			int pazymys = random->Next(1, 11);

			namuDarbai.push_back(pazymys);
			ndTekstas += pazymys.ToString() + " ";
		}

		int egzaminas = random->Next(1, 11);

		Studentas studentas(
			msclr::interop::marshal_as<std::string>(vardas),
			msclr::interop::marshal_as<std::string>(pavarde),
			namuDarbai,
			egzaminas
		);

		dgvStudentai->Rows->Add(
			vardas,
			pavarde,
			ndTekstas,
			egzaminas,
			studentas.getGalutinisVid(),
			studentas.getGalutinisMed()
		);
	}
}
private: System::Void btnSkirstyti_Click(System::Object^ sender, System::EventArgs^ e) {

	int vargsiukai = 0;
	int kietiakiai = 0;

	if (dgvStudentai->Rows->Count == 0)
	{
		MessageBox::Show("Studentu sarasas tuscias!");
		return;
	}

	for each (DataGridViewRow ^ row in dgvStudentai->Rows)
	{
		double galutinis = Convert::ToDouble(
			row->Cells[4]->Value
		);

		if (galutinis < 5)
		{
			row->DefaultCellStyle->BackColor =
				System::Drawing::Color::MistyRose;

			vargsiukai++;
		}
		else
		{
			row->DefaultCellStyle->BackColor =
				System::Drawing::Color::Honeydew;

			kietiakiai++;
		}
	}

	MessageBox::Show(
		"Vargsiukai: " + vargsiukai.ToString() +
		"\nKietiakiai: " + kietiakiai.ToString()
	);
}
private: System::Void išsaugotiDuomenisToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {

	if (dgvStudentai->Rows->Count == 0)
	{
		MessageBox::Show("Studentu sarasas tuscias!");
		return;
	}

	if (saveFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		System::IO::StreamWriter^ failas =
			gcnew System::IO::StreamWriter(
				saveFileDialog1->FileName
			);

		for each (DataGridViewRow ^ row in dgvStudentai->Rows)
		{
			failas->WriteLine(
				row->Cells[0]->Value->ToString() + " " +
				row->Cells[1]->Value->ToString() + " " +
				row->Cells[2]->Value->ToString()->Trim() + " " +
				row->Cells[3]->Value->ToString()
			);
		}

		failas->Close();

		MessageBox::Show("Duomenys issaugoti!");
	}
}
private: System::Void atidarytiFailąToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {

	if (openFileDialog1->ShowDialog() ==
		System::Windows::Forms::DialogResult::OK)
	{
		array<String^>^ eilutes =
			System::IO::File::ReadAllLines(
				openFileDialog1->FileName
			);

		dgvStudentai->Rows->Clear();

		for each (String ^ eilute in eilutes)
		{
			array<String^>^ dalys = eilute->Split(
				gcnew array<wchar_t>{' ', '\t'},
				StringSplitOptions::RemoveEmptyEntries
			);

			if (dalys->Length < 4)
				continue;

			String^ vardas = dalys[0];
			String^ pavarde = dalys[1];

			int egzaminas;

			if (!Int32::TryParse(
				dalys[dalys->Length - 1], egzaminas)
				|| egzaminas < 1 || egzaminas > 10)
				continue;

			std::vector<int> namuDarbai;
			String^ ndTekstas = "";
			bool teisingi = true;

			for (int i = 2; i < dalys->Length - 1; i++)
			{
				int pazymys;

				if (!Int32::TryParse(dalys[i], pazymys)
					|| pazymys < 1 || pazymys > 10)
				{
					teisingi = false;
					break;
				}

				namuDarbai.push_back(pazymys);
				ndTekstas += pazymys.ToString() + " ";
			}

			if (!teisingi || namuDarbai.empty())
				continue;

			Studentas studentas(
				msclr::interop::marshal_as<std::string>(vardas),
				msclr::interop::marshal_as<std::string>(pavarde),
				namuDarbai,
				egzaminas
			);

			dgvStudentai->Rows->Add(
				vardas,
				pavarde,
				ndTekstas->Trim(),
				egzaminas,
				studentas.getGalutinisVid(),
				studentas.getGalutinisMed()
			);
		}

		MessageBox::Show(
			"Nuskaityta studentu: " +
			dgvStudentai->Rows->Count.ToString()
		);
	}
}
private: System::Void išsaugotiRezultatusToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {

	if (dgvStudentai->Rows->Count == 0)
	{
		MessageBox::Show("Studentu sarasas tuscias!");
		return;
	}

	if (saveFileDialog1->ShowDialog() ==
		System::Windows::Forms::DialogResult::OK)
	{
		System::IO::StreamWriter^ failas =
			gcnew System::IO::StreamWriter(
				saveFileDialog1->FileName
			);

		failas->WriteLine(
			"Vardas\tPavarde\tGalutinis (vid.)\tGalutinis (med.)"
		);

		for each (DataGridViewRow ^ row in dgvStudentai->Rows)
		{
			failas->WriteLine(
				row->Cells[0]->Value->ToString() + "\t" +
				row->Cells[1]->Value->ToString() + "\t" +
				Convert::ToDouble(row->Cells[4]->Value).ToString("F2") + "\t" +
				Convert::ToDouble(row->Cells[5]->Value).ToString("F2")
			);
		}

		failas->Close();

		MessageBox::Show("Rezultatai issaugoti!");
	}
}
private: System::Void išsaugotiGrupesToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {

	if (dgvStudentai->Rows->Count == 0)
	{
		MessageBox::Show("Studentu sarasas tuscias!");
		return;
	}

	FolderBrowserDialog^ aplankas = gcnew FolderBrowserDialog();

	if (aplankas->ShowDialog() ==
		System::Windows::Forms::DialogResult::OK)
	{
		System::IO::StreamWriter^ vargsiukai =
			gcnew System::IO::StreamWriter(
				aplankas->SelectedPath + "\\vargsiukai.txt"
			);

		System::IO::StreamWriter^ kietiakiai =
			gcnew System::IO::StreamWriter(
				aplankas->SelectedPath + "\\kietiakiai.txt"
			);

		for each (DataGridViewRow ^ row in dgvStudentai->Rows)
		{
			double galutinis =
				Convert::ToDouble(row->Cells[4]->Value);

			String^ eilute =
				row->Cells[0]->Value->ToString() + "\t" +
				row->Cells[1]->Value->ToString() + "\t" +
				galutinis.ToString("F2");

			if (galutinis < 5)
			{
				vargsiukai->WriteLine(eilute);
			}
			else
			{
				kietiakiai->WriteLine(eilute);
			}
		}

		vargsiukai->Close();
		kietiakiai->Close();

		MessageBox::Show("Grupes issaugotos!");
	}
}
private: System::Void apieProgramąToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {

	MessageBox::Show(
		"Studentu pazymiu skaiciavimo sistema\n\n"
		"Autore: Kristina Chudobkina\n"
		"Vilniaus verslo kolegija (VVK)\n"
		"Versija: 1.0\n"
		"2026",
		"Apie programa"
	);
}
private: System::Void išeitiToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {

	this->Close();
}
};
}
