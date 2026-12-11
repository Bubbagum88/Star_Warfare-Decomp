using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x200023E")]
public class Record290 : IRecordset
{
	[Token(Token = "0x4000CE2")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CE3")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000F2E")]
	[Address(RVA = "0x3869B0", Offset = "0x3869B0", VA = "0x3869B0")]
	public Record290(UserState user)
	{
	}

	[Token(Token = "0x6000F2F")]
	[Address(RVA = "0x3869D0", Offset = "0x3869D0", VA = "0x3869D0", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F30")]
	[Address(RVA = "0x388028", Offset = "0x388028", VA = "0x388028", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
