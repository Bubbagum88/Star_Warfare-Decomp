using Il2CppDummyDll;

[Token(Token = "0x20002BD")]
public class RoleLoginRequest : Request
{
	[Token(Token = "0x4000FD7")]
	[FieldOffset(Offset = "0x8")]
	protected string userName;

	[Token(Token = "0x4000FD8")]
	[FieldOffset(Offset = "0xC")]
	protected int userID;

	[Token(Token = "0x4000FD9")]
	[FieldOffset(Offset = "0x10")]
	protected byte userType;

	[Token(Token = "0x60012B6")]
	[Address(RVA = "0x1B7D10", Offset = "0x1B7D10", VA = "0x1B7D10")]
	public RoleLoginRequest(string userName, int userID, byte userType)
	{
	}

	[Token(Token = "0x60012B7")]
	[Address(RVA = "0x1B7D40", Offset = "0x1B7D40", VA = "0x1B7D40", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
