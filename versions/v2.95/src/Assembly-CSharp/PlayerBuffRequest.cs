using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerBuffRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte buffID;

	[Token(Token = "0x1331")]
	[Address(RVA = "0x1AC5D4", Offset = "0x1AC5D4", VA = "0x1B05D4")]
	public PlayerBuffRequest(byte buffID)
	{
	}

	[Token(Token = "0x1332")]
	[Address(RVA = "0x1AC5E8", Offset = "0x1AC5E8", VA = "0x1B05E8", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
