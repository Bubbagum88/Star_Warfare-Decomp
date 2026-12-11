using Il2CppDummyDll;

[Token(Token = "0x2000326")]
internal class PlayerRebirthResponse : Response
{
	[Token(Token = "0x400120A")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x400120B")]
	[FieldOffset(Offset = "0x10")]
	protected byte spawnPointIndex;

	[Token(Token = "0x60013C7")]
	[Address(RVA = "0x31706C", Offset = "0x31706C", VA = "0x31706C")]
	public PlayerRebirthResponse()
	{
	}

	[Token(Token = "0x60013C8")]
	[Address(RVA = "0x317074", Offset = "0x317074", VA = "0x317074", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60013C9")]
	[Address(RVA = "0x31712C", Offset = "0x31712C", VA = "0x31712C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
