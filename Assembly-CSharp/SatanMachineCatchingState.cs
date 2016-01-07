public class SatanMachineCatchingState : CatchingState
{
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
		base.NextState(enemy, deltaTime, player);
		if (enemy is SatanMachine satanMachine && !AudioManager.GetInstance().IsPlaying("xunlu"))
		{
			satanMachine.PlaySound("Audio/enemy/SatanMachine/xunlu");
		}
	}
}
