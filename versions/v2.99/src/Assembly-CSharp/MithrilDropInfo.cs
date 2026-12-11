using Il2CppDummyDll;

[Token(Token = "0x2000219")]
public class MithrilDropInfo
{
	[Token(Token = "0x4000B76")]
	[FieldOffset(Offset = "0x8")]
	public float dropRate;

	[Token(Token = "0x4000B77")]
	[FieldOffset(Offset = "0xC")]
	public int minDrop;

	[Token(Token = "0x4000B78")]
	[FieldOffset(Offset = "0x10")]
	public int maxDrop;

	[Token(Token = "0x4000B79")]
	[FieldOffset(Offset = "0x14")]
	public float dropRateAttenuation;

	[Token(Token = "0x6000E67")]
	[Address(RVA = "0x2A18E0", Offset = "0x2A18E0", VA = "0x2A18E0")]
	public MithrilDropInfo()
	{
	}
}
