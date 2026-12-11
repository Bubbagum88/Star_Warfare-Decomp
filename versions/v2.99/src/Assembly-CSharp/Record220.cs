using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000238")]
public class Record220 : IRecordset
{
	[Token(Token = "0x4000CD5")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CD6")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000F16")]
	[Address(RVA = "0x375B7C", Offset = "0x375B7C", VA = "0x375B7C")]
	public Record220(UserState user)
	{
	}

	[Token(Token = "0x6000F17")]
	[Address(RVA = "0x375B9C", Offset = "0x375B9C", VA = "0x375B9C", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F18")]
	[Address(RVA = "0x376D60", Offset = "0x376D60", VA = "0x376D60", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
