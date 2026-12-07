using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record220 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEC9")]
	[Address(RVA = "0x16F208", Offset = "0x16F208", VA = "0x173208")]
	public Record220(UserState user)
	{
	}

	[Token(Token = "0xECB")]
	[Address(RVA = "0x16F284", Offset = "0x16F284", VA = "0x173284", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xECC")]
	[Address(RVA = "0x16FC8C", Offset = "0x16FC8C", VA = "0x173C8C", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
