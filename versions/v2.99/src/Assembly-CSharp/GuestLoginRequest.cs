using Il2CppDummyDll;

[Token(Token = "0x20002B7")]
public class GuestLoginRequest : Request
{
	[Token(Token = "0x4000FC6")]
	[FieldOffset(Offset = "0x8")]
	protected string userName;

	[Token(Token = "0x4000FC7")]
	[FieldOffset(Offset = "0xC")]
	protected int userID;

	[Token(Token = "0x4000FC8")]
	[FieldOffset(Offset = "0x10")]
	protected byte userType;

	[Token(Token = "0x4000FC9")]
	[FieldOffset(Offset = "0x18")]
	protected long bossDate;

	[Token(Token = "0x4000FCA")]
	[FieldOffset(Offset = "0x20")]
	protected short bossKillTime;

	[Token(Token = "0x4000FCB")]
	[FieldOffset(Offset = "0x22")]
	protected short bossDropMithrilTime;

	[Token(Token = "0x60012AA")]
	[Address(RVA = "0x16C12C", Offset = "0x16C12C", VA = "0x16C12C")]
	public GuestLoginRequest(string userName, int userID, byte userType, long bossDate, short bossKillTime, short bossDropMithrilTime)
	{
	}

	[Token(Token = "0x60012AB")]
	[Address(RVA = "0x16C17C", Offset = "0x16C17C", VA = "0x16C17C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
