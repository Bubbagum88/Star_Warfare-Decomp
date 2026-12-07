using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class BattleRec120 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState state;

	[Token(Token = "0xE97")]
	[Address(RVA = "0x1625B0", Offset = "0x1625B0", VA = "0x1665B0")]
	public BattleRec120(UserState state)
	{
	}

	[Token(Token = "0xE98")]
	[Address(RVA = "0x1625C4", Offset = "0x1625C4", VA = "0x1665C4", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xE99")]
	[Address(RVA = "0x162660", Offset = "0x162660", VA = "0x166660", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
