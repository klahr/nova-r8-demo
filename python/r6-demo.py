#!/usr/bin/env python

from r6.game import Game
from r6.vec2 import Vec2
from r6.actor import Actor

g = Game()
g.load_resources("assets/resources.json")
g.set_active_scene("space")

earth = g.get_actor("earth")
ws = g.get_virtual_window_size()
velocity = Vec2(200.0, 180.0)

while g.run():
    dt = g.get_frame_delta_time()
    earth.translate(velocity.x * dt, velocity.y * dt)
    p = earth.get_position()
    s = earth.get_size()
    if p.x + s.x * 0.5 > ws.x:
        earth.set_position(ws.x - s.x * 0.5, p.y)
        velocity.x *= -1.0
    elif p.x < s.x * 0.5:
        earth.set_position(s.x * 0.5, p.y)
        velocity.x *= -1.0
    if p.y + s.y * 0.5 > ws.y:
        earth.set_position(p.x, ws.y - s.y * 0.5);
        velocity.y *= -1.0
    elif p.y < s.y * 0.5:
        earth.set_position(p.x, s.y * 0.5)
        velocity.y *= -1.0

