//#include <iostream>
//using namespace std;
//
//int Loop(string message) {
//    int N;
//    cout << message;
//    cin >> N;
//
//    int counter = 0;
//    int sum = 0;
//
//    // Õ·ﬁ… for „‰ 1 ≈·Ï N
//    for (int i = 1; i <= N; i++) {
//        counter = counter + 1; // “Ì«œ… «·⁄œ«œ
//
//        // «· Õﬁﬁ „„« ≈–« ﬂ«‰ «·⁄œ«œ “ÊÃÌ«
//        if (counter % 2 == 0) {
//            sum = sum + counter; // ≈–« ﬂ«‰ “ÊÃÌ«° √÷›Â ≈·Ï «·„Ã„Ê⁄
//        }
//    }
//
//    // ÿ»«⁄… «·„Ã„Ê⁄ »⁄œ «‰ Â«¡ «·Õ·ﬁ…
//    cout << "Sum = " << sum << endl;
//
//    return sum;
//}
//
//int main() {
//    Loop("Enter the num? ");
//    return 0;
//}