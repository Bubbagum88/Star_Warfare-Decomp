using Il2CppDummyDll;

[Token(Token = "0x20002F7")]
public class PlayerUploadStatisticsRequest : Request
{
	[Token(Token = "0x4001103")]
	[FieldOffset(Offset = "0x8")]
	protected int killCash;

	[Token(Token = "0x4001104")]
	[FieldOffset(Offset = "0xC")]
	protected int pickupCash;

	[Token(Token = "0x4001105")]
	[FieldOffset(Offset = "0x10")]
	protected int pickupEnegy;

	[Token(Token = "0x4001106")]
	[FieldOffset(Offset = "0x14")]
	protected int comboCash;

	[Token(Token = "0x4001107")]
	[FieldOffset(Offset = "0x18")]
	protected int bossCash;

	[Token(Token = "0x4001108")]
	[FieldOffset(Offset = "0x1C")]
	protected int bossMithril;

	[Token(Token = "0x600134B")]
	[Address(RVA = "0x319B60", Offset = "0x319B60", VA = "0x319B60")]
	public PlayerUploadStatisticsRequest(int kc, int pc, int pe, int cc, int bc, int bm)
	{
	}

	[Token(Token = "0x600134C")]
	[Address(RVA = "0x319BA8", Offset = "0x319BA8", VA = "0x319BA8", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
