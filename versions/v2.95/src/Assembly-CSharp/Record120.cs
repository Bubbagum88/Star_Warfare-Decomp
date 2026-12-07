using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record120 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEAD")]
	[Address(RVA = "0x1658E8", Offset = "0x1658E8", VA = "0x1698E8")]
	public Record120(UserState user)
	{
	}

	[Token(Token = "0xEAF")]
	[Address(RVA = "0x165964", Offset = "0x165964", VA = "0x169964", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEB0")]
	[Address(RVA = "0x1661BC", Offset = "0x1661BC", VA = "0x16A1BC", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
