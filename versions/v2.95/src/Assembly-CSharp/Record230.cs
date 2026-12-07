using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record230 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xECD")]
	[Address(RVA = "0x170900", Offset = "0x170900", VA = "0x174900")]
	public Record230(UserState user)
	{
	}

	[Token(Token = "0xECF")]
	[Address(RVA = "0x17097C", Offset = "0x17097C", VA = "0x17497C", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xED0")]
	[Address(RVA = "0x171384", Offset = "0x171384", VA = "0x175384", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
