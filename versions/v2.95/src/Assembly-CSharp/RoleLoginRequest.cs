using Il2CppDummyDll;

[Token(Token = "0x0")]
public class RoleLoginRequest : Request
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

	[Token(Token = "0x12BB")]
	[Address(RVA = "0x1A6968", Offset = "0x1A6968", VA = "0x1AA968")]
	public RoleLoginRequest(string userName, int userID, byte userType)
	{
	}

	[Token(Token = "0x12BC")]
	[Address(RVA = "0x1A698C", Offset = "0x1A698C", VA = "0x1AA98C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
