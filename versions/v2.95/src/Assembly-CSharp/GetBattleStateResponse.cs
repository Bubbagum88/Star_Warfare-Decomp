using Il2CppDummyDll;

[Token(Token = "0x0")]
public class GetBattleStateResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected IBattleState[] battleStates;

	[Token(Token = "0x12E1")]
	[Address(RVA = "0x1A7E04", Offset = "0x1A7E04", VA = "0x1ABE04")]
	public GetBattleStateResponse()
	{
	}

	[Token(Token = "0x12E2")]
	[Address(RVA = "0x1A7E0C", Offset = "0x1A7E0C", VA = "0x1ABE0C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x12E3")]
	[Address(RVA = "0x1A8058", Offset = "0x1A8058", VA = "0x1AC058", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x12E4")]
	[Address(RVA = "0x1A810C", Offset = "0x1A810C", VA = "0x1AC10C")]
	public void ResetBattleStateFromNet()
	{
	}
}
