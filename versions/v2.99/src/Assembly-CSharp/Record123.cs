using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000234")]
public class Record123 : IRecordset
{
	[Token(Token = "0x4000CCC")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CCD")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x4000CCE")]
	[FieldOffset(Offset = "0x4")]
	public static string versionE;

	[Token(Token = "0x6000F06")]
	[Address(RVA = "0x338748", Offset = "0x338748", VA = "0x338748")]
	public Record123(UserState user)
	{
	}

	[Token(Token = "0x6000F07")]
	[Address(RVA = "0x338768", Offset = "0x338768", VA = "0x338768", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F08")]
	[Address(RVA = "0x3398C0", Offset = "0x3398C0", VA = "0x3398C0", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
