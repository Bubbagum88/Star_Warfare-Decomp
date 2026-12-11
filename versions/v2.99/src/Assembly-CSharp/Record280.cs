using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x200023D")]
public class Record280 : IRecordset
{
	[Token(Token = "0x4000CE0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CE1")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000F2A")]
	[Address(RVA = "0x3838F8", Offset = "0x3838F8", VA = "0x3838F8")]
	public Record280(UserState user)
	{
	}

	[Token(Token = "0x6000F2B")]
	[Address(RVA = "0x383918", Offset = "0x383918", VA = "0x383918", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F2C")]
	[Address(RVA = "0x384F70", Offset = "0x384F70", VA = "0x384F70", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
