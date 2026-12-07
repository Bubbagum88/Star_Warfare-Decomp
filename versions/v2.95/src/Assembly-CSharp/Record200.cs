using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record200 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEBD")]
	[Address(RVA = "0x16AD98", Offset = "0x16AD98", VA = "0x16ED98")]
	public Record200(UserState user)
	{
	}

	[Token(Token = "0xEBF")]
	[Address(RVA = "0x16AE14", Offset = "0x16AE14", VA = "0x16EE14", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEC0")]
	[Address(RVA = "0x16B800", Offset = "0x16B800", VA = "0x16F800", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
