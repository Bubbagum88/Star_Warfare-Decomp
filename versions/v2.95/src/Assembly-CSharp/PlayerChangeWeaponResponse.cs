using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerChangeWeaponResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected byte bagIndex;

	[Token(Token = "0x13AB")]
	[Address(RVA = "0x1B5C50", Offset = "0x1B5C50", VA = "0x1B9C50")]
	public PlayerChangeWeaponResponse()
	{
	}

	[Token(Token = "0x13AC")]
	[Address(RVA = "0x1B5C58", Offset = "0x1B5C58", VA = "0x1B9C58", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x13AD")]
	[Address(RVA = "0x1B5CC4", Offset = "0x1B5CC4", VA = "0x1B9CC4", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
