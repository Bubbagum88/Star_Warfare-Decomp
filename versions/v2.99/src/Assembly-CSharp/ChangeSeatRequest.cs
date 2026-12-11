using Il2CppDummyDll;

[Token(Token = "0x20002B1")]
public class ChangeSeatRequest : Request
{
	[Token(Token = "0x4000FAB")]
	[FieldOffset(Offset = "0x8")]
	public byte seatID;

	[Token(Token = "0x600129E")]
	[Address(RVA = "0x25626C", Offset = "0x25626C", VA = "0x25626C")]
	public ChangeSeatRequest(byte seatId)
	{
	}

	[Token(Token = "0x600129F")]
	[Address(RVA = "0x25628C", Offset = "0x25628C", VA = "0x25628C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
