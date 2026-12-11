using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000233")]
public class Record122 : IRecordset
{
	[Token(Token = "0x4000CCA")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CCB")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000F02")]
	[Address(RVA = "0x335F40", Offset = "0x335F40", VA = "0x335F40")]
	public Record122(UserState user)
	{
	}

	[Token(Token = "0x6000F03")]
	[Address(RVA = "0x335F60", Offset = "0x335F60", VA = "0x335F60", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F04")]
	[Address(RVA = "0x3370B8", Offset = "0x3370B8", VA = "0x3370B8", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
