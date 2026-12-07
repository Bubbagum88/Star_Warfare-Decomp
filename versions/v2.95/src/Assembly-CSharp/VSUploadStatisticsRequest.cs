using Il2CppDummyDll;

[Token(Token = "0x0")]
public class VSUploadStatisticsRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short kills;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected short death;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected short assist;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int score;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int bonus;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int cashRewards;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected short secureFlags;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1E")]
	protected short assistFlags;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected short assistVIP;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x22")]
	protected short giftHitCMI;

	[Token(Token = "0x136E")]
	[Address(RVA = "0x1AF1BC", Offset = "0x1AF1BC", VA = "0x1B31BC")]
	public VSUploadStatisticsRequest(short k, short d, short a, int s, int b, int c, short f, short af, short av, short gh)
	{
	}

	[Token(Token = "0x136F")]
	[Address(RVA = "0x1AF204", Offset = "0x1AF204", VA = "0x1B3204", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
