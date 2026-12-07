using Il2CppDummyDll;

[Token(Token = "0x0")]
public class GuestLoginRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected string userName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int userID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected byte userType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected long bossDate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected short bossKillTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1E")]
	protected short bossDropMithrilTime;

	[Token(Token = "0x12AF")]
	[Address(RVA = "0x1A64FC", Offset = "0x1A64FC", VA = "0x1AA4FC")]
	public GuestLoginRequest(string userName, int userID, byte userType, long bossDate, short bossKillTime, short bossDropMithrilTime)
	{
	}

	[Token(Token = "0x12B0")]
	[Address(RVA = "0x1A6530", Offset = "0x1A6530", VA = "0x1AA530", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
