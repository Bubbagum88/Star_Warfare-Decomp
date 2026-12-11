using Il2CppDummyDll;

[Token(Token = "0x20002CA")]
public class UploadOperatingInfo : Request
{
	[Token(Token = "0x4000FEE")]
	[FieldOffset(Offset = "0x8")]
	private int mithrilRebirthTime;

	[Token(Token = "0x4000FEF")]
	[FieldOffset(Offset = "0xC")]
	private int expendDollar;

	[Token(Token = "0x4000FF0")]
	[FieldOffset(Offset = "0x10")]
	private string udid;

	[Token(Token = "0x60012D0")]
	[Address(RVA = "0x2B66C0", Offset = "0x2B66C0", VA = "0x2B66C0")]
	public UploadOperatingInfo(int rebirthTime, int expendDols, string udid)
	{
	}

	[Token(Token = "0x60012D1")]
	[Address(RVA = "0x2B66F0", Offset = "0x2B66F0", VA = "0x2B66F0", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
