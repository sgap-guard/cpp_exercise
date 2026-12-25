#include <bits/stdc++.h>
using namespace std;

class Complex
{
private:
    double real;
    double imag;
public:
    Complex() : real(0), imag(0) {}
    Complex(double r, double i) : real(r), imag(i) {}
    // 重载 * 运算符
    Complex operator*(const Complex& c) const
    {
        return Complex(real * c.real - imag * c.imag, real * c.imag + imag * c.real);
    }
    // 辅助函数：格式化输出数字，如果是整数则不输出 .0
    void printNum(double num) const
    {
        // 判断是否接近整数
        if (abs(num - round(num)) < 1e-6)
        {
            cout << (int)round(num);
        }
        else
        {
            cout << num;
        }
    }

    // 输出函数
    void display() const
    {
        bool hasReal = (abs(real) > 1e-6);
        bool hasImag = (abs(imag) > 1e-6);

        if (!hasReal && !hasImag)
        {
            cout << "0";
        }
        else if (!hasReal)
        {
            // 只有虚部
            if (abs(imag - 1.0) < 1e-6) cout << "i";
            else if (abs(imag + 1.0) < 1e-6) cout << "-i";
            else { printNum(imag); cout << "i"; }
        }
        else if (!hasImag)
        {
            // 只有实部
            printNum(real);
        }
        else
        {
            // 实部和虚部都有
            printNum(real);
            if (imag > 0)
            {
                cout << "+";
                if (abs(imag - 1.0) < 1e-6) cout << "i";
                else { printNum(imag); cout << "i"; }
            }
            else
            {
                // imag < 0，printNum 会自带负号，所以不需要额外输出 '-'
                if (abs(imag + 1.0) < 1e-6) cout << "-i";
                else { printNum(imag); cout << "i"; }
            }
        }
        cout << endl;
    }

    // 重载输入运算符 >>，采用更健壮的字符串解析方式
    friend istream& operator>>(istream& is, Complex& c)
    {
        string s;
        is >> s;
        size_t i_pos = s.find('i');
        if (i_pos == string::npos)
        {
            // 没有 'i'，说明只有实部
            c.real = stod(s);
            c.imag = 0;
        }
        else
        {
            // 有 'i'，需要分割实部和虚部
            // 寻找虚部的符号位置（从第1个字符开始找，因为第0个可能是实部的负号）
            size_t sign_pos = string::npos;
            for (size_t j = 1; j < i_pos; j++)
            {
                if (s[j] == '+' || s[j] == '-')
                {
                    sign_pos = j;
                    break;
                }
            }
            if (sign_pos == string::npos)
            {
                // 没有符号，说明整个字符串都是虚部（例如 "2i" 或 "-3i"）
                c.real = 0;
                string imag_str = s.substr(0, i_pos);
                c.imag = (imag_str == "" || imag_str == "+") ? 1 : (imag_str == "-" ? -1 : stod(imag_str));
            }
            else
            {
                // 有符号，分割实部和虚部
                string real_str = s.substr(0, sign_pos);
                string imag_str = s.substr(sign_pos, i_pos - sign_pos); 
                c.real = (real_str == "") ? 0 : stod(real_str);
                c.imag = (imag_str == "+" || imag_str == "") ? 1 : (imag_str == "-" ? -1 : stod(imag_str));
            }
        }
        return is;
    }
};

signed main()
{
    Complex c1, c2, c3;
    cin >> c1 >> c2;
    c3 = c1 * c2;
    c3.display();
    return 0;
}