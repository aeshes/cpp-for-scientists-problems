#ifndef POLYNOMIAL_H
#define POLYNOMIAL_H

#include <cassert>
#include <memory>
#include <utility>
#include <initializer_list>
#include <algorithm>

class polynomial{
public:
polynomial(unsigned power)
        : pwr(power), data(new double[power + 1]) {}

~polynomial() = default;

polynomial(const polynomial& source)
    : pwr(source.pwr), data(new double[source.pwr + 1]) {

    assert(source.pwr <= pwr);
    for (unsigned i = 0; i < source.pwr; i++) {
        data[i] = source.data[i];
    }
}

polynomial& operator=(const polynomial& source) {
    if (this == &source) {
        return *this;
    }

    assert(source.pwr <= pwr);
    for (unsigned i = 0; i < pwr; i++) {
        data[i] = source.data[i];
    }
    return *this;
}

polynomial(polynomial&& source)
    : pwr(source.pwr), data(std::move(source.data)) {

    source.pwr = 0;
}

polynomial& operator=(polynomial&& source) {
    assert(source.pwr <= pwr);
    std::swap(data, source.data);
    std::swap(pwr, source.pwr);
    return *this;
}

polynomial(std::initializer_list<double> values)
    : pwr(values.size() - 1), data(new double[values.size()]){

    std::copy(values.begin(), values.end(), data.get());
}

double& operator[](int i) & {
    assert(i <= pwr);
    return data[i];
}

const double& operator[](int i) const & {
    assert(i <= pwr);
    return data[i];
}

unsigned power() const {
    return this->pwr;
}

private:
    unsigned pwr;
    std::unique_ptr<double[]> data;
};

inline bool operator==(const polynomial& lhs, const polynomial& rhs) {
    if (lhs.power() != rhs.power()) {
        return false;
    }

    for (unsigned i = 0; i < lhs.power(); i++) {
        if (lhs[i] != rhs[i]) {
            return false;
        }
    }

    return true;
}

#endif // POLYNOMIAL_H
