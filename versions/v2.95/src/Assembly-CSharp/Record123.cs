using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record123 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static string versionE;

	[Token(Token = "0xEB9")]
	[Address(RVA = "0x1696E4", Offset = "0x1696E4", VA = "0x16D6E4")]
	public Record123(UserState user)
	{
	}

	[Token(Token = "0xEBB")]
	[Address(RVA = "0x169788", Offset = "0x169788", VA = "0x16D788", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEBC")]
	[Address(RVA = "0x16A14C", Offset = "0x16A14C", VA = "0x16E14C", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
