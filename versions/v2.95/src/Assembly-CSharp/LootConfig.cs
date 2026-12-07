using Il2CppDummyDll;

[Token(Token = "0x0")]
public class LootConfig
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int giveAtWave;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int fromWave;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int toWave;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float rate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float increaseRate;

	[Token(Token = "0xDF8")]
	[Address(RVA = "0x155A54", Offset = "0x155A54", VA = "0x159A54")]
	public LootConfig()
	{
	}
}
