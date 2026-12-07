using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record110 : IRecordset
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

	[Token(Token = "0xEA9")]
	[Address(RVA = "0x164818", Offset = "0x164818", VA = "0x168818")]
	public Record110(UserState user)
	{
	}

	[Token(Token = "0xEAB")]
	[Address(RVA = "0x1648BC", Offset = "0x1648BC", VA = "0x1688BC", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEAC")]
	[Address(RVA = "0x164FD8", Offset = "0x164FD8", VA = "0x168FD8", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
