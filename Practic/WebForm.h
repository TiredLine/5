#pragma once
#include <fstream>
#include <Windows.h>
#include <msclr/marshal.h>
using namespace System::Runtime::InteropServices;
using namespace msclr::interop;
namespace Practic {
	using namespace std;
	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// —водка дл€ WebForm
	/// </summary>
	public ref class WebForm : public System::Windows::Forms::Form
	{
	public:
		WebForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// ќсвободить все используемые ресурсы.
		/// </summary>
		~WebForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::WebBrowser^ webBrowser1;
	protected:

	private:
		/// <summary>
		/// ќб€зательна€ переменна€ конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// “ребуемый метод дл€ поддержки конструктора Ч не измен€йте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->webBrowser1 = (gcnew System::Windows::Forms::WebBrowser());
			this->SuspendLayout();
			// 
			// webBrowser1
			// 
			this->webBrowser1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->webBrowser1->Location = System::Drawing::Point(0, 0);
			this->webBrowser1->MinimumSize = System::Drawing::Size(20, 20);
			this->webBrowser1->Name = L"webBrowser1";
			this->webBrowser1->Size = System::Drawing::Size(897, 594);
			this->webBrowser1->TabIndex = 0;
			// 
			// WebForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(897, 594);
			this->Controls->Add(this->webBrowser1);
			this->Name = L"WebForm";
			this->Text = L"WebForm";
			this->ResumeLayout(false);
			
			
		}
#pragma endregion
	public: void print(){
		OpenFileDialog^ opn2 = gcnew OpenFileDialog();
		opn2->Filter = "Image Files(*.PNG| *.PNG|All files (*.*) |*.*";
		/*ofstream myfile;*/
		ofstream myfile;
		myfile.open("report.html");
		myfile << "<!DOCTYPE html><html><head></head><body>" << endl;
		String^ text = "Ѕинарное дерево: ";
		const char* text1 = (const char*)(Marshal::StringToHGlobalAnsi(text)).ToPointer();
		myfile.write(text1, strlen(text1));
		myfile << "<img src=", opn2->FileName + """ alt=""»зображение не найдено!"">";
		myfile << "</body></html>" << endl;
		
		if (opn2->ShowDialog() == Windows::Forms::DialogResult::OK) {
			webBrowser1->Navigate(opn2->FileName);
			myfile.close();
		}
	}
	};
}
