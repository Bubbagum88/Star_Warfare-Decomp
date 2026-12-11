using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000235")]
public class Record200 : IRecordset
{
	[Token(Token = "0x4000CCF")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CD0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000F0A")]
	[Address(RVA = "0x33AF6C", Offset = "0x33AF6C", VA = "0x33AF6C")]
	public Record200(UserState user)
	{
	}

	[Token(Token = "0x6000F0B")]
	[Address(RVA = "0x33AF8C", Offset = "0x33AF8C", VA = "0x33AF8C", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F0C")]
	[Address(RVA = "0x33C11C", Offset = "0x33C11C", VA = "0x33C11C", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
