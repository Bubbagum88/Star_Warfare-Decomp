using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record280 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static string Eversion;

	[Token(Token = "0xEED")]
	[Address(RVA = "0x17D460", Offset = "0x17D460", VA = "0x181460")]
	public Record280(UserState user)
	{
	}

	[Token(Token = "0xEEF")]
	[Address(RVA = "0x17D504", Offset = "0x17D504", VA = "0x181504", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEF0")]
	[Address(RVA = "0x17E11C", Offset = "0x17E11C", VA = "0x18211C", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
