using Il2CppDummyDll;

[Token(Token = "0x0")]
public class ChangeSeatRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public byte seatID;

	[Token(Token = "0x12A3")]
	[Address(RVA = "0x1A5FFC", Offset = "0x1A5FFC", VA = "0x1A9FFC")]
	public ChangeSeatRequest(byte seatId)
	{
	}

	[Token(Token = "0x12A4")]
	[Address(RVA = "0x1A6010", Offset = "0x1A6010", VA = "0x1AA010", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
