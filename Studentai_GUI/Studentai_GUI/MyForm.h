#pragma once

namespace StudentaiGUI {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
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
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ failasToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ apieProgramaToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ atidarytiFailaToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ issaugotiDuomenisToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ issaugotiRezultatusToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ iseitiToolStripMenuItem;
	private: System::Windows::Forms::Label^ lblVardas;
	private: System::Windows::Forms::TextBox^ txtVardas;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ lblPavarde;
	private: System::Windows::Forms::Label^ lblPazymiai;
	private: System::Windows::Forms::Label^ lblEgzaminas;
	private: System::Windows::Forms::TextBox^ txtPavarde;
	private: System::Windows::Forms::TextBox^ txtND;
	private: System::Windows::Forms::TextBox^ txtEgzaminas;








	private: System::Windows::Forms::Label^ lblSkaiciavimas;
	private: System::Windows::Forms::RadioButton^ rbVidurkis;

	private: System::Windows::Forms::RadioButton^ rbMediana;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::DataGridView^ dgvStudentai;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colVardas;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colPavarde;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colND;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colEgzaminas;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ colGalutinis;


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
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->failasToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->atidarytiFailaToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->issaugotiDuomenisToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->issaugotiRezultatusToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->iseitiToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->apieProgramaToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->lblVardas = (gcnew System::Windows::Forms::Label());
			this->txtVardas = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->lblPavarde = (gcnew System::Windows::Forms::Label());
			this->lblPazymiai = (gcnew System::Windows::Forms::Label());
			this->lblEgzaminas = (gcnew System::Windows::Forms::Label());
			this->txtPavarde = (gcnew System::Windows::Forms::TextBox());
			this->txtND = (gcnew System::Windows::Forms::TextBox());
			this->txtEgzaminas = (gcnew System::Windows::Forms::TextBox());
			this->lblSkaiciavimas = (gcnew System::Windows::Forms::Label());
			this->rbVidurkis = (gcnew System::Windows::Forms::RadioButton());
			this->rbMediana = (gcnew System::Windows::Forms::RadioButton());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->dgvStudentai = (gcnew System::Windows::Forms::DataGridView());
			this->colVardas = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colPavarde = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colND = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colEgzaminas = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->colGalutinis = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->menuStrip1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudentai))->BeginInit();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->GripMargin = System::Windows::Forms::Padding(2, 2, 0, 2);
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(24, 24);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->failasToolStripMenuItem,
					this->apieProgramaToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(978, 33);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// failasToolStripMenuItem
			// 
			this->failasToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->atidarytiFailaToolStripMenuItem,
					this->issaugotiDuomenisToolStripMenuItem, this->issaugotiRezultatusToolStripMenuItem, this->iseitiToolStripMenuItem
			});
			this->failasToolStripMenuItem->Name = L"failasToolStripMenuItem";
			this->failasToolStripMenuItem->Size = System::Drawing::Size(70, 29);
			this->failasToolStripMenuItem->Text = L"Failas";
			this->failasToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::failasToolStripMenuItem_Click);
			// 
			// atidarytiFailaToolStripMenuItem
			// 
			this->atidarytiFailaToolStripMenuItem->Name = L"atidarytiFailaToolStripMenuItem";
			this->atidarytiFailaToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->atidarytiFailaToolStripMenuItem->Text = L"Atidaryti faila";
			this->atidarytiFailaToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::atidarytiFailaToolStripMenuItem_Click);
			// 
			// issaugotiDuomenisToolStripMenuItem
			// 
			this->issaugotiDuomenisToolStripMenuItem->Name = L"issaugotiDuomenisToolStripMenuItem";
			this->issaugotiDuomenisToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->issaugotiDuomenisToolStripMenuItem->Text = L"Issaugoti duomenis";
			this->issaugotiDuomenisToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::issaugotiDuomenisToolStripMenuItem_Click);
			// 
			// issaugotiRezultatusToolStripMenuItem
			// 
			this->issaugotiRezultatusToolStripMenuItem->Name = L"issaugotiRezultatusToolStripMenuItem";
			this->issaugotiRezultatusToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->issaugotiRezultatusToolStripMenuItem->Text = L"Issaugoti rezultatus";
			this->issaugotiRezultatusToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::issaugotiRezultatusToolStripMenuItem_Click);
			// 
			// iseitiToolStripMenuItem
			// 
			this->iseitiToolStripMenuItem->Name = L"iseitiToolStripMenuItem";
			this->iseitiToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->iseitiToolStripMenuItem->Text = L"Iseiti";
			this->iseitiToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::iseitiToolStripMenuItem_Click);
			// 
			// apieProgramaToolStripMenuItem
			// 
			this->apieProgramaToolStripMenuItem->Name = L"apieProgramaToolStripMenuItem";
			this->apieProgramaToolStripMenuItem->Size = System::Drawing::Size(148, 29);
			this->apieProgramaToolStripMenuItem->Text = L"Apie programa";
			this->apieProgramaToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::apieProgramaToolStripMenuItem_Click);
			// 
			// lblVardas
			// 
			this->lblVardas->AutoSize = true;
			this->lblVardas->ForeColor = System::Drawing::Color::White;
			this->lblVardas->Location = System::Drawing::Point(17, 73);
			this->lblVardas->Name = L"lblVardas";
			this->lblVardas->Size = System::Drawing::Size(64, 20);
			this->lblVardas->TabIndex = 1;
			this->lblVardas->Text = L"Vardas:";
			// 
			// txtVardas
			// 
			this->txtVardas->Location = System::Drawing::Point(204, 67);
			this->txtVardas->Name = L"txtVardas";
			this->txtVardas->Size = System::Drawing::Size(200, 26);
			this->txtVardas->TabIndex = 2;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(17, 73);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(0, 20);
			this->label1->TabIndex = 3;
			// 
			// lblPavarde
			// 
			this->lblPavarde->AutoSize = true;
			this->lblPavarde->BackColor = System::Drawing::Color::DimGray;
			this->lblPavarde->ForeColor = System::Drawing::Color::White;
			this->lblPavarde->Location = System::Drawing::Point(17, 110);
			this->lblPavarde->Name = L"lblPavarde";
			this->lblPavarde->Size = System::Drawing::Size(71, 20);
			this->lblPavarde->TabIndex = 4;
			this->lblPavarde->Text = L"Pavarde:";
			// 
			// lblPazymiai
			// 
			this->lblPazymiai->AutoSize = true;
			this->lblPazymiai->ForeColor = System::Drawing::Color::White;
			this->lblPazymiai->Location = System::Drawing::Point(17, 144);
			this->lblPazymiai->Name = L"lblPazymiai";
			this->lblPazymiai->Size = System::Drawing::Size(165, 20);
			this->lblPazymiai->TabIndex = 5;
			this->lblPazymiai->Text = L"Namu darbu pazymiai:";
			// 
			// lblEgzaminas
			// 
			this->lblEgzaminas->AutoSize = true;
			this->lblEgzaminas->ForeColor = System::Drawing::Color::White;
			this->lblEgzaminas->Location = System::Drawing::Point(17, 177);
			this->lblEgzaminas->Name = L"lblEgzaminas";
			this->lblEgzaminas->Size = System::Drawing::Size(149, 20);
			this->lblEgzaminas->TabIndex = 6;
			this->lblEgzaminas->Text = L"Egzamino pazymys:";
			// 
			// txtPavarde
			// 
			this->txtPavarde->Location = System::Drawing::Point(204, 104);
			this->txtPavarde->Name = L"txtPavarde";
			this->txtPavarde->Size = System::Drawing::Size(200, 26);
			this->txtPavarde->TabIndex = 7;
			// 
			// txtND
			// 
			this->txtND->Location = System::Drawing::Point(204, 138);
			this->txtND->Name = L"txtND";
			this->txtND->Size = System::Drawing::Size(200, 26);
			this->txtND->TabIndex = 8;
			// 
			// txtEgzaminas
			// 
			this->txtEgzaminas->Location = System::Drawing::Point(204, 174);
			this->txtEgzaminas->Name = L"txtEgzaminas";
			this->txtEgzaminas->Size = System::Drawing::Size(200, 26);
			this->txtEgzaminas->TabIndex = 9;
			// 
			// lblSkaiciavimas
			// 
			this->lblSkaiciavimas->AutoSize = true;
			this->lblSkaiciavimas->ForeColor = System::Drawing::Color::White;
			this->lblSkaiciavimas->Location = System::Drawing::Point(12, 228);
			this->lblSkaiciavimas->Name = L"lblSkaiciavimas";
			this->lblSkaiciavimas->Size = System::Drawing::Size(202, 20);
			this->lblSkaiciavimas->TabIndex = 10;
			this->lblSkaiciavimas->Text = L"Galutinio balo skaiciavimas:";
			// 
			// rbVidurkis
			// 
			this->rbVidurkis->AutoSize = true;
			this->rbVidurkis->Checked = true;
			this->rbVidurkis->ForeColor = System::Drawing::Color::White;
			this->rbVidurkis->Location = System::Drawing::Point(21, 264);
			this->rbVidurkis->Name = L"rbVidurkis";
			this->rbVidurkis->Size = System::Drawing::Size(90, 24);
			this->rbVidurkis->TabIndex = 11;
			this->rbVidurkis->TabStop = true;
			this->rbVidurkis->Text = L"Vidurkis";
			this->rbVidurkis->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			this->rbVidurkis->UseVisualStyleBackColor = true;
			// 
			// rbMediana
			// 
			this->rbMediana->AutoSize = true;
			this->rbMediana->ForeColor = System::Drawing::Color::White;
			this->rbMediana->Location = System::Drawing::Point(182, 264);
			this->rbMediana->Name = L"rbMediana";
			this->rbMediana->Size = System::Drawing::Size(95, 24);
			this->rbMediana->TabIndex = 12;
			this->rbMediana->Text = L"Mediana";
			this->rbMediana->UseVisualStyleBackColor = true;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(16, 319);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(174, 30);
			this->button1->TabIndex = 13;
			this->button1->Text = L"Prideti studenta";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(226, 319);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(179, 30);
			this->button2->TabIndex = 14;
			this->button2->Text = L"Generuoti pazymius";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(441, 319);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(207, 30);
			this->button3->TabIndex = 15;
			this->button3->Text = L"Isvalyti laukus";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// dgvStudentai
			// 
			this->dgvStudentai->AllowUserToAddRows = false;
			this->dgvStudentai->AllowUserToDeleteRows = false;
			this->dgvStudentai->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvStudentai->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvStudentai->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(5) {
				this->colVardas,
					this->colPavarde, this->colND, this->colEgzaminas, this->colGalutinis
			});
			this->dgvStudentai->Location = System::Drawing::Point(18, 374);
			this->dgvStudentai->MultiSelect = false;
			this->dgvStudentai->Name = L"dgvStudentai";
			this->dgvStudentai->ReadOnly = true;
			this->dgvStudentai->RowHeadersVisible = false;
			this->dgvStudentai->RowHeadersWidth = 62;
			this->dgvStudentai->RowTemplate->Height = 28;
			this->dgvStudentai->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvStudentai->Size = System::Drawing::Size(896, 190);
			this->dgvStudentai->TabIndex = 16;
			// 
			// colVardas
			// 
			this->colVardas->HeaderText = L"Vardas";
			this->colVardas->MinimumWidth = 8;
			this->colVardas->Name = L"colVardas";
			this->colVardas->ReadOnly = true;
			// 
			// colPavarde
			// 
			this->colPavarde->HeaderText = L"Pavarde";
			this->colPavarde->MinimumWidth = 8;
			this->colPavarde->Name = L"colPavarde";
			this->colPavarde->ReadOnly = true;
			// 
			// colND
			// 
			this->colND->HeaderText = L"Namu darbu pazymiai";
			this->colND->MinimumWidth = 8;
			this->colND->Name = L"colND";
			this->colND->ReadOnly = true;
			// 
			// colEgzaminas
			// 
			this->colEgzaminas->HeaderText = L"Egzaminas";
			this->colEgzaminas->MinimumWidth = 8;
			this->colEgzaminas->Name = L"colEgzaminas";
			this->colEgzaminas->ReadOnly = true;
			// 
			// colGalutinis
			// 
			this->colGalutinis->HeaderText = L"Galutinis balas";
			this->colGalutinis->MinimumWidth = 8;
			this->colGalutinis->Name = L"colGalutinis";
			this->colGalutinis->ReadOnly = true;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ControlDarkDark;
			this->ClientSize = System::Drawing::Size(978, 594);
			this->Controls->Add(this->dgvStudentai);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->rbMediana);
			this->Controls->Add(this->rbVidurkis);
			this->Controls->Add(this->lblSkaiciavimas);
			this->Controls->Add(this->txtEgzaminas);
			this->Controls->Add(this->txtND);
			this->Controls->Add(this->txtPavarde);
			this->Controls->Add(this->lblEgzaminas);
			this->Controls->Add(this->lblPazymiai);
			this->Controls->Add(this->lblPavarde);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->txtVardas);
			this->Controls->Add(this->lblVardas);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Studentu pazymiu skaiciuokle";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudentai))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void iseitiToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void failasToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void apieProgramaToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show(
			"Studentu pazymiu skaiciuokle\n"
			"Versija: v0.1 GUI\n"
			"Kurejas: Justas Gabrusenas\n"
			"Organizacija: VVK",
			"Apie programa"
		);
	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		txtVardas->Clear();
		txtPavarde->Clear();
		txtND->Clear();
		txtEgzaminas->Clear();
		txtVardas->Focus();
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		Random^ rnd = gcnew Random();

		// Generuojame 5 namu darbu pazymius
		txtND->Clear();

		for (int i = 0; i < 5; i++)
		{
			txtND->AppendText(rnd->Next(1, 11).ToString() + " ");
		}

		// Generuojame egzamino pazymi
		txtEgzaminas->Text = rnd->Next(1, 11).ToString();
	}
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		// Tikriname ar visi laukai uzpildyti
		if (String::IsNullOrWhiteSpace(txtVardas->Text) ||
			String::IsNullOrWhiteSpace(txtPavarde->Text) ||
			String::IsNullOrWhiteSpace(txtND->Text) ||
			String::IsNullOrWhiteSpace(txtEgzaminas->Text))
		{
			MessageBox::Show("Uzpildykite visus laukus!");
			return;
		}
		// Tikriname egzamino pazymi
		int egzaminas;

		if (!Int32::TryParse(txtEgzaminas->Text, egzaminas) ||
			egzaminas < 1 || egzaminas > 10)
		{
			MessageBox::Show("Egzamino pazymys turi buti nuo 1 iki 10!");
			return;
		}

		// Nuskaitome namu darbu pazymius
		array<String^>^ dalys = txtND->Text->Split(
			gcnew array<wchar_t>{' '},
			StringSplitOptions::RemoveEmptyEntries
		);

		array<int>^ pazymiai = gcnew array<int>(dalys->Length);

		for (int i = 0; i < dalys->Length; i++)
		{
			if (!Int32::TryParse(dalys[i], pazymiai[i]) ||
				pazymiai[i] < 1 || pazymiai[i] > 10)
			{
				MessageBox::Show("Namu darbu pazymiai turi buti nuo 1 iki 10!");
				return;
			}
		}
		// Skaiciuojame namu darbu pazymiu vidurki
		double suma = 0;

		for (int i = 0; i < pazymiai->Length; i++)
		{
			suma += pazymiai[i];
		}

		double vidurkis = suma / pazymiai->Length;
		// Surusiuojame pazymius nuo maziausio iki didziausio
		Array::Sort(pazymiai);

		// Skaiciuojame mediana
		double mediana;
		int n = pazymiai->Length;

		if (n % 2 == 0)
		{
			mediana = (pazymiai[n / 2 - 1] + pazymiai[n / 2]) / 2.0;
		}
		else
		{
			mediana = pazymiai[n / 2];
		}
		// Skaiciuojame galutini bala
		double galutinis;

		if (rbVidurkis->Checked)
		{
			galutinis = 0.4 * vidurkis + 0.6 * egzaminas;
		}
		else
		{
			galutinis = 0.4 * mediana + 0.6 * egzaminas;
		}

		// Pridedame studenta i lentele
		dgvStudentai->Rows->Add(
			txtVardas->Text,
			txtPavarde->Text,
			txtND->Text,
			egzaminas.ToString(),
			galutinis.ToString("F2")
		);
	}
	private: System::Void atidarytiFailaToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {

		// Sukuriame failo pasirinkimo langa
		OpenFileDialog^ failas = gcnew OpenFileDialog();

		// Nustatome leidziamus failu tipus
		failas->Filter = "Tekstiniai failai (*.txt)|*.txt";
		failas->Title = "Pasirinkite studentu faila";

		// Patikriname ar vartotojas pasirinko faila
		if (failas->ShowDialog() == System::Windows::Forms::DialogResult::OK)
		{
			// Nuskaitome visas failo eilutes
			array<String^>^ eilutes =
				System::IO::File::ReadAllLines(failas->FileName);

			// Praleidziame pirma eilute su stulpeliu pavadinimais
			for (int i = 1; i < eilutes->Length; i++)
			{
				// Praleidziame tuscias eilutes
				if (String::IsNullOrWhiteSpace(eilutes[i]))
					continue;

				// Padaliname eilute i atskiras dalis
				array<String^>^ dalys = eilutes[i]->Split(
					gcnew array<wchar_t>{' ', '\t'},
					StringSplitOptions::RemoveEmptyEntries
				);

				if (dalys->Length < 4)
					continue;

				// Nuskaitome studento duomenis
				String^ vardas = dalys[0];
				String^ pavarde = dalys[1];
				String^ egzaminas = dalys[dalys->Length - 1];

				// Surenkame namu darbu pazymius
				String^ nd = "";

				for (int j = 2; j < dalys->Length - 1; j++)
				{
					nd += dalys[j] + " ";
				}
				// Skaiciuojame namu darbu pazymiu vidurki
				int kiekis = dalys->Length - 3;
				array<int>^ pazymiai = gcnew array<int>(kiekis);

				double suma = 0;

				for (int j = 0; j < kiekis; j++)
				{
					pazymiai[j] = Int32::Parse(dalys[j + 2]);
					suma += pazymiai[j];
				}

				double vidurkis = suma / kiekis;

				// Skaiciuojame mediana
				Array::Sort(pazymiai);

				double mediana;

				if (kiekis % 2 == 0)
				{
					mediana = (pazymiai[kiekis / 2 - 1] +
						pazymiai[kiekis / 2]) / 2.0;
				}
				else
				{
					mediana = pazymiai[kiekis / 2];
				}
				// Skaiciuojame galutini bala
				double galutinis;
				int egzaminoBalas = Int32::Parse(egzaminas);

				if (rbVidurkis->Checked)
				{
					galutinis = 0.4 * vidurkis + 0.6 * egzaminoBalas;
				}
				else
				{
					galutinis = 0.4 * mediana + 0.6 * egzaminoBalas;
				}
				// Pridedame studenta i lentele
				dgvStudentai->Rows->Add(
					vardas,
					pavarde,
					nd->Trim(),
					egzaminas,
					galutinis.ToString("F2")
				);
			}
		}
	}
