#pragma once

namespace SortingBerzin {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			this->comboBox1->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Bubble Sort", L"Selection Sort", L"Insertion Sort" });
			this->comboBox1->SelectedIndex = 0;
			this->TheArray = nullptr;
			this->desiredCount = 50;
			this->timer1 = gcnew System::Windows::Forms::Timer();
			this->timer1->Interval = 1;
			this->timer1->Tick += gcnew System::EventHandler(this, &MyForm::timer1_Tick);
            this->i = 0;
			this->j = 0;
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	protected:
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::Button^ button_reset;
	private: System::Windows::Forms::Panel^ panel1;
    private: cli::array<int>^ TheArray;
	private: System::Windows::Forms::Timer^ timer1;
	private: System::Windows::Forms::Button^ button_start;
    private: System::Windows::Forms::NumericUpDown^ numericUpDown1;
	private: System::Windows::Forms::Button^ button_setCount;
	private: int i;
	private: int j;
	private: int selMin;
	private: int insKey;
	private: bool insShifting;
	private: int desiredCount;


	private:
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->button_reset = (gcnew System::Windows::Forms::Button());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(28, 64);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(76, 20);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Algorithm";
			// 
			// comboBox1
			// 
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Location = System::Drawing::Point(128, 61);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(169, 28);
			this->comboBox1->TabIndex = 2;
			// 
			// button_reset
			// 
			this->button_reset->Location = System::Drawing::Point(321, 55);
			this->button_reset->Name = L"button_reset";
			this->button_reset->Size = System::Drawing::Size(75, 39);
			this->button_reset->TabIndex = 3;
			this->button_reset->Text = L"Reset";
			this->button_reset->UseVisualStyleBackColor = true;
			this->button_reset->Click += gcnew System::EventHandler(this, &MyForm::button_reset_Click);
            // 
			// numericUpDown1
			// 
			this->numericUpDown1 = (gcnew System::Windows::Forms::NumericUpDown());
			this->numericUpDown1->Location = System::Drawing::Point(500, 60);
			this->numericUpDown1->Minimum = 5;
			this->numericUpDown1->Maximum = 2000;
			this->numericUpDown1->Value = 50;
			this->numericUpDown1->Size = System::Drawing::Size(80, 26);
			// 
			// button_setCount
			// 
			this->button_setCount = (gcnew System::Windows::Forms::Button());
			this->button_setCount->Location = System::Drawing::Point(590, 55);
			this->button_setCount->Name = L"button_setCount";
			this->button_setCount->Size = System::Drawing::Size(75, 39);
			this->button_setCount->TabIndex = 5;
			this->button_setCount->Text = L"Set";
			this->button_setCount->UseVisualStyleBackColor = true;
			this->button_setCount->Click += gcnew System::EventHandler(this, &MyForm::button_setCount_Click);
            // 
			// button_start
			// 
			this->button_start = (gcnew System::Windows::Forms::Button());
			this->button_start->Location = System::Drawing::Point(410, 55);
			this->button_start->Name = L"button_start";
			this->button_start->Size = System::Drawing::Size(75, 39);
			this->button_start->TabIndex = 4;
			this->button_start->Text = L"Start";
			this->button_start->UseVisualStyleBackColor = true;
			this->button_start->Click += gcnew System::EventHandler(this, &MyForm::button_start_Click);
			// 
			// panel1
			// 
			this->panel1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel1->BackColor = System::Drawing::SystemColors::AppWorkspace;
			this->panel1->Location = System::Drawing::Point(32, 100);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(913, 382);
			this->panel1->TabIndex = 4;
			this->panel1->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm::panel1_Paint);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1054, 494);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->button_start);
			this->Controls->Add(this->button_reset);
			this->Controls->Add(this->button_setCount);
			this->Controls->Add(this->numericUpDown1);
			this->Controls->Add(this->comboBox1);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
    private: System::Void button_reset_Click(System::Object^ sender, System::EventArgs^ e) {
		int NumEntries = this->desiredCount;
		int MaxVal = panel1->Height;
		this->TheArray = gcnew cli::array<int>(NumEntries);
		Random^ rand = gcnew Random();
		for (int k = 0; k < NumEntries; k++) {
			this->TheArray[k] = rand->Next(1, MaxVal);
		}
        this->i = 0;
		this->j = 0;
		this->selMin = 0;
		this->insKey = 0;
		this->insShifting = false;
		this->timer1->Enabled = false;
		this->button_start->Enabled = true;
		this->panel1->Invalidate();
	}
    private: System::Void button_setCount_Click(System::Object^ sender, System::EventArgs^ e) {
		this->desiredCount = (int)this->numericUpDown1->Value;
		this->button_reset_Click(sender, e);
	}
 private: System::Void button_start_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->TheArray == nullptr) return;
		int alg = this->comboBox1->SelectedIndex;
		int n = this->TheArray->Length;
		if (alg == 0) {
			this->i = n - 1;
			this->j = 0;
		} 
		else if (alg == 1) {
			this->i = 0;
			this->selMin = 0;
			this->j = this->i + 1;
		} 
		else {
			this->i = 1;
			this->insShifting = false;
			this->j = this->i - 1;
		}
		this->timer1->Interval = 5;
		this->timer1->Enabled = true;
		this->button_start->Enabled = false;
	}
	private: System::Void timer1_Tick(System::Object^ sender, System::EventArgs^ e) {
		if (this->TheArray == nullptr) return;
		int alg = this->comboBox1->SelectedIndex;
		int n;
		if (this->TheArray != nullptr) n = this->TheArray->Length; 
		else n = 0;
		if (alg == 0) {
			if (this->i <= 0) {
				this->timer1->Enabled = false;
				this->button_start->Enabled = true;
				this->panel1->Invalidate();
				return;
			}
			if (this->j < this->i) {
				if (this->TheArray[this->j] > this->TheArray[this->j + 1]) {
					int t = this->TheArray[this->j];
					this->TheArray[this->j] = this->TheArray[this->j + 1];
					this->TheArray[this->j + 1] = t;
				}
				this->j++;
			} 
			else {
				this->j = 0;
				this->i--;
			}
		} 
		else if (alg == 1) {
			if (this->i >= n - 1) {
				this->timer1->Enabled = false;
				this->button_start->Enabled = true;
				this->panel1->Invalidate();
				return;
			}
			if (this->j < n) {
				if (this->TheArray[this->j] < this->TheArray[this->selMin]) this->selMin = this->j;
				this->j++;
			} 
			else {
				if (this->selMin != this->i) {
					int t = this->TheArray[this->i];
					this->TheArray[this->i] = this->TheArray[this->selMin];
					this->TheArray[this->selMin] = t;
				}
				this->i++;
				this->selMin = this->i;
				this->j = this->i + 1;
			}
		} 
		else {
			if (this->i >= n) {
				this->timer1->Enabled = false;
				this->button_start->Enabled = true;
				this->panel1->Invalidate();
				return;
			}
			if (!this->insShifting) {
				this->insKey = this->TheArray[this->i];
				this->j = this->i - 1;
				this->insShifting = true;
			}
			if (this->insShifting) {
				if (this->j >= 0 && this->TheArray[this->j] > this->insKey) {
					this->TheArray[this->j + 1] = this->TheArray[this->j];
					this->j--;
				} 
				else {
					this->TheArray[this->j + 1] = this->insKey;
					this->insShifting = false;
					this->i++;
				}
			}
		}
		this->panel1->Invalidate();
	}
	private: System::Void panel1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
      Graphics^ g = e->Graphics;
		g->Clear(this->panel1->BackColor);
		if (this->TheArray == nullptr || this->TheArray->Length == 0) return;
        int w = this->panel1->Width;
		int h = this->panel1->Height;
		int n = this->TheArray->Length;
		double barW = (double)w / n;
		int maxv = 0;
		for each (int v in this->TheArray) if (v > maxv) maxv = v;
		for (int i = 0; i < n; ++i) {
			double val = this->TheArray[i];
			double scaledH = (val / (double)maxv) * (h - 2);
			int x = (int)(i * barW);
			int bw = safe_cast<int>(System::Math::Max(1.0, System::Math::Ceiling(barW)));
			int y = h - (int)scaledH;
			Rectangle r(x, y, bw, (int)scaledH);
			g->FillRectangle(Brushes::SteelBlue, r);
		}
	}
};
}
