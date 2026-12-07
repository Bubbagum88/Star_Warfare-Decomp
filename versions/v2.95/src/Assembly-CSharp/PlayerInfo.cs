using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerInfo
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int channelID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public byte seatID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD")]
	public byte bagIdOfWeapon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public byte[] bags;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public byte[] armors;

	[Token(Token = "0x1397")]
	[Address(RVA = "0x1B3E08", Offset = "0x1B3E08", VA = "0x1B7E08")]
	public PlayerInfo()
	{
	}
}
