using nova;

class Program
{
	static void Main()
	{
		Game g = new Game();
		g.LoadResources("assets/resources.json");
		g.SetActiveScene("space");

		while(g.Run()) {
		}
	}
}
