#pragma once
#include <msclr/marshal_cppstd.h>
#include <Windows.h>
#include <locale>

#include<vector>


namespace Practic {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace msclr::interop;


	/// <summary>
	/// Сводка для ParametrsForm
	/// </summary>
	public ref class ParametrsForm : public System::Windows::Forms::Form
	{
	public:
		ParametrsForm(void)
		{
			InitializeComponent();
			SetConsoleCP(1251);
			SetConsoleOutputCP(1251);
			flag1 = true;
			flag2 = true;
			flag3 = true;
			//
			//TODO: добавьте код конструктора
			//
		}
		int getCount() {
			return	count;
		}
		int getStart() {
			return start;
		}
		int getFinish() {
			return finish;
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~ParametrsForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ TypeTreeLabel;
	protected:
	private: System::Windows::Forms::Label^ TypeTreeLabel1;
	private: System::Windows::Forms::Label^ CountRoundTree;
	private: System::Windows::Forms::TextBox^ CountTree;
	private: System::Windows::Forms::Label^ MinNumberGenetareLabel;
	private: System::Windows::Forms::Label^ MaxNumberGenerate;
	private: System::Windows::Forms::TextBox^ MinNumber;
	private: System::Windows::Forms::TextBox^ MaxNumber;
	private: System::Windows::Forms::Button^ SaveButton;
	private: bool flag1, flag2, flag3;
	public: int count, start, finish;
	private: System::Windows::Forms::ErrorProvider^ errorProvider1;
	private: System::Windows::Forms::ErrorProvider^ errorProvider2;
	private: System::Windows::Forms::ErrorProvider^ errorProvider3;
	private: System::Windows::Forms::OpenFileDialog^ openFileDialog1;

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
			this->components = (gcnew System::ComponentModel::Container());
			this->TypeTreeLabel = (gcnew System::Windows::Forms::Label());
			this->TypeTreeLabel1 = (gcnew System::Windows::Forms::Label());
			this->CountRoundTree = (gcnew System::Windows::Forms::Label());
			this->CountTree = (gcnew System::Windows::Forms::TextBox());
			this->MinNumberGenetareLabel = (gcnew System::Windows::Forms::Label());
			this->MaxNumberGenerate = (gcnew System::Windows::Forms::Label());
			this->MinNumber = (gcnew System::Windows::Forms::TextBox());
			this->MaxNumber = (gcnew System::Windows::Forms::TextBox());
			this->SaveButton = (gcnew System::Windows::Forms::Button());
			this->errorProvider1 = (gcnew System::Windows::Forms::ErrorProvider(this->components));
			this->errorProvider2 = (gcnew System::Windows::Forms::ErrorProvider(this->components));
			this->errorProvider3 = (gcnew System::Windows::Forms::ErrorProvider(this->components));
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorProvider1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorProvider2))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorProvider3))->BeginInit();
			this->SuspendLayout();
			// 
			// TypeTreeLabel
			// 
			this->TypeTreeLabel->AutoSize = true;
			this->TypeTreeLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->TypeTreeLabel->Location = System::Drawing::Point(45, 30);
			this->TypeTreeLabel->Name = L"TypeTreeLabel";
			this->TypeTreeLabel->Size = System::Drawing::Size(100, 20);
			this->TypeTreeLabel->TabIndex = 0;
			this->TypeTreeLabel->Text = L"Тип дерева:";
			// 
			// TypeTreeLabel1
			// 
			this->TypeTreeLabel1->AutoSize = true;
			this->TypeTreeLabel1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->TypeTreeLabel1->Location = System::Drawing::Point(151, 31);
			this->TypeTreeLabel1->Name = L"TypeTreeLabel1";
			this->TypeTreeLabel1->Size = System::Drawing::Size(74, 18);
			this->TypeTreeLabel1->TabIndex = 1;
			this->TypeTreeLabel1->Text = L"бинарное";
			// 
			// CountRoundTree
			// 
			this->CountRoundTree->AutoSize = true;
			this->CountRoundTree->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->CountRoundTree->Location = System::Drawing::Point(45, 61);
			this->CountRoundTree->Name = L"CountRoundTree";
			this->CountRoundTree->Size = System::Drawing::Size(151, 20);
			this->CountRoundTree->TabIndex = 2;
			this->CountRoundTree->Text = L"Количество узлов:";
			// 
			// CountTree
			// 
			this->CountTree->Location = System::Drawing::Point(202, 61);
			this->CountTree->Name = L"CountTree";
			this->CountTree->Size = System::Drawing::Size(89, 20);
			this->CountTree->TabIndex = 3;
			this->CountTree->TextChanged += gcnew System::EventHandler(this, &ParametrsForm::CountTree_TextChanged);
			// 
			// MinNumberGenetareLabel
			// 
			this->MinNumberGenetareLabel->AutoSize = true;
			this->MinNumberGenetareLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
			this->MinNumberGenetareLabel->Location = System::Drawing::Point(45, 94);
			this->MinNumberGenetareLabel->Name = L"MinNumberGenetareLabel";
			this->MinNumberGenetareLabel->Size = System::Drawing::Size(191, 20);
			this->MinNumberGenetareLabel->TabIndex = 4;
			this->MinNumberGenetareLabel->Text = L"Минимальный элемент:";
			// 
			// MaxNumberGenerate
			// 
			this->MaxNumberGenerate->AutoSize = true;
			this->MaxNumberGenerate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->MaxNumberGenerate->Location = System::Drawing::Point(45, 123);
			this->MaxNumberGenerate->Name = L"MaxNumberGenerate";
			this->MaxNumberGenerate->Size = System::Drawing::Size(198, 20);
			this->MaxNumberGenerate->TabIndex = 5;
			this->MaxNumberGenerate->Text = L"Максимальный элемент:";
			// 
			// MinNumber
			// 
			this->MinNumber->Location = System::Drawing::Point(242, 96);
			this->MinNumber->Name = L"MinNumber";
			this->MinNumber->Size = System::Drawing::Size(71, 20);
			this->MinNumber->TabIndex = 6;
			this->MinNumber->TextChanged += gcnew System::EventHandler(this, &ParametrsForm::MinNumber_TextChanged);
			// 
			// MaxNumber
			// 
			this->MaxNumber->Location = System::Drawing::Point(242, 125);
			this->MaxNumber->Name = L"MaxNumber";
			this->MaxNumber->Size = System::Drawing::Size(71, 20);
			this->MaxNumber->TabIndex = 7;
			this->MaxNumber->TextChanged += gcnew System::EventHandler(this, &ParametrsForm::MaxNumber_TextChanged);
			// 
			// SaveButton
			// 
			this->SaveButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->SaveButton->Location = System::Drawing::Point(49, 158);
			this->SaveButton->Name = L"SaveButton";
			this->SaveButton->Size = System::Drawing::Size(105, 30);
			this->SaveButton->TabIndex = 8;
			this->SaveButton->Text = L"Сохранить";
			this->SaveButton->UseVisualStyleBackColor = true;
			this->SaveButton->Click += gcnew System::EventHandler(this, &ParametrsForm::SaveButton_Click);
			// 
			// errorProvider1
			// 
			this->errorProvider1->ContainerControl = this;
			// 
			// errorProvider2
			// 
			this->errorProvider2->ContainerControl = this;
			// 
			// errorProvider3
			// 
			this->errorProvider3->ContainerControl = this;
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";
			// 
			// ParametrsForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(580, 349);
			this->Controls->Add(this->SaveButton);
			this->Controls->Add(this->MaxNumber);
			this->Controls->Add(this->MinNumber);
			this->Controls->Add(this->MaxNumberGenerate);
			this->Controls->Add(this->MinNumberGenetareLabel);
			this->Controls->Add(this->CountTree);
			this->Controls->Add(this->CountRoundTree);
			this->Controls->Add(this->TypeTreeLabel1);
			this->Controls->Add(this->TypeTreeLabel);
			this->MaximizeBox = false;
			this->Name = L"ParametrsForm";
			this->Text = L"Параметры";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorProvider1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorProvider2))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorProvider3))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
		private: System::Void SaveButton_Click(System::Object^ sender, System::EventArgs^ e) {
			if (flag1 || flag2 || flag3) {
				
			}
			else {
				
				this->Close();
			}
		}
