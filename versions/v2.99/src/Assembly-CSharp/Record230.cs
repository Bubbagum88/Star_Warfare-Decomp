using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000239")]
public class Record230 : IRecordset
{
	[Token(Token = "0x4000CD7")]
	[FieldOffset(Offset = "0x8")]
	private UserState user;

	[Token(Token = "0x4000CD8")]
	[FieldOffset(Offset = "0x0")]
	public static string version;

	[Token(Token = "0x6000F1A")]
	[Address(RVA = "0x37847C", Offset = "0x37847C", VA = "0x37847C")]
	public Record230(UserState user)
	{
	}

	[Token(Token = "0x6000F1B")]
	[Address(RVA = "0x37849C", Offset = "0x37849C", VA = "0x37849C", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000F1C")]
	[Address(RVA = "0x379660", Offset = "0x379660", VA = "0x379660", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
