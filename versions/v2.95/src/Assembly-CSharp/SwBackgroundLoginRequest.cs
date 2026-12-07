using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SwBackgroundLoginRequest : SwLoginRequest
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected long mReceiveNextLoginInterval;

	[Token(Token = "0x1278")]
	[Address(RVA = "0x1A45FC", Offset = "0x1A45FC", VA = "0x1A85FC")]
	public SwBackgroundLoginRequest()
	{
	}

	[Token(Token = "0x1279")]
	[Address(RVA = "0x1A4604", Offset = "0x1A4604", VA = "0x1A8604", Slot = "5")]
	protected override string GetUrl()
	{
		return null;
	}

	[Token(Token = "0x127A")]
	[Address(RVA = "0x1A4DE4", Offset = "0x1A4DE4", VA = "0x1A8DE4", Slot = "6")]
	protected override void ReadData(BytesBuffer bb)
	{
	}

	[Token(Token = "0x127B")]
	[Address(RVA = "0x1A4E68", Offset = "0x1A4E68", VA = "0x1A8E68", Slot = "7")]
	public override void ProcessLogic()
	{
	}
}
