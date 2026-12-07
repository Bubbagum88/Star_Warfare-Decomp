using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SendPlayerShootAngleVRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short m_angleV;

	[Token(Token = "0x1361")]
	[Address(RVA = "0x1AE4FC", Offset = "0x1AE4FC", VA = "0x1B24FC")]
	public SendPlayerShootAngleVRequest(short angleV)
	{
	}

	[Token(Token = "0x1362")]
	[Address(RVA = "0x1AE510", Offset = "0x1AE510", VA = "0x1B2510", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
