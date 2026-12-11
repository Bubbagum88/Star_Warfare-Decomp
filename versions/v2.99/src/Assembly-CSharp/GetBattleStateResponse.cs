using Il2CppDummyDll;

[Token(Token = "0x20002CE")]
public class GetBattleStateResponse : Response
{
	[Token(Token = "0x4000FF6")]
	[FieldOffset(Offset = "0xC")]
	protected IBattleState[] battleStates;

	[Token(Token = "0x60012DC")]
	[Address(RVA = "0x161A88", Offset = "0x161A88", VA = "0x161A88")]
	public GetBattleStateResponse()
	{
	}

	[Token(Token = "0x60012DD")]
	[Address(RVA = "0x161A90", Offset = "0x161A90", VA = "0x161A90", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60012DE")]
	[Address(RVA = "0x161EC0", Offset = "0x161EC0", VA = "0x161EC0", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x60012DF")]
	[Address(RVA = "0x162010", Offset = "0x162010", VA = "0x162010")]
	public void ResetBattleStateFromNet()
	{
	}
}
