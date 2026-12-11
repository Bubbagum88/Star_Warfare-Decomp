using Il2CppDummyDll;

[Token(Token = "0x200020B")]
public class PlayerConfig
{
	[Token(Token = "0x4000B2A")]
	[FieldOffset(Offset = "0x8")]
	public float hp;

	[Token(Token = "0x4000B2B")]
	[FieldOffset(Offset = "0xC")]
	public float walkSpeed;

	[Token(Token = "0x4000B2C")]
	[FieldOffset(Offset = "0x10")]
	public int upgradeArmorPrice;

	[Token(Token = "0x4000B2D")]
	[FieldOffset(Offset = "0x14")]
	public float upPriceFactor;

	[Token(Token = "0x4000B2E")]
	[FieldOffset(Offset = "0x18")]
	public int maxArmorLevel;

	[Token(Token = "0x6000E42")]
	[Address(RVA = "0x30DAD8", Offset = "0x30DAD8", VA = "0x30DAD8")]
	public PlayerConfig()
	{
	}
}
