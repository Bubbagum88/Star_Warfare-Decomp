using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerUseItemRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte bagIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	protected byte itemID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected byte buffValue;

	[Token(Token = "0x1352")]
	[Address(RVA = "0x1ADBFC", Offset = "0x1ADBFC", VA = "0x1B1BFC")]
	public PlayerUseItemRequest(byte bagIndex, byte itemID, byte buffValue)
	{
	}

	[Token(Token = "0x1353")]
	[Address(RVA = "0x1ADC20", Offset = "0x1ADC20", VA = "0x1B1C20", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
