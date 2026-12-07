using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SendPlayerInputRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected bool m_Fire;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	protected bool m_IsMoving;

	[Token(Token = "0x135F")]
	[Address(RVA = "0x1AE458", Offset = "0x1AE458", VA = "0x1B2458")]
	public SendPlayerInputRequest(bool fire, bool isMoving)
	{
	}

	[Token(Token = "0x1360")]
	[Address(RVA = "0x1AE470", Offset = "0x1AE470", VA = "0x1B2470", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
