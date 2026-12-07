using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record272 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEE9")]
	[Address(RVA = "0x17BA80", Offset = "0x17BA80", VA = "0x17FA80")]
	public Record272(UserState user)
	{
	}

	[Token(Token = "0xEEB")]
	[Address(RVA = "0x17BAFC", Offset = "0x17BAFC", VA = "0x17FAFC", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEEC")]
	[Address(RVA = "0x17C714", Offset = "0x17C714", VA = "0x180714", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
