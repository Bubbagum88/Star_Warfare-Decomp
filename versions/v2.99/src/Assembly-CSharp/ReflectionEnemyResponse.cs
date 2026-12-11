using Il2CppDummyDll;

[Token(Token = "0x200032C")]
internal class ReflectionEnemyResponse : Response
{
	[Token(Token = "0x4001221")]
	[FieldOffset(Offset = "0xC")]
	protected int reflectionID;

	[Token(Token = "0x4001222")]
	[FieldOffset(Offset = "0x10")]
	protected int enemyID;

	[Token(Token = "0x60013D9")]
	[Address(RVA = "0x38CE24", Offset = "0x38CE24", VA = "0x38CE24")]
	public ReflectionEnemyResponse()
	{
	}

	[Token(Token = "0x60013DA")]
	[Address(RVA = "0x38CE34", Offset = "0x38CE34", VA = "0x38CE34", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013DB")]
	[Address(RVA = "0x38CEEC", Offset = "0x38CEEC", VA = "0x38CEEC", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
