#include "ecs.h"
#include <string.h>

Position positions[ECS_MAX_ENTITIES];
Velocity velocities[ECS_MAX_ENTITIES];
Renderable renderables[ECS_MAX_ENTITIES];
bool active[ECS_MAX_ENTITIES];

static int next_entity = 0;

void ecs_init() {
  memset(active, 0, sizeof(active));
  next_entity = 0;
}

Entity ecs_create_entity() {
  for (int i = 0; i < ECS_MAX_ENTITIES; i++) {
    if (!active[i]) {
      active[i] = true;
      return i;
    }
  }
  return ECS_MAX_ENTITIES;
}

void ecs_destroy_entity(Entity entity) {
  if (entity < ECS_MAX_ENTITIES) {
    active[entity] = false;
  }
}

int ecs_entity_count() {
  int count = 0;
  for (int i = 0; i < ECS_MAX_ENTITIES; i++) {
    if (active[i])
      count++;
  }
  return count;
}
