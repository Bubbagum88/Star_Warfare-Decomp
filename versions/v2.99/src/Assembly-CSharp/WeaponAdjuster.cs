using Il2CppDummyDll;

[Token(Token = "0x2000486")]
public class WeaponAdjuster
{
	[Token(Token = "0x4001F1D")]
	[FieldOffset(Offset = "0x8")]
	public float angleOffsetH;

	[Token(Token = "0x4001F1E")]
	[FieldOffset(Offset = "0xC")]
	public float angleOffsetV;

	[Token(Token = "0x4001F1F")]
	[FieldOffset(Offset = "0x10")]
	public float angleScaleV;

	[Token(Token = "0x4001F20")]
	[FieldOffset(Offset = "0x14")]
	public float pivotOffset;

	[Token(Token = "0x6001F19")]
	[Address(RVA = "0x2D4B20", Offset = "0x2D4B20", VA = "0x2D4B20")]
	public WeaponAdjuster(float aoh, float aov, float asv, float po)
	{
	}
}
