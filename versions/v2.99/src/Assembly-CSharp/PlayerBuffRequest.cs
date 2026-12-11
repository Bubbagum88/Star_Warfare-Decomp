using Il2CppDummyDll;

[Token(Token = "0x20002EA")]
public class PlayerBuffRequest : Request
{
	[Token(Token = "0x40010CC")]
	[FieldOffset(Offset = "0x8")]
	protected byte buffID;

	[Token(Token = "0x600132C")]
	[Address(RVA = "0x30D458", Offset = "0x30D458", VA = "0x30D458")]
	public PlayerBuffRequest(byte buffID)
	{
	}

	[Token(Token = "0x600132D")]
	[Address(RVA = "0x30D478", Offset = "0x30D478", VA = "0x30D478", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
