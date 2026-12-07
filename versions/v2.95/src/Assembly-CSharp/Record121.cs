using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record121 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEB1")]
	[Address(RVA = "0x166C68", Offset = "0x166C68", VA = "0x16AC68")]
	public Record121(UserState user)
	{
	}

	[Token(Token = "0xEB3")]
	[Address(RVA = "0x166CE4", Offset = "0x166CE4", VA = "0x16ACE4", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEB4")]
	[Address(RVA = "0x16751C", Offset = "0x16751C", VA = "0x16B51C", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
