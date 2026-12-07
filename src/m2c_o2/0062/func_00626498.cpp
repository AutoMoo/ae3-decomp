// std::ostream::flush() (GCC 3.2 libstdc++ shape, no catch clause):
// func_00626540 = sentry::sentry(ostream &), func_006260C8 = sentry::~sentry(),
// func_00625C70 = basic_ios::clear(iostate); rdbuf()->pubsync() is streambuf vtable slot 6 (sync).
struct streambuf {
    virtual ~streambuf();
    virtual void imbue();
    virtual void setbuf();
    virtual void seekoff();
    virtual void seekpos();
    virtual int sync();
    int pubsync() { return sync(); }
};

struct ios;
extern "C" void func_00625C70(ios *self, int state);

struct ios {
    char _pad[0xC0];
    streambuf *_M_streambuf;
    int _M_streambuf_state;
    streambuf *rdbuf() const { return _M_streambuf; }
    int rdstate() const { return _M_streambuf_state; }
    void clear(int state) { func_00625C70(this, state); }
    void setstate(int state) { clear(rdstate() | state); }
};

struct ostream;
struct sentry;
extern "C" void func_00626540(sentry *self, ostream *os);
extern "C" void func_006260C8(sentry *self);

struct sentry {
    bool _M_ok;
    ostream *_M_os;
    explicit sentry(ostream &os) { func_00626540(this, &os); }
    ~sentry() { func_006260C8(this); }
    operator bool() { return _M_ok; }
};

struct ostream : virtual ios {
    ostream &flush();
};

inline ostream &ostream::flush() {
    sentry __cerb(*this);
    if (__cerb) {
        if (this->rdbuf() && this->rdbuf()->pubsync() == -1)
            this->setstate(1);
    }
    return *this;
}

extern "C" ostream *func_00626498(ostream *self) {
    return &self->flush();
}
