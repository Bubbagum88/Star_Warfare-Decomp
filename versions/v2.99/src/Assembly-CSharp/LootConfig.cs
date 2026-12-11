using Il2CppDummyDll;

[Token(Token = "0x200020E")]
public class LootConfig
{
	[Token(Token = "0x4000B3D")]
	[FieldOffset(Offset = "0x8")]
	public int giveAtWave;

	[Token(Token = "0x4000B3E")]
	[FieldOffset(Offset = "0xC")]
	public int fromWave;

	[Token(Token = "0x4000B3F")]
	[FieldOffset(Offset = "0x10")]
	public int toWave;

	[Token(Token = "0x4000B40")]
	[FieldOffset(Offset = "0x14")]
	public float rate;

	[Token(Token = "0x4000B41")]
	[FieldOffset(Offset = "0x18")]
	public float increaseRate;

	[Token(Token = "0x6000E45")]
	[Address(RVA = "0x213AE8", Offset = "0x213AE8", VA = "0x213AE8")]
	public LootConfig()
	{
	}
}
