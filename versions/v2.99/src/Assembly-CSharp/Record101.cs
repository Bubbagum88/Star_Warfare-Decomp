using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x200022F")]
public class Record101 : IRecordset
{
	[Token(Token = "0x4000CC1")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CC2")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000EF2")]
	[Address(RVA = "0x32DF98", Offset = "0x32DF98", VA = "0x32DF98")]
	public Record101(UserState user)
	{
	}

	[Token(Token = "0x6000EF3")]
	[Address(RVA = "0x32DFB8", Offset = "0x32DFB8", VA = "0x32DFB8", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000EF4")]
	[Address(RVA = "0x32EC10", Offset = "0x32EC10", VA = "0x32EC10", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