#pragma endregion
		private: bool checkLineForNull(String^ line) {
			if (String::IsNullOrWhiteSpace(line)) {
				return true;
			}
			else {
				return false;
			}
		}
		
		private: bool checkLineForAlpha(const char* line) {
			bool bat = false;
			std::locale loc("ru_RU.UTF-8");
			for (int i = 0; line[i] != '\0'; i++) {
				if (isalpha(line[i], loc)) {
					bat = true;
				}
			}
			if (bat) {
				return true;
			}
			else {
				return false;
			}
		}
		private: bool checkLineForElement(const char* line) {
			bool bat = false;
			std::locale loc("ru_RU.UTF-8");
			for (int i = 0; line[i] != '\0'; i++) {
				if (!isalpha(line[i], loc) && !isdigit(line[i]) && line[i] != '-') {
					bat = true;
				}
			}
			if (bat) {
				return true;
			}
			else {
				return false;
			}
		}
	
		private: System::Void CountTree_TextChanged(System::Object^ sender, System::EventArgs^ e) {
			String^ text = CountTree->Text;
			std::string line = msclr::interop::marshal_as<std::string>(text);
			const char* str = line.c_str();
			if (checkLineForNull(text)) {
				errorProvider1->SetError(CountTree, "Поле не может быть пустым!");
				flag1 = true;
			}
			else if (checkLineForAlpha(str)) {
				errorProvider1->SetError(CountTree, "Поле не может содержать букву!");
				flag1 = true;
			}
			else if (checkLineForElement(str)) {
				errorProvider1->SetError(CountTree, "Поле не может содержать символ!");
				flag1 = true;
			}
			else if (atoi(str) < 1) {
				errorProvider1->SetError(CountTree, "Некорректное число элементов(количество элементов не может быть меньше 1)!");
				flag1 = true;
			}
			else if (atoi(str) > 80) {
				errorProvider1->SetError(CountTree, "Число слишком большое(введите новое, до 80)!");
				flag1 = true;
			}
			else {
				flag1 = false;
				errorProvider1->Clear();
				count = atoi(str);
			}
		

		}
		private: System::Void MinNumber_TextChanged(System::Object^ sender, System::EventArgs^ e) {
			String^ text = MinNumber->Text;
			std::string line = msclr::interop::marshal_as<std::string>(text);
			const char* str = line.c_str();
			if (checkLineForNull(text)) {
				errorProvider2->SetError(MinNumber, "Поле не может быть пустым!");
				flag2 = true;
			}
			else if (checkLineForAlpha(str)) {
				errorProvider2->SetError(MinNumber, "Поле не может содержать букву!");
				flag2 = true;
			}
			else if (checkLineForElement(str)) {
				errorProvider2->SetError(MinNumber, "Поле не может содерать символ!");
				flag2 = true;
			}
			else if (atoi(str) < 1) {
				errorProvider2->SetError(MinNumber, "Некорректное число элементов(количество элементов не может быть меньше 1)!");
				flag2 = true;
			}
			else if (atoi(str) > 200) {
				errorProvider2->SetError(MinNumber, "Число не может быть слишком большим!");
				flag2 = true;
			}
			
			else {
				flag2 = false;
				errorProvider2->Clear();
				start = atoi(str);
			}
	
		}
		private: System::Void MaxNumber_TextChanged(System::Object^ sender, System::EventArgs^ e) {
			String^ text = MaxNumber->Text;
			std::string line = msclr::interop::marshal_as<std::string>(text);
			const char* str = line.c_str();
			if (checkLineForNull(text)) {
				errorProvider3->SetError(MaxNumber, "Поле не может быть пустым!");
				flag3 = true;
			}
			else if (checkLineForAlpha(str)) {
				errorProvider3->SetError(MaxNumber, "Поле не может содержать букву!");
				flag3 = true;
			}
			else if (checkLineForElement(str)) {
				errorProvider3->SetError(MaxNumber, "Поле не может содерать символ!");
				flag3 = true;
			}
			else if (atoi(str) < 1) {
				errorProvider3->SetError(MaxNumber, "Некорректное число элементов(значение элемента не может быть меньше 1)!");
				flag3 = true;
			}
			else if (start >= atoi(str)) {
				errorProvider3->SetError(MaxNumber, "Максимальный элемент не может быть меньше минимального!");
				flag3 = true;
			}
			else if (atoi(str) > 200) {
				errorProvider2->SetError(MaxNumber, "Число не может быть слишком большим!");
				flag2 = true;
			}
			else {
				flag3 = false;
				errorProvider3->Clear();
				finish = atoi(str);
			}
		}
		   
};
}
