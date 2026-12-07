using Il2CppDummyDll;

[Token(Token = "0x0")]
public class WeaponAdjuster
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public float angleOffsetH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public float angleOffsetV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float angleScaleV;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float pivotOffset;

	[Token(Token = "0x1F30")]
	[Address(RVA = "0xDDBA4", Offset = "0xDDBA4", VA = "0xE1BA4")]
	public WeaponAdjuster(float aoh, float aov, float asv, float po)
	{
	}
}
