public class GetBattleStateResponse : Response
{
	protected IBattleState[] battleStates;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}

	public void ResetBattleStateFromNet()
	{
	}
}
