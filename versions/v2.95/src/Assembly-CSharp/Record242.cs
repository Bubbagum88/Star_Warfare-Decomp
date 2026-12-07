using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record242 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xED5")]
	[Address(RVA = "0x1739CC", Offset = "0x1739CC", VA = "0x1779CC")]
	public Record242(UserState user)
	{
	}

	[Token(Token = "0xED7")]
	[Address(RVA = "0x173A48", Offset = "0x173A48", VA = "0x177A48", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xED8")]
	[Address(RVA = "0x1745EC", Offset = "0x1745EC", VA = "0x1785EC", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
