using Il2CppDummyDll;

[Token(Token = "0x2000314")]
public class PlayerInfo
{
	[Token(Token = "0x40011C5")]
	[FieldOffset(Offset = "0x8")]
	public int channelID;

	[Token(Token = "0x40011C6")]
	[FieldOffset(Offset = "0xC")]
	public byte seatID;

	[Token(Token = "0x40011C7")]
	[FieldOffset(Offset = "0xD")]
	public byte bagIdOfWeapon;

	[Token(Token = "0x40011C8")]
	[FieldOffset(Offset = "0x10")]
	public byte[] bags;

	[Token(Token = "0x40011C9")]
	[FieldOffset(Offset = "0x14")]
	public byte[] armors;

	[Token(Token = "0x6001392")]
	[Address(RVA = "0x31299C", Offset = "0x31299C", VA = "0x31299C")]
	public PlayerInfo()
	{
	}
}
