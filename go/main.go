/* SPDX-License-Identifier: GPL-3.0-only */

package main

import (
	"git.sr.ht/~klahr/nova-r8-go"
)

func main() {
	var game nova.Game
	game.Init()
	defer game.Shutdown()

	game.LoadResources("assets/resources.json")
	game.SetActiveScene("space")

	earth := game.GetActor("earth")
	ws := game.GetVirtualWindowSize()
	velocity := nova.Vec2{
		X: 200.0,
		Y: 180.0,
	}

	for game.Run() {
		dt := game.GetFrameDeltaTime()
		earth.Translate(velocity.X*dt, velocity.Y*dt)
		p := earth.GetPosition()
		s := earth.GetSize()
		if p.X+s.X*0.5 > ws.X {
			earth.SetPosition(ws.X-s.X*0.5, p.Y)
			velocity.X *= -1.0
		} else if p.X < s.X*0.5 {
			earth.SetPosition(s.X*0.5, p.Y)
			velocity.X *= -1.0
		}
		if p.Y+s.Y*0.5 > ws.Y {
			earth.SetPosition(p.X, ws.Y-s.Y*0.5)
			velocity.Y *= -1.0
		} else if p.Y < s.Y*0.5 {
			earth.SetPosition(p.X, s.Y*0.5)
			velocity.Y *= -1.0
		}
	}
}
