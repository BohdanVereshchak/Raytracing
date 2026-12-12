#ifndef MATERIAL_H
#define MATERIAL_H

#include "hittable.h"

class material {
    public:
        virtual ~material() = default;

        virtual bool scatter (const ray& r_in, const hit_record& rec, color& attentuation, ray& scattered) const {
            return false;
        }
};

class lambertian : public material {
    public:
        lambertian(const color& albedo) : albedo(albedo) {}

        bool scatter (const ray& r_in, const hit_record& rec, color& attentuation, ray& scattered) const override {
            auto scatter_direction = rec.normal + random_unit_vector();
            scattered = ray(ray.p, scatter_direction);
            attentuation = albedo;
            return true;
        }
    
        private:
            color albedo;
};

#endif