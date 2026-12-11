using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000230")]
public class Record110 : IRecordset
{
	[Token(Token = "0x4000CC3")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CC4")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x4000CC5")]
	[FieldOffset(Offset = "0x4")]
	public static string versionE;

	[Token(Token = "0x6000EF6")]
	[Address(RVA = "0x32FD48", Offset = "0x32FD48", VA = "0x32FD48")]
	public Record110(UserState user)
	{
	}

	[Token(Token = "0x6000EF7")]
	[Address(RVA = "0x32FD68", Offset = "0x32FD68", VA = "0x32FD68", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000EF8")]
	[Address(RVA = "0x330A28", Offset = "0x330A28", VA = "0x330A28", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
