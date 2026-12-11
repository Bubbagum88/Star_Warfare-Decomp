using Il2CppDummyDll;

[Token(Token = "0x20002FF")]
public class SendPlayerInputRequest : Request
{
	[Token(Token = "0x4001162")]
	[FieldOffset(Offset = "0x8")]
	protected bool m_Fire;

	[Token(Token = "0x4001163")]
	[FieldOffset(Offset = "0x9")]
	protected bool m_IsMoving;

	[Token(Token = "0x600135A")]
	[Address(RVA = "0x1CD348", Offset = "0x1CD348", VA = "0x1CD348")]
	public SendPlayerInputRequest(bool fire, bool isMoving)
	{
	}

	[Token(Token = "0x600135B")]
	[Address(RVA = "0x1CD370", Offset = "0x1CD370", VA = "0x1CD370", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
