using Il2CppDummyDll;

[Token(Token = "0x20002F0")]
public class PlayerHpRecoveryRequest : Request
{
	[Token(Token = "0x40010E4")]
	[FieldOffset(Offset = "0x8")]
	protected byte type;

	[Token(Token = "0x40010E5")]
	[FieldOffset(Offset = "0xA")]
	protected short point;

	[Token(Token = "0x600133B")]
	[Address(RVA = "0x311BAC", Offset = "0x311BAC", VA = "0x311BAC")]
	public PlayerHpRecoveryRequest(byte type, short point)
	{
	}

	[Token(Token = "0x600133C")]
	[Address(RVA = "0x311BD4", Offset = "0x311BD4", VA = "0x311BD4", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
