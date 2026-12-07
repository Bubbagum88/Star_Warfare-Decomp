using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UploadOperatingInfo : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private int mithrilRebirthTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private int expendDollar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private string udid;

	[Token(Token = "0x12D5")]
	[Address(RVA = "0x1A77E8", Offset = "0x1A77E8", VA = "0x1AB7E8")]
	public UploadOperatingInfo(int rebirthTime, int expendDols, string udid)
	{
	}

	[Token(Token = "0x12D6")]
	[Address(RVA = "0x1A780C", Offset = "0x1A780C", VA = "0x1AB80C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
