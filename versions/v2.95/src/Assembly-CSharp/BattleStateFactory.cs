using Il2CppDummyDll;

[Token(Token = "0x0")]
public class BattleStateFactory
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static BattleStateFactory instance;

	[Token(Token = "0xD51")]
	[Address(RVA = "0x150B4C", Offset = "0x150B4C", VA = "0x154B4C")]
	public BattleStateFactory()
	{
	}

	[Token(Token = "0xD52")]
	[Address(RVA = "0x150B54", Offset = "0x150B54", VA = "0x154B54")]
	public static BattleStateFactory GetInstance()
	{
		return null;
	}

	[Token(Token = "0xD53")]
	[Address(RVA = "0x150BC0", Offset = "0x150BC0", VA = "0x154BC0")]
	public IBattleState Create(GMBattleState gmstate)
	{
		return null;
	}
}
