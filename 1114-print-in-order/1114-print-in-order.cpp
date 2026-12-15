class Foo {
public:
    atomic<bool> pf{false};
    atomic<bool> ps{false};

    Foo() {}

    void first(function<void()> printFirst) {
        printFirst();
        pf = true;
    }

    void second(function<void()> printSecond) {

        while(!pf) {
            this_thread::yield();
        }

        printSecond();
        ps = true;
    }

    void third(function<void()> printThird) {

        while(!pf || !ps) {
            this_thread::yield();
        }

        printThird();
    }
};