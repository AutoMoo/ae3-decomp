#include "common.h"

struct Name { u128 a, b; };

struct BulletParam {
    Name name;
    Name animation;
    Name damage_attrib;
    Name eff_hit;
    Name eff_launch;
    Name eff_mark;
    Name eff_miss;
    Name eff_reflect;
    Name eff_trail;
    Name eff_trail2_a;
    Name eff_trail2_b;
    Name model;
    Name se_hit;
    Name se_launch;
    Name se_mark;
    Name se_trail;
    f32 Accel;
    f32 ReturnSpeedRate;
    f32 SerchAngle;
    f32 SerchLength;
    f32 collision_radius;
    f32 damage;
    f32 life;
    f32 scale;
    f32 sensor_radius;
    f32 shadow_radius;
    f32 traceAngle;
    f32 traceDistance;
    f32 traceRate;
    f32 traceTime;
    f32 velocity;
};

extern "C" {
Name func_0035AB88(const char *s) throw();
Name func_002BB3BC(void *x, const char *s, Name n) throw();
f32 func_002BB1D0(void *x, const char *s, f32 def) throw();
}

extern "C" void func_001D6D70(void *self, BulletParam *out, void *x)
{
    out->name = func_002BB3BC(x, "name", func_0035AB88("noname"));
    out->animation = func_002BB3BC(x, "animation", func_0035AB88(""));
    out->damage_attrib = func_002BB3BC(x, "damage_attrib", func_0035AB88(""));
    out->eff_hit = func_002BB3BC(x, "eff_hit", func_0035AB88(""));
    out->eff_launch = func_002BB3BC(x, "eff_launch", func_0035AB88(""));
    out->eff_mark = func_002BB3BC(x, "eff_mark", func_0035AB88(""));
    out->eff_miss = func_002BB3BC(x, "eff_miss", func_0035AB88(""));
    out->eff_reflect = func_002BB3BC(x, "eff_reflect", func_0035AB88(""));
    out->eff_trail = func_002BB3BC(x, "eff_trail", func_0035AB88(""));
    out->eff_trail2_a = func_002BB3BC(x, "eff_trail2_a", func_0035AB88(""));
    out->eff_trail2_b = func_002BB3BC(x, "eff_trail2_b", func_0035AB88(""));
    out->model = func_002BB3BC(x, "model", func_0035AB88(""));
    out->se_hit = func_002BB3BC(x, "se_hit", func_0035AB88(""));
    out->se_launch = func_002BB3BC(x, "se_launch", func_0035AB88(""));
    out->se_mark = func_002BB3BC(x, "se_mark", func_0035AB88(""));
    out->se_trail = func_002BB3BC(x, "se_trail", func_0035AB88(""));
    out->Accel = func_002BB1D0(x, "Accel", 0.0f);
    out->ReturnSpeedRate = func_002BB1D0(x, "ReturnSpeedRate", 2.0f);
    out->SerchAngle = func_002BB1D0(x, "SerchAngle", 0.5f);
    out->SerchLength = func_002BB1D0(x, "SerchLength", 200.0f);
    out->collision_radius = func_002BB1D0(x, "collision_radius", 1.0f);
    out->damage = func_002BB1D0(x, "damage", 10.0f);
    out->life = func_002BB1D0(x, "life", 20.0f);
    out->scale = func_002BB1D0(x, "scale", 1.0f);
    out->sensor_radius = func_002BB1D0(x, "sensor_radius", 4.0f);
    out->shadow_radius = func_002BB1D0(x, "shadow_radius", 1.0f);
    out->traceAngle = func_002BB1D0(x, "traceAngle", 0.8f);
    out->traceDistance = func_002BB1D0(x, "traceDistance", 10.0f);
    out->traceRate = func_002BB1D0(x, "traceRate", 0.05f);
    out->traceTime = func_002BB1D0(x, "traceTime", 0.0f);
    out->velocity = func_002BB1D0(x, "velocity", 1.0f);
}
