using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record260 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEDD")]
	[Address(RVA = "0x176CF4", Offset = "0x176CF4", VA = "0x17ACF4")]
	public Record260(UserState user)
	{
	}

	[Token(Token = "0xEDF")]
	[Address(RVA = "0x176D70", Offset = "0x176D70", VA = "0x17AD70", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEE0")]
	[Address(RVA = "0x17790C", Offset = "0x17790C", VA = "0x17B90C", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
