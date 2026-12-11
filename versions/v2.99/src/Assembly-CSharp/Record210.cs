using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000236")]
public class Record210 : IRecordset
{
	[Token(Token = "0x4000CD1")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CD2")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000F0E")]
	[Address(RVA = "0x3709F8", Offset = "0x3709F8", VA = "0x3709F8")]
	public Record210(UserState user)
	{
	}

	[Token(Token = "0x6000F0F")]
	[Address(RVA = "0x370A18", Offset = "0x370A18", VA = "0x370A18", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F10")]
	[Address(RVA = "0x371BA8", Offset = "0x371BA8", VA = "0x371BA8", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
