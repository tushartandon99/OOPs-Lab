//WAP to demonstrate single, multiple, multilevel, hierarchical, and hybrid inheritance

#include <iostream>

using namespace std;

// 1. Single Inheritance
class Parent {
public:
    void showParent() { cout << "Single: Inside Parent class" << endl; }
};

class Child : public Parent {
public:
    void showChild() { cout << "Single: Inside Child class" << endl; }
};

// 2. Multiple Inheritance
class Base1 {
public:
    void showBase1() { cout << "Multiple: Inside Base1 class" << endl; }
};

class Base2 {
public:
    void showBase2() { cout << "Multiple: Inside Base2 class" << endl; }
};

class MultipleDerived : public Base1, public Base2 {
public:
    void showDerived() { cout << "Multiple: Inside MultipleDerived class" << endl; }
};

// 3. Multilevel Inheritance
class Level1 {
public:
    void showLevel1() { cout << "Multilevel: Inside Level1" << endl; }
};

class Level2 : public Level1 {
public:
    void showLevel2() { cout << "Multilevel: Inside Level2" << endl; }
};

class Level3 : public Level2 {
public:
    void showLevel3() { cout << "Multilevel: Inside Level3" << endl; }
};

// 4. Hierarchical Inheritance
class CommonBase {
public:
    void showCommon() { cout << "Hierarchical: Inside CommonBase" << endl; }
};

class BranchA : public CommonBase {};
class BranchB : public CommonBase {};

// 5. Hybrid Inheritance (Combination of Multiple and Hierarchical)
class A {
public:
    void showA() { cout << "Hybrid: Inside class A" << endl; }
};

class B : public A {};
class C {
public:
    void showC() { cout << "Hybrid: Inside class C" << endl; }
};

class D : public B, public C {};

int main() {
    cout << "--- Single Inheritance ---" << endl;
    Child obj1;
    obj1.showParent();
    obj1.showChild();

    cout << "\n--- Multiple Inheritance ---" << endl;
    MultipleDerived obj2;
    obj2.showBase1();
    obj2.showBase2();
    obj2.showDerived();

    cout << "\n--- Multilevel Inheritance ---" << endl;
    Level3 obj3;
    obj3.showLevel1();
    obj3.showLevel2();
    obj3.showLevel3();

    cout << "\n--- Hierarchical Inheritance ---" << endl;
    BranchA obj4a;
    BranchB obj4b;
    obj4a.showCommon();
    obj4b.showCommon();

    cout << "\n--- Hybrid Inheritance ---" << endl;
    D obj5;
    obj5.showA();
    obj5.showC();

    return 0;
}