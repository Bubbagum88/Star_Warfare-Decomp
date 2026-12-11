using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000232")]
public class Record121 : IRecordset
{
	[Token(Token = "0x4000CC8")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CC9")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000EFE")]
	[Address(RVA = "0x333DBC", Offset = "0x333DBC", VA = "0x333DBC")]
	public Record121(UserState user)
	{
	}

	[Token(Token = "0x6000EFF")]
	[Address(RVA = "0x333DDC", Offset = "0x333DDC", VA = "0x333DDC", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F00")]
	[Address(RVA = "0x334BE4", Offset = "0x334BE4", VA = "0x334BE4", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
