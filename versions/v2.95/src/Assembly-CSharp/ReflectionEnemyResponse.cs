using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class ReflectionEnemyResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int reflectionID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int enemyID;

	[Token(Token = "0x13E1")]
	[Address(RVA = "0x1BA32C", Offset = "0x1BA32C", VA = "0x1BE32C")]
	public ReflectionEnemyResponse()
	{
	}

	[Token(Token = "0x13E2")]
	[Address(RVA = "0x1BA334", Offset = "0x1BA334", VA = "0x1BE334", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13E3")]
	[Address(RVA = "0x1BA3A0", Offset = "0x1BA3A0", VA = "0x1BE3A0", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
