using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x200023B")]
public class Record260 : IRecordset
{
	[Token(Token = "0x4000CDC")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CDD")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000F22")]
	[Address(RVA = "0x37DBDC", Offset = "0x37DBDC", VA = "0x37DBDC")]
	public Record260(UserState user)
	{
	}

	[Token(Token = "0x6000F23")]
	[Address(RVA = "0x37DBFC", Offset = "0x37DBFC", VA = "0x37DBFC", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F24")]
	[Address(RVA = "0x37F0A8", Offset = "0x37F0A8", VA = "0x37F0A8", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
