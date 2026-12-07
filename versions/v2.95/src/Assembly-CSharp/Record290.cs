using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record290 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEF1")]
	[Address(RVA = "0x17EE68", Offset = "0x17EE68", VA = "0x182E68")]
	public Record290(UserState user)
	{
	}

	[Token(Token = "0xEF3")]
	[Address(RVA = "0x17EEE4", Offset = "0x17EEE4", VA = "0x182EE4", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEF4")]
	[Address(RVA = "0x17FAFC", Offset = "0x17FAFC", VA = "0x183AFC", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
