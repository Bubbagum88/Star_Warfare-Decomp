using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record291 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static string Eversion;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static string EEversion;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static string EEEversion;

	[Token(Token = "0xEF5")]
	[Address(RVA = "0x180848", Offset = "0x180848", VA = "0x184848")]
	public Record291(UserState user)
	{
	}

	[Token(Token = "0xEF7")]
	[Address(RVA = "0x180940", Offset = "0x180940", VA = "0x184940", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEF8")]
	[Address(RVA = "0x1815B0", Offset = "0x1815B0", VA = "0x1855B0", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
