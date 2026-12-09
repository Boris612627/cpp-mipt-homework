#include <iostream>
#include <exception>
#include <new>
#include <cstddef>

class BadOptionalAccess : public std::exception {
public:
    const char* what() const noexcept override {
        return "Bad optional access";
    }
};

template<typename T>
class Optional {
private:
    alignas(T) std::byte data[sizeof(T)];
    bool initialized = false;

    template<typename U>
    friend class Optional;

    T* ptr() {
        return reinterpret_cast<T*>(data);
    }

    const T* ptr() const {
        return reinterpret_cast<const T*>(data);
    }

public:
    Optional() : initialized(false) {}

    Optional(const T& value) : initialized(true) {
        new (data) T(value);
    }

    Optional(const Optional& other) : initialized(other.initialized) {
        if (initialized) {
            new (data) T(*other.ptr());
        }
    }

    template<typename U>
    Optional(const Optional<U>& other) : initialized(other.initialized) {
        if (initialized) {
            new (data) T(*other.ptr());
        }
    }

    void reset() {
        if (initialized) {
            ptr()->~T();
            initialized = false;
        }
    }

    ~Optional() {
        reset();
    }

    Optional& operator=(const Optional& other) {
        if (this == &other) {
            return *this;
        }
        reset();
        if (other.initialized) {
            new (data) T(*other.ptr());
            initialized = true;
        }
        return *this;
    }

    template<typename U>
    Optional& operator=(const Optional<U>& other) {
        reset();
        if (other.initialized) {
            new (data) T(*other.ptr());
            initialized = true;
        }
        return *this;
    }

    bool has_value() const {
        return initialized;
    }

    explicit operator bool() const {
        return initialized;
    }

    T& operator*() {
        return *ptr();
    }

    const T& operator*() const {
        return *ptr();
    }

    T& value() {
        if (!initialized) {
            throw BadOptionalAccess();
        }
        return *ptr();
    }

    const T& value() const {
        if (!initialized) {
            throw BadOptionalAccess();
        }
        return *ptr();
    }

    T value_or(const T& default_value) const {
        if (initialized) {
            return *ptr();
        }
        return default_value;
    }
};

