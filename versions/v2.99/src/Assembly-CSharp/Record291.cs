using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x200023F")]
public class Record291 : IRecordset
{
	[Token(Token = "0x4000CE4")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CE5")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x4000CE6")]
	[FieldOffset(Offset = "0x4")]
	public static string Eversion;

	[Token(Token = "0x4000CE7")]
	[FieldOffset(Offset = "0x8")]
	public static string EEversion;

	[Token(Token = "0x4000CE8")]
	[FieldOffset(Offset = "0xC")]
	public static string EEEversion;

	[Token(Token = "0x4000CE9")]
	[FieldOffset(Offset = "0x10")]
	public static string EEEEversion;

	[Token(Token = "0x6000F32")]
	[Address(RVA = "0x389A68", Offset = "0x389A68", VA = "0x389A68")]
	public Record291(UserState user)
	{
	}

	[Token(Token = "0x6000F33")]
	[Address(RVA = "0x389A88", Offset = "0x389A88", VA = "0x389A88", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F34")]
	[Address(RVA = "0x38B0E0", Offset = "0x38B0E0", VA = "0x38B0E0", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
