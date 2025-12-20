#ifndef ECS_H
#define ECS_H

#include <raylib.h>
#include <stdbool.h>
#include <stdint.h>

#ifndef ECS_MAX_ENTITIES
#define ECS_MAX_ENTITIES 2000
#endif

typedef uint32_t Entity;

// Components
typedef struct {
  float x;
  float y;
} Position;

typedef struct {
  float vx;
  float vy;
} Velocity;

typedef struct {
  Color color;
  float radius;
} Renderable;

// Component arrays
extern Position positions[ECS_MAX_ENTITIES];
extern Velocity velocities[ECS_MAX_ENTITIES];
extern Renderable renderables[ECS_MAX_ENTITIES];
extern bool active[ECS_MAX_ENTITIES];

// ECS functions
void ecs_init();
Entity ecs_create_entity();
void ecs_destroy_entity(Entity entity);
int ecs_entity_count();

#endif
