using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record122 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEB5")]
	[Address(RVA = "0x167F28", Offset = "0x167F28", VA = "0x16BF28")]
	public Record122(UserState user)
	{
	}

	[Token(Token = "0xEB7")]
	[Address(RVA = "0x167FA4", Offset = "0x167FA4", VA = "0x16BFA4", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEB8")]
	[Address(RVA = "0x168990", Offset = "0x168990", VA = "0x16C990", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
