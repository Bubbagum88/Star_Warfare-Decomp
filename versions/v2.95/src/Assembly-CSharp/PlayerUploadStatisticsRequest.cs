using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerUploadStatisticsRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected int killCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int pickupCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int pickupEnegy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int comboCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int bossCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected int bossMithril;

	[Token(Token = "0x1350")]
	[Address(RVA = "0x1ADB18", Offset = "0x1ADB18", VA = "0x1B1B18")]
	public PlayerUploadStatisticsRequest(int kc, int pc, int pe, int cc, int bc, int bm)
	{
	}

	[Token(Token = "0x1351")]
	[Address(RVA = "0x1ADB48", Offset = "0x1ADB48", VA = "0x1B1B48", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