private: System::Void issaugotiDuomenisToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	// Tikriname ar lenteleje yra studentu
	if (dgvStudentai->Rows->Count == 0)
	{
		MessageBox::Show("Nera duomenu issaugojimui!");
		return;
	}

	// Sukuriame failo issaugojimo langa
	SaveFileDialog^ failas = gcnew SaveFileDialog();

	failas->Filter = "Tekstiniai failai (*.txt)|*.txt";
	failas->FileName = "studentai.txt";
	failas->Title = "Issaugoti studentu duomenis";

	if (failas->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		try
		{
			System::IO::StreamWriter^ writer =
				gcnew System::IO::StreamWriter(failas->FileName);

			try
			{
				// Irasome stulpeliu pavadinimus
				writer->WriteLine("Vardas Pavarde ND Egzaminas");

				// Issaugome studentu duomenis be galutinio balo
				for each (DataGridViewRow ^ eilute in dgvStudentai->Rows)
				{
					if (eilute->IsNewRow)
						continue;

					for (int i = 0; i < 4; i++)
					{
						writer->Write(eilute->Cells[i]->Value);
						writer->Write(" ");
					}

					writer->WriteLine();
				}
			}
			finally
			{
				writer->Close();
			}

			MessageBox::Show("Duomenys sekmingai issaugoti!");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Klaida: " + ex->Message);
		}
	}
}
private: System::Void issaugotiRezultatusToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	// Tikriname ar lenteleje yra studentu
	if (dgvStudentai->Rows->Count == 0)
	{
		MessageBox::Show("Nera rezultatu issaugojimui!");
		return;
	}

	// Sukuriame failo issaugojimo langa
	SaveFileDialog^ failas = gcnew SaveFileDialog();

	failas->Filter = "Tekstiniai failai (*.txt)|*.txt";
	failas->FileName = "rezultatai.txt";
	failas->Title = "Issaugoti rezultatus";

	if (failas->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		try
		{
			System::IO::StreamWriter^ writer =
				gcnew System::IO::StreamWriter(failas->FileName);

			try
			{
				// Irasome stulpeliu pavadinimus
				writer->WriteLine("Vardas Pavarde ND Egzaminas Galutinis");

				// Issaugome visus penkis stulpelius
				for each (DataGridViewRow ^ eilute in dgvStudentai->Rows)
				{
					if (eilute->IsNewRow)
						continue;

					for (int i = 0; i < 5; i++)
					{
						writer->Write(eilute->Cells[i]->Value);
						writer->Write(" ");
					}

					writer->WriteLine();
				}
			}
			finally
			{
				writer->Close();
			}
			
			

			MessageBox::Show("Rezultatai sekmingai issaugoti!");
		}
		catch (Exception^ ex)
		{
			MessageBox::Show("Klaida: " + ex->Message);
		}
	}
}
};
}
