using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x200023C")]
public class Record270 : IRecordset
{
	[Token(Token = "0x4000CDE")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CDF")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000F26")]
	[Address(RVA = "0x380A20", Offset = "0x380A20", VA = "0x380A20")]
	public Record270(UserState user)
	{
	}

	[Token(Token = "0x6000F27")]
	[Address(RVA = "0x380A40", Offset = "0x380A40", VA = "0x380A40", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F28")]
	[Address(RVA = "0x381F5C", Offset = "0x381F5C", VA = "0x381F5C", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
