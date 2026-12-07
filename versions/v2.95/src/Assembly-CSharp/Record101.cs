using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record101 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEA5")]
	[Address(RVA = "0x16297C", Offset = "0x16297C", VA = "0x16697C")]
	public Record101(UserState user)
	{
	}

	[Token(Token = "0xEA7")]
	[Address(RVA = "0x1629F8", Offset = "0x1629F8", VA = "0x1669F8", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEA8")]
	[Address(RVA = "0x1632F8", Offset = "0x1632F8", VA = "0x1672F8", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
