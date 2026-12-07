using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record270 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEE1")]
	[Address(RVA = "0x17866C", Offset = "0x17866C", VA = "0x17C66C")]
	public Record270(UserState user)
	{
	}

	[Token(Token = "0xEE3")]
	[Address(RVA = "0x1786E8", Offset = "0x1786E8", VA = "0x17C6E8", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEE4")]
	[Address(RVA = "0x1792E0", Offset = "0x1792E0", VA = "0x17D2E0", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
