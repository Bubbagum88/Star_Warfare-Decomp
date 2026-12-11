using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x200023A")]
public class Record240 : IRecordset
{
	[Token(Token = "0x4000CD9")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CDA")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x4000CDB")]
	[FieldOffset(Offset = "0x4")]
	public static string versionE;

	[Token(Token = "0x6000F1E")]
	[Address(RVA = "0x37AD7C", Offset = "0x37AD7C", VA = "0x37AD7C")]
	public Record240(UserState user)
	{
	}

	[Token(Token = "0x6000F1F")]
	[Address(RVA = "0x37AD9C", Offset = "0x37AD9C", VA = "0x37AD9C", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F20")]
	[Address(RVA = "0x37C248", Offset = "0x37C248", VA = "0x37C248", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
