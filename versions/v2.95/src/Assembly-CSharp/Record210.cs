using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Record210 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0xEC1")]
	[Address(RVA = "0x16C454", Offset = "0x16C454", VA = "0x170454")]
	public Record210(UserState user)
	{
	}

	[Token(Token = "0xEC3")]
	[Address(RVA = "0x16C4D0", Offset = "0x16C4D0", VA = "0x1704D0", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEC4")]
	[Address(RVA = "0x16CEB4", Offset = "0x16CEB4", VA = "0x170EB4", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
