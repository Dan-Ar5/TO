#include <iostream>
#include <cmath>
#include <iomanip>

class Vector2D {
public:
    double x;
    double y;

    Vector2D(double x_val = 0.0, double y_val = 0.0) : x(x_val), y(y_val) {}

    inline double magnitude() const {
        return std::sqrt(x * x + y * y);
    }

    void print() const {
        std::cout << "(" << x << ", " << y << ")";
    }

    Vector2D operator+(const Vector2D& other) const {
        return Vector2D(x + other.x, y + other.y);
    }

    friend double dot(const Vector2D& a, const Vector2D& b);
};

double dot(const Vector2D& a, const Vector2D& b) {
    return a.x * b.x + a.y * b.y;
}

int main() {
    Vector2D v1(3.0, 4.0);
    Vector2D v2(1.0, 2.0);

    std::cout << std::fixed << std::setprecision(3);

    std::cout << "v1 = "; v1.print(); 
    std::cout << "  | magnitud = " << v1.magnitude() << '\n';

    std::cout << "v2 = "; v2.print(); 
    std::cout << "  | magnitud = " << v2.magnitude() << '\n';

    double p = dot(v1, v2);
    std::cout << "Producto punto v1 · v2 = " << p << '\n';

    Vector2D v3 = v1 + v2;
    std::cout << "v1 + v2 = "; v3.print(); 
    std::cout << "  | magnitud = " << v3.magnitude() << '\n';

    auto exceeds = [](const Vector2D& v, double threshold) -> bool {
        return v.magnitude() > threshold;
    };

    double umbral = 5.0;
    std::cout << "¿La magnitud de v1 (" << v1.magnitude() << ") > " << umbral << "? "
              << (exceeds(v1, umbral) ? "Sí" : "No") << '\n';

    umbral = 2.0;
    std::cout << "¿La magnitud de v2 (" << v2.magnitude() << ") > " << umbral << "? "
              << (exceeds(v2, umbral) ? "Sí" : "No") << '\n';

    return 0;
}
