#pragma once
#include "ParametrsForm.h"
#include "AutoGeneration.h"
#include <cstdlib> // Для srand() и rand()
#include <ctime>   // Для time()
#include <msclr/marshal.h>
#include "FileForm.h"
#include <fstream>
#include "WebForm.h"

namespace Practic {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;
    using namespace System::Diagnostics;


    /// <summary>
    /// Сводка для generalForm
    /// </summary>
    ref class TreeNode {
    public:
        int Value;
        TreeNode^ Left;
        TreeNode^ Right;
        TreeNode(int value) {
            Value = value;
            Left = nullptr;
            Right = nullptr;
        }
    };
    public ref class generalForm : public System::Windows::Forms::Form
    {
    public:
        generalForm(void)
        {
            InitializeComponent();
            this->DoubleBuffered = true;
            pf = gcnew ParametrsForm();
            fileForm = gcnew FileForm();
            flag = true;
            flagpicture = false;
            flagOpenFile = false;
            web = gcnew WebForm();
            isDrawing = false;
            currentPen = gcnew Pen(Color::Black, 3); // Черная ручка толщиной 3
            drawingBitmap = gcnew Bitmap(generalPictureBox->Width, generalPictureBox->Height);
            generalPictureBox->Image = drawingBitmap;
            flagwrite = false;
        }
        int getGeneralCount() {
            return generalCount;
        }
        int getGeneralStart() {
            return generalStart;
        }
        int getGeneralFinish() {
            return generalFinish;
        }

    protected:
        /// <summary>
        /// Освободить все используемые ресурсы.
        /// </summary>
        ~generalForm()
        {
            if (components)
            {
                delete components;
            }
        }

    private: System::Windows::Forms::BindingSource^ bindingSource1;

    protected:
    private:System::Windows::Forms::Timer^ traversalTimer;
    private:System::Collections::Generic::Queue<TreeNode^>^ traversalQueue;
    private: System::Windows::Forms::Panel^ ToolsPanel;
    private: System::Windows::Forms::MenuStrip^ OptionMenu;
    private: System::Windows::Forms::Label^ InstrumentLabel;
    private: System::Windows::Forms::Button^ RoundButton;
    private: System::Windows::Forms::Button^ OptionsButton;
    private: System::Windows::Forms::Button^ GenerationButton;
    private: System::Windows::Forms::CheckBox^ CheckBoxFile;
    private: System::Windows::Forms::ToolStripMenuItem^ options;
    private: System::Windows::Forms::ToolStripMenuItem^ save;
    private: System::Windows::Forms::ToolStripMenuItem^ file;
    private: System::Windows::Forms::ToolStripMenuItem^ report;
    private: System::Windows::Forms::ToolStripMenuItem^ htmlFile;
    private: System::Windows::Forms::ToolStripMenuItem^ textFile;
    private: System::Windows::Forms::Button^ ExitButton;
    private: System::Windows::Forms::WebBrowser^ webBrowser1;
    private: TreeNode^ root;
    private: TreeNode^ currentNode;
    private: ParametrsForm^ pf;
    private: std::vector<int>* tree;
    private: FileForm^ fileForm;
    private: int generalCount, generalStart, generalFinish;
    private: System::Windows::Forms::PictureBox^ generalPictureBox;
    private: System::Windows::Forms::OpenFileDialog^ openFileDialog;
    private: bool flag, flagpicture, flagOpenFile, flagwrite;

    private: WebForm^ web;
    private: System::Windows::Forms::CheckBox^ PenCheckBox;
    private: System::Windows::Forms::Button^ ClearButton;
    private:
        bool isDrawing;
        Point previousPoint;
        Pen^ currentPen;
        Bitmap^ drawingBitmap;
        Graphics^ g;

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
            this->bindingSource1 = (gcnew System::Windows::Forms::BindingSource(this->components));
            this->ToolsPanel = (gcnew System::Windows::Forms::Panel());
            this->ExitButton = (gcnew System::Windows::Forms::Button());
            this->CheckBoxFile = (gcnew System::Windows::Forms::CheckBox());
            this->RoundButton = (gcnew System::Windows::Forms::Button());
            this->OptionsButton = (gcnew System::Windows::Forms::Button());
            this->GenerationButton = (gcnew System::Windows::Forms::Button());
            this->InstrumentLabel = (gcnew System::Windows::Forms::Label());
            this->OptionMenu = (gcnew System::Windows::Forms::MenuStrip());
            this->options = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->file = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->save = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->report = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->htmlFile = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->textFile = (gcnew System::Windows::Forms::ToolStripMenuItem());
            this->generalPictureBox = (gcnew System::Windows::Forms::PictureBox());
            this->openFileDialog = (gcnew System::Windows::Forms::OpenFileDialog());
            this->PenCheckBox = (gcnew System::Windows::Forms::CheckBox());
            this->ClearButton = (gcnew System::Windows::Forms::Button());
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->bindingSource1))->BeginInit();
            this->ToolsPanel->SuspendLayout();
            this->OptionMenu->SuspendLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->generalPictureBox))->BeginInit();
            this->SuspendLayout();
            // 
            // ToolsPanel
            // 
            this->ToolsPanel->BackColor = System::Drawing::SystemColors::GradientInactiveCaption;
            this->ToolsPanel->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->ToolsPanel->Controls->Add(this->ClearButton);
            this->ToolsPanel->Controls->Add(this->PenCheckBox);
            this->ToolsPanel->Controls->Add(this->ExitButton);
            this->ToolsPanel->Controls->Add(this->CheckBoxFile);
            this->ToolsPanel->Controls->Add(this->RoundButton);
            this->ToolsPanel->Controls->Add(this->OptionsButton);
            this->ToolsPanel->Controls->Add(this->GenerationButton);
            this->ToolsPanel->Controls->Add(this->InstrumentLabel);
            this->ToolsPanel->ForeColor = System::Drawing::SystemColors::ControlText;
            this->ToolsPanel->Location = System::Drawing::Point(787, 27);
            this->ToolsPanel->Name = L"ToolsPanel";
            this->ToolsPanel->Size = System::Drawing::Size(307, 552);
            this->ToolsPanel->TabIndex = 1;
            // 
            // ExitButton
            // 
            this->ExitButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->ExitButton->Location = System::Drawing::Point(92, 252);
            this->ExitButton->Name = L"ExitButton";
            this->ExitButton->Size = System::Drawing::Size(128, 29);
            this->ExitButton->TabIndex = 5;
            this->ExitButton->Text = L"Выход";
            this->ExitButton->UseVisualStyleBackColor = true;
            this->ExitButton->Click += gcnew System::EventHandler(this, &generalForm::ExitButton_Click);
            // 
            // CheckBoxFile
            // 
            this->CheckBoxFile->AutoSize = true;
            this->CheckBoxFile->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->CheckBoxFile->Location = System::Drawing::Point(93, 286);
            this->CheckBoxFile->Name = L"CheckBoxFile";
            this->CheckBoxFile->Size = System::Drawing::Size(142, 22);
            this->CheckBoxFile->TabIndex = 4;
            this->CheckBoxFile->Text = L" Чтение с файла";
            this->CheckBoxFile->UseVisualStyleBackColor = true;
            this->CheckBoxFile->CheckedChanged += gcnew System::EventHandler(this, &generalForm::CheckBoxFile_CheckedChanged);
            // 
            // RoundButton
            // 
            this->RoundButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->RoundButton->Location = System::Drawing::Point(93, 182);
            this->RoundButton->Name = L"RoundButton";
            this->RoundButton->Size = System::Drawing::Size(128, 29);
            this->RoundButton->TabIndex = 3;
            this->RoundButton->Text = L"Обход";
            this->RoundButton->UseVisualStyleBackColor = true;
            this->RoundButton->Click += gcnew System::EventHandler(this, &generalForm::RoundButton_Click);
            // 
            // OptionsButton
            // 
            this->OptionsButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->OptionsButton->Location = System::Drawing::Point(93, 147);
            this->OptionsButton->Name = L"OptionsButton";
            this->OptionsButton->Size = System::Drawing::Size(128, 29);
            this->OptionsButton->TabIndex = 2;
            this->OptionsButton->Text = L"Параметры";
            this->OptionsButton->UseVisualStyleBackColor = true;
            this->OptionsButton->Click += gcnew System::EventHandler(this, &generalForm::OptionsButton_Click);
            // 
            // GenerationButton
            // 
            this->GenerationButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.25F, System::Drawing::FontStyle::Regular,
                System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
            this->GenerationButton->Location = System::Drawing::Point(93, 112);
            this->GenerationButton->Name = L"GenerationButton";
            this->GenerationButton->Size = System::Drawing::Size(127, 29);
            this->GenerationButton->TabIndex = 1;
            this->GenerationButton->Text = L"Сгенерировать";
            this->GenerationButton->UseVisualStyleBackColor = true;
            this->GenerationButton->Click += gcnew System::EventHandler(this, &generalForm::GenerationButton_Click);
            // 
            // InstrumentLabel
            // 
            this->InstrumentLabel->AutoSize = true;
            this->InstrumentLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14.25F, System::Drawing::FontStyle::Regular,
                System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(204)));
            this->InstrumentLabel->Location = System::Drawing::Point(89, 66);
            this->InstrumentLabel->Name = L"InstrumentLabel";
            this->InstrumentLabel->Size = System::Drawing::Size(132, 24);
            this->InstrumentLabel->TabIndex = 0;
            this->InstrumentLabel->Text = L"Инструменты";
            // 
            // OptionMenu
            // 
            this->OptionMenu->BackColor = System::Drawing::SystemColors::ActiveCaption;
            this->OptionMenu->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) { this->options, this->report });
            this->OptionMenu->Location = System::Drawing::Point(0, 0);
            this->OptionMenu->Name = L"OptionMenu";
            this->OptionMenu->Size = System::Drawing::Size(1093, 24);
            this->OptionMenu->TabIndex = 2;
            this->OptionMenu->Text = L"menuStrip1";
            // 
            // options
            // 
            this->options->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) { this->file, this->save });
            this->options->Name = L"options";
            this->options->Size = System::Drawing::Size(39, 20);
            this->options->Text = L"Вид";
            // 
            // file
            // 
            this->file->Name = L"file";
            this->file->Size = System::Drawing::Size(132, 22);
            this->file->Text = L"Файл";
            this->file->Click += gcnew System::EventHandler(this, &generalForm::file_Click);
            // 
            // save
            // 
            this->save->Name = L"save";
            this->save->Size = System::Drawing::Size(132, 22);
            this->save->Text = L"Сохранить";
            this->save->Click += gcnew System::EventHandler(this, &generalForm::save_Click);
            // 
            // report
            // 
            this->report->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) { this->htmlFile, this->textFile });
            this->report->Name = L"report";
            this->report->Size = System::Drawing::Size(51, 20);
            this->report->Text = L"Отчет";
            // 
            // htmlFile
            // 
            this->htmlFile->Name = L"htmlFile";
            this->htmlFile->Size = System::Drawing::Size(165, 22);
            this->htmlFile->Text = L"HTML-файл";
            this->htmlFile->Click += gcnew System::EventHandler(this, &generalForm::htmlFile_Click);
            // 
            // textFile
            // 
            this->textFile->Name = L"textFile";
            this->textFile->Size = System::Drawing::Size(165, 22);
            this->textFile->Text = L"Текстовый файл";
            this->textFile->Click += gcnew System::EventHandler(this, &generalForm::textFile_Click);
            // 
            // generalPictureBox
            // 
            this->generalPictureBox->Location = System::Drawing::Point(0, 27);
            this->generalPictureBox->Name = L"generalPictureBox";
            this->generalPictureBox->Size = System::Drawing::Size(779, 551);
            this->generalPictureBox->TabIndex = 3;
            this->generalPictureBox->TabStop = false;
            this->generalPictureBox->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &generalForm::generalPanel_Paint);
            // 
            // openFileDialog
            // 
            this->openFileDialog->FileName = L"openFileDialog1";
            // 
            // PenCheckBox
            // 
            this->PenCheckBox->AutoSize = true;
            this->PenCheckBox->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->PenCheckBox->Location = System::Drawing::Point(93, 314);
            this->PenCheckBox->Name = L"PenCheckBox";
            this->PenCheckBox->Size = System::Drawing::Size(102, 22);
            this->PenCheckBox->TabIndex = 6;
            this->PenCheckBox->Text = L"Рисование";
            this->PenCheckBox->UseVisualStyleBackColor = true;
            this->PenCheckBox->CheckedChanged += gcnew System::EventHandler(this, &generalForm::PenCheckBox_CheckedChanged);
            // 
            // ClearButton
            // 
            this->ClearButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(204)));
            this->ClearButton->Location = System::Drawing::Point(93, 217);
            this->ClearButton->Name = L"ClearButton";
            this->ClearButton->Size = System::Drawing::Size(128, 29);
            this->ClearButton->TabIndex = 7;
            this->ClearButton->Text = L"Очистить";
            this->ClearButton->UseVisualStyleBackColor = true;
            this->ClearButton->Click += gcnew System::EventHandler(this, &generalForm::ClearButton_Click);
            // 
            // generalForm
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(1093, 580);
            this->Controls->Add(this->generalPictureBox);
            this->Controls->Add(this->ToolsPanel);
            this->Controls->Add(this->OptionMenu);
            this->MainMenuStrip = this->OptionMenu;
            this->MaximizeBox = false;
            this->Name = L"generalForm";
            this->Text = L"generalForm";
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->bindingSource1))->EndInit();
            this->ToolsPanel->ResumeLayout(false);
            this->ToolsPanel->PerformLayout();
            this->OptionMenu->ResumeLayout(false);
            this->OptionMenu->PerformLayout();
            (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->generalPictureBox))->EndInit();
            this->ResumeLayout(false);
            this->PerformLayout();
            traversalTimer = gcnew System::Windows::Forms::Timer();
            traversalTimer->Interval = 200;
            traversalTimer->Tick += gcnew System::EventHandler(this, &generalForm::TraversalStep);
            this->generalPictureBox->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &generalForm::pictureBox_MouseDown);
            this->generalPictureBox->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &generalForm::pictureBox_MouseMove);
            this->generalPictureBox->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &generalForm::pictureBox_MouseUp);

        }
