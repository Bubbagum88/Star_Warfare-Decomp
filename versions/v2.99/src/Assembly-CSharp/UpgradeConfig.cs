using Il2CppDummyDll;

[Token(Token = "0x2000210")]
public class UpgradeConfig
{
	[Token(Token = "0x4000B43")]
	[FieldOffset(Offset = "0x8")]
	public float baseData;

	[Token(Token = "0x4000B44")]
	[FieldOffset(Offset = "0xC")]
	public float upFactor;

	[Token(Token = "0x4000B45")]
	[FieldOffset(Offset = "0x10")]
	public float basePrice;

	[Token(Token = "0x4000B46")]
	[FieldOffset(Offset = "0x14")]
	public float upPriceFactor;

	[Token(Token = "0x4000B47")]
	[FieldOffset(Offset = "0x18")]
	public float maxLevel;

	[Token(Token = "0x6000E47")]
	[Address(RVA = "0x2B44E0", Offset = "0x2B44E0", VA = "0x2B44E0")]
	public UpgradeConfig()
	{
	}
}
