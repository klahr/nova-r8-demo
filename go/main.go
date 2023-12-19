package main

import (
	"git.sr.ht/~klahr/r6-go"
)

func main() {
  var game r6.Game
  game.Init()
  defer game.Shutdown()
  game.LoadResources("assets/resources.json")
  game.SetActiveScene("space")

  //earth := game.GetActor("earth")
  
  for game.Run() {
    
  }
}
