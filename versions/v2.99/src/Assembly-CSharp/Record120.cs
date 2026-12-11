using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000231")]
public class Record120 : IRecordset
{
	[Token(Token = "0x4000CC6")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CC7")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000EFA")]
	[Address(RVA = "0x331C38", Offset = "0x331C38", VA = "0x331C38")]
	public Record120(UserState user)
	{
	}

	[Token(Token = "0x6000EFB")]
	[Address(RVA = "0x331C58", Offset = "0x331C58", VA = "0x331C58", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000EFC")]
	[Address(RVA = "0x332A60", Offset = "0x332A60", VA = "0x332A60", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
