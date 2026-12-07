using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record250 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static string versionE;

	[Token(Token = "0xED9")]
	[Address(RVA = "0x175354", Offset = "0x175354", VA = "0x179354")]
	public Record250(UserState user)
	{
	}

	[Token(Token = "0xEDB")]
	[Address(RVA = "0x1753F8", Offset = "0x1753F8", VA = "0x1793F8", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEDC")]
	[Address(RVA = "0x175F94", Offset = "0x175F94", VA = "0x179F94", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
