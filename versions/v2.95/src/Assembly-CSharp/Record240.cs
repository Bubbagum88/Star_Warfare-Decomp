using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record240 : IRecordset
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

	[Token(Token = "0xED1")]
	[Address(RVA = "0x171FF8", Offset = "0x171FF8", VA = "0x175FF8")]
	public Record240(UserState user)
	{
	}

	[Token(Token = "0xED3")]
	[Address(RVA = "0x17209C", Offset = "0x17209C", VA = "0x17609C", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xED4")]
	[Address(RVA = "0x172C6C", Offset = "0x172C6C", VA = "0x176C6C", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