#pragma endregion

        void BreadthFirstTraversal(TreeNode^ root)
        {
            if (root == nullptr) return;

            // Создаем очередь для обхода
            traversalQueue = gcnew System::Collections::Generic::Queue<TreeNode^>();
            traversalQueue->Enqueue(root);

            // Сбрасываем текущий узел
            currentNode = nullptr;

            // Запускаем таймер
            traversalTimer->Start();
        }
    private: System::Void TraversalStep(System::Object^ sender, System::EventArgs^ e)
    {
        // Если очередь пуста - останавливаем таймер
        if (traversalQueue->Count == 0)
        {
            traversalTimer->Stop();
            currentNode = nullptr;
            generalPictureBox->Invalidate();
            return;
        }

        // Извлекаем следующий узел из очереди
        currentNode = traversalQueue->Dequeue();

        // Добавляем дочерние узлы в очередь
        if (currentNode->Left != nullptr)
            traversalQueue->Enqueue(currentNode->Left);
        if (currentNode->Right != nullptr)
            traversalQueue->Enqueue(currentNode->Right);

        // Перерисовываем PictureBox
        generalPictureBox->Invalidate();
    }

    private: TreeNode^ GenerateTree(int NodeCount) {
        if (NodeCount <= 0) {
            return nullptr;
        }
        TreeNode^ root = gcnew TreeNode(rand() % (generalFinish - generalStart) + generalStart);
        NodeCount--;
        int leftCount = NodeCount / 2;
        int rightCount = NodeCount - leftCount;

        if (leftCount > 0) {
            root->Left = GenerateTree(leftCount);
        }
        if (rightCount > 0) {
            root->Right = GenerateTree(rightCount);
        }

        return root;
    }

           void DrawTree(Graphics^ g, TreeNode^ node, int x, int y, int dx, int dy)
           {
               if (node == nullptr) return;

               // Отрисовка левого поддерева
               if (node->Left != nullptr)
               {
                   g->DrawLine(Pens::Black, x, y, x - dx, y + dy);
                   DrawTree(g, node->Left, x - dx, y + dy, dx / 2, dy);
               }

               // Отрисовка правого поддерева
               if (node->Right != nullptr)
               {
                   g->DrawLine(Pens::Black, x, y, x + dx, y + dy);
                   DrawTree(g, node->Right, x + dx, y + dy, dx / 2, dy);
               }

               // Отрисовка узла (подсвечиваем текущий узел)
               Brush^ nodeBrush = (node == currentNode) ? Brushes::Red : Brushes::White;
               g->FillEllipse(nodeBrush, x - 15, y - 15, 30, 30);
               g->DrawEllipse(Pens::Black, x - 15, y - 15, 30, 30);

               String^ text = node->Value.ToString();
               SizeF size = g->MeasureString(text, this->Font);
               g->DrawString(text, this->Font, Brushes::Black,
                   x - size.Width / 2, y - size.Height / 2);
           }
    private: System::Void CheckBoxFile_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
        if (CheckBoxFile->Checked) {
            // галочка есть!
            OptionsButton->Enabled = false;
            flag = false;

        }
        else {
            // галочки нет
            OptionsButton->Enabled = true;
            flag = true;
        }
    }
    private: System::Void OptionsButton_Click(System::Object^ sender, System::EventArgs^ e) {

        pf->ShowDialog();

    }
    private: System::Void ExitButton_Click(System::Object^ sender, System::EventArgs^ e) {

        Close();


    }
    private: System::Void GenerationButton_Click(System::Object^ sender, System::EventArgs^ e) {

        if (flag) {
            g = Graphics::FromImage(drawingBitmap);

            g->Clear(Color::White);

            generalPictureBox->Invalidate();
            generalCount = pf->getCount();
            generalStart = pf->getStart();
            generalFinish = pf->getFinish();
            root = GenerateTree(generalCount);
            this->generalPictureBox->Invalidate(); // Перерисовка формы
            flagpicture = true;
        }
        else {
            if (flagOpenFile) {
                g = Graphics::FromImage(drawingBitmap);

                g->Clear(Color::White);

                generalPictureBox->Invalidate();

                root = GenerateTree(generalCount);
                this->generalPictureBox->Invalidate();
                flagpicture = true;
            }
            else {
                flagpicture = false;
                MessageBox::Show("Вы не подключили файл", "Ошибка");
            }


        }


    }
    private: System::Void generalPanel_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
        if (root != nullptr) {
            Graphics^ g = e->Graphics;
            g->Clear(Color::White); // Очищаем PictureBox

            int startX = this->generalPictureBox->Width / 2;
            int startY = 30;
            int dx = this->generalPictureBox->Width / 4; // Горизонтальный отступ
            int dy = 80; // Вертикальный отступ

            DrawTree(g, root, startX, startY, dx, dy);
        }
    }
    private: System::Void RoundButton_Click(System::Object^ sender, System::EventArgs^ e) {
        if (root == nullptr)
        {
            MessageBox::Show("Сначала сгенерируйте дерево!", "Ошибка");
            return;
        }

        BreadthFirstTraversal(root);
    }

    private: System::Void file_Click(System::Object^ sender, System::EventArgs^ e) {
        OpenFileDialog^ opn = gcnew OpenFileDialog();
        opn->Filter = "Текстовые файлы (*.txt)|*.txt";
        if (opn->ShowDialog() == Windows::Forms::DialogResult::OK) {
            String^ file = opn->FileName;
            std::string line = marshal_as<std::string>(file);
            fstream fout(line);
            if (fout.is_open()) {
                flagOpenFile = true;
            }
            else {
                flagOpenFile = false;
            }
            char buf[4];
            fout >> buf;
            generalCount = atoi(buf);
            fout >> buf;
            generalStart = atoi(buf);
            fout >> buf;
            generalFinish = atoi(buf);
            if (generalCount < 1 || generalStart < 1 || generalFinish < 1 || generalStart > generalFinish || generalCount > 80) {
                MessageBox::Show("Файл заполнен некорректно!", "Ошибка");
                generalCount = 0;

            }


        }


    }
    private: System::Void save_Click(System::Object^ sender, System::EventArgs^ e) {


        SaveFileDialog^ sfd = gcnew SaveFileDialog();
        sfd->Filter = "HTML files (*.html)|*.html|All files (*.*)|*.*";

        if (sfd->ShowDialog() == Windows::Forms::DialogResult::OK) {
            String^ file = sfd->FileName;
            Bitmap^ bmp = gcnew Bitmap(generalPictureBox->Width, generalPictureBox->Height);
            generalPictureBox->DrawToBitmap(bmp, generalPictureBox->ClientRectangle);
            bmp->Save(file);
        }


    }
    private: System::Void htmlFile_Click(System::Object^ sender, System::EventArgs^ e) {

        web->print();
        web->ShowDialog();

    }
           void pictureBox_MouseDown(Object^ sender, MouseEventArgs^ e)
           {
               if (e->Button == Windows::Forms::MouseButtons::Left)
               {
                   isDrawing = true;
                   previousPoint = e->Location;
               }
           }

        
           void pictureBox_MouseMove(Object^ sender, MouseEventArgs^ e)
           {
               if (isDrawing && flagwrite)
               {
                
                   Graphics^ g = Graphics::FromImage(drawingBitmap);
                   g->DrawLine(currentPen, previousPoint, e->Location);
                  

                   generalPictureBox->Invalidate(); 
                   previousPoint = e->Location;
               }
           }

        
           void pictureBox_MouseUp(Object^ sender, MouseEventArgs^ e)
           {
               if (e->Button == Windows::Forms::MouseButtons::Left)
               {
                   isDrawing = false;
               }
           }
    private: System::Void textFile_Click(System::Object^ sender, System::EventArgs^ e) {
    }

    private: System::Void PenCheckBox_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
        if (PenCheckBox->Checked) {
            flagwrite = true;
        }
        else {
            flagwrite = false;
            String^ appPath = Application::ExecutablePath;
            Process::Start(appPath);
            Application::Exit();
            
        }


    }
    private: System::Void ClearButton_Click(System::Object^ sender, System::EventArgs^ e) {
        g = Graphics::FromImage(drawingBitmap);

        g->Clear(Color::White);

        generalPictureBox->Invalidate();
    }
    };
}
