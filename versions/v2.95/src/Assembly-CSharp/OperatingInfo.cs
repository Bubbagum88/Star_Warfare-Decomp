using Il2CppDummyDll;

[Token(Token = "0x0")]
public class OperatingInfo : IOperating
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int MithrilRebirthTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int payDollars;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public string UDID;

	[Token(Token = "0x12A1")]
	[Address(RVA = "0x1A5EFC", Offset = "0x1A5EFC", VA = "0x1A9EFC")]
	public OperatingInfo()
	{
	}

	[Token(Token = "0x12A2")]
	[Address(RVA = "0x1A5F6C", Offset = "0x1A5F6C", VA = "0x1A9F6C", Slot = "4")]
	public void WriteToBuffer(BytesBuffer buffer)
	{
	}
}
