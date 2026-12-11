using Il2CppDummyDll;

[Token(Token = "0x2000201")]
public class BattleStateFactory
{
	[Token(Token = "0x4000AE9")]
	[FieldOffset(Offset = "0x0")]
	public static BattleStateFactory instance;

	[Token(Token = "0x6000DCC")]
	[Address(RVA = "0x2506AC", Offset = "0x2506AC", VA = "0x2506AC")]
	public BattleStateFactory()
	{
	}

	[Token(Token = "0x6000DCD")]
	[Address(RVA = "0x2506B4", Offset = "0x2506B4", VA = "0x2506B4")]
	public static BattleStateFactory GetInstance()
	{
		return null;
	}

	[Token(Token = "0x6000DCE")]
	[Address(RVA = "0x250754", Offset = "0x250754", VA = "0x250754")]
	public IBattleState Create(GMBattleState gmstate)
	{
		return null;
	}
}
