using Il2CppDummyDll;

[Token(Token = "0x20002F8")]
public class PlayerUseItemRequest : Request
{
	[Token(Token = "0x4001109")]
	[FieldOffset(Offset = "0x8")]
	protected byte bagIndex;

	[Token(Token = "0x400110A")]
	[FieldOffset(Offset = "0x9")]
	protected byte itemID;

	[Token(Token = "0x400110B")]
	[FieldOffset(Offset = "0xA")]
	protected byte buffValue;

	[Token(Token = "0x600134D")]
	[Address(RVA = "0x31A004", Offset = "0x31A004", VA = "0x31A004")]
	public PlayerUseItemRequest(byte bagIndex, byte itemID, byte buffValue)
	{
	}

	[Token(Token = "0x600134E")]
	[Address(RVA = "0x31A034", Offset = "0x31A034", VA = "0x31A034", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
