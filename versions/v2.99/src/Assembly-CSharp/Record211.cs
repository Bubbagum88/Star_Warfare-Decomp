using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000237")]
public class Record211 : IRecordset
{
	[Token(Token = "0x4000CD3")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CD4")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000F12")]
	[Address(RVA = "0x37327C", Offset = "0x37327C", VA = "0x37327C")]
	public Record211(UserState user)
	{
	}

	[Token(Token = "0x6000F13")]
	[Address(RVA = "0x37329C", Offset = "0x37329C", VA = "0x37329C", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F14")]
	[Address(RVA = "0x374460", Offset = "0x374460", VA = "0x374460", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
