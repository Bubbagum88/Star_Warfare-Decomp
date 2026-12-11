using Il2CppDummyDll;

[Token(Token = "0x200031B")]
internal class PlayerChangeWeaponResponse : Response
{
	[Token(Token = "0x40011E7")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x40011E8")]
	[FieldOffset(Offset = "0x10")]
	protected byte bagIndex;

	[Token(Token = "0x60013A6")]
	[Address(RVA = "0x30D930", Offset = "0x30D930", VA = "0x30D930")]
	public PlayerChangeWeaponResponse()
	{
	}

	[Token(Token = "0x60013A7")]
	[Address(RVA = "0x30D938", Offset = "0x30D938", VA = "0x30D938", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013A8")]
	[Address(RVA = "0x30D9F0", Offset = "0x30D9F0", VA = "0x30D9F0", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
