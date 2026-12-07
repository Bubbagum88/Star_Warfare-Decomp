using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record211 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEC5")]
	[Address(RVA = "0x16DB00", Offset = "0x16DB00", VA = "0x171B00")]
	public Record211(UserState user)
	{
	}

	[Token(Token = "0xEC7")]
	[Address(RVA = "0x16DB7C", Offset = "0x16DB7C", VA = "0x171B7C", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEC8")]
	[Address(RVA = "0x16E58C", Offset = "0x16E58C", VA = "0x17258C", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
