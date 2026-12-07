using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerConfig
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public float hp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public float walkSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int upgradeArmorPrice;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float upPriceFactor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public int maxArmorLevel;

	[Token(Token = "0xDF5")]
	[Address(RVA = "0x155A3C", Offset = "0x155A3C", VA = "0x159A3C")]
	public PlayerConfig()
	{
	}
}
