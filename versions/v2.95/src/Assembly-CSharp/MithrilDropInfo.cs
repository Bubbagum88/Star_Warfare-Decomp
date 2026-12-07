using Il2CppDummyDll;

[Token(Token = "0x0")]
public class MithrilDropInfo
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public float dropRate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int minDrop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int maxDrop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float dropRateAttenuation;

	[Token(Token = "0xE1A")]
	[Address(RVA = "0x157DF8", Offset = "0x157DF8", VA = "0x15BDF8")]
	public MithrilDropInfo()
	{
	}
}
