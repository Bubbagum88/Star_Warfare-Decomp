using Il2CppDummyDll;

[Token(Token = "0x2000306")]
public class VSUploadStatisticsRequest : Request
{
	[Token(Token = "0x400116E")]
	[FieldOffset(Offset = "0x8")]
	protected short kills;

	[Token(Token = "0x400116F")]
	[FieldOffset(Offset = "0xA")]
	protected short death;

	[Token(Token = "0x4001170")]
	[FieldOffset(Offset = "0xC")]
	protected short assist;

	[Token(Token = "0x4001171")]
	[FieldOffset(Offset = "0x10")]
	protected int score;

	[Token(Token = "0x4001172")]
	[FieldOffset(Offset = "0x14")]
	protected int bonus;

	[Token(Token = "0x4001173")]
	[FieldOffset(Offset = "0x18")]
	protected int cashRewards;

	[Token(Token = "0x4001174")]
	[FieldOffset(Offset = "0x1C")]
	protected short secureFlags;

	[Token(Token = "0x4001175")]
	[FieldOffset(Offset = "0x1E")]
	protected short assistFlags;

	[Token(Token = "0x4001176")]
	[FieldOffset(Offset = "0x20")]
	protected short assistVIP;

	[Token(Token = "0x4001177")]
	[FieldOffset(Offset = "0x22")]
	protected short giftHitCMI;

	[Token(Token = "0x6001369")]
	[Address(RVA = "0x2CD938", Offset = "0x2CD938", VA = "0x2CD938")]
	public VSUploadStatisticsRequest(short k, short d, short a, int s, int b, int c, short f, short af, short av, short gh)
	{
	}

	[Token(Token = "0x600136A")]
	[Address(RVA = "0x2CD994", Offset = "0x2CD994", VA = "0x2CD994", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
