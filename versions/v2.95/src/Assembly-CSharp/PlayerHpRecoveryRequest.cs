using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerHpRecoveryRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte type;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short point;

	[Token(Token = "0x1340")]
	[Address(RVA = "0x1AD2F8", Offset = "0x1AD2F8", VA = "0x1B12F8")]
	public PlayerHpRecoveryRequest(byte type, short point)
	{
	}

	[Token(Token = "0x1341")]
	[Address(RVA = "0x1AD310", Offset = "0x1AD310", VA = "0x1B1310", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
