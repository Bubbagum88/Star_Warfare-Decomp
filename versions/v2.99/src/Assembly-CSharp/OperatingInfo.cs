using Il2CppDummyDll;

[Token(Token = "0x20002B0")]
public class OperatingInfo : IOperating
{
	[Token(Token = "0x4000FA8")]
	[FieldOffset(Offset = "0x8")]
	public int MithrilRebirthTime;

	[Token(Token = "0x4000FA9")]
	[FieldOffset(Offset = "0xC")]
	public int payDollars;

	[Token(Token = "0x4000FAA")]
	[FieldOffset(Offset = "0x10")]
	public string UDID;

	[Token(Token = "0x600129C")]
	[Address(RVA = "0x2EB7C8", Offset = "0x2EB7C8", VA = "0x2EB7C8")]
	public OperatingInfo()
	{
	}

	[Token(Token = "0x600129D")]
	[Address(RVA = "0x2EB868", Offset = "0x2EB868", VA = "0x2EB868", Slot = "4")]
	public void WriteToBuffer(BytesBuffer buffer)
	{
	}
}
