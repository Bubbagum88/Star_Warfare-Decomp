using Il2CppDummyDll;

[Token(Token = "0x200020A")]
public class GlobalConfig
{
	[Token(Token = "0x4000B27")]
	[FieldOffset(Offset = "0x8")]
	public int startMoney;

	[Token(Token = "0x4000B28")]
	[FieldOffset(Offset = "0xC")]
	public int enemyLimit;

	[Token(Token = "0x4000B29")]
	[FieldOffset(Offset = "0x10")]
	public float resolution;

	[Token(Token = "0x6000E41")]
	[Address(RVA = "0x153C9C", Offset = "0x153C9C", VA = "0x153C9C")]
	public GlobalConfig()
	{
	}
}
