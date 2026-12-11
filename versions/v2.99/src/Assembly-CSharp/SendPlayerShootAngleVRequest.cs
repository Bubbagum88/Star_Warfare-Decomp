using Il2CppDummyDll;

[Token(Token = "0x2000300")]
public class SendPlayerShootAngleVRequest : Request
{
	[Token(Token = "0x4001164")]
	[FieldOffset(Offset = "0x8")]
	protected short m_angleV;

	[Token(Token = "0x600135C")]
	[Address(RVA = "0x1CD730", Offset = "0x1CD730", VA = "0x1CD730")]
	public SendPlayerShootAngleVRequest(short angleV)
	{
	}

	[Token(Token = "0x600135D")]
	[Address(RVA = "0x1CD750", Offset = "0x1CD750", VA = "0x1CD750", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
