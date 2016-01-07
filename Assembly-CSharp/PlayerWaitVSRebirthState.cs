public class PlayerWaitVSRebirthState : PlayerState
{
	public override void NextState(Player player, float deltaTime)
	{
		if (player.IsLocal() && player.DoWaitVSRebirth() && player is LocalPlayer localPlayer)
		{
			localPlayer.SendRebirthRequest();
		}
	}
}
