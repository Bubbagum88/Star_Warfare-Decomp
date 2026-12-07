using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record271 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEE5")]
	[Address(RVA = "0x17A0A0", Offset = "0x17A0A0", VA = "0x17E0A0")]
	public Record271(UserState user)
	{
	}

	[Token(Token = "0xEE7")]
	[Address(RVA = "0x17A11C", Offset = "0x17A11C", VA = "0x17E11C", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEE8")]
	[Address(RVA = "0x17AD34", Offset = "0x17AD34", VA = "0x17ED34", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
