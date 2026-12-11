using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x200022A")]
public class BattleRec120 : IRecordset
{
	[Token(Token = "0x4000CBD")]
	[FieldOffset(Offset = "0x8")]
	private UserState state;

	[Token(Token = "0x6000EE4")]
	[Address(RVA = "0x25017C", Offset = "0x25017C", VA = "0x25017C")]
	public BattleRec120(UserState state)
	{
	}

	[Token(Token = "0x6000EE5")]
	[Address(RVA = "0x25019C", Offset = "0x25019C", VA = "0x25019C", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000EE6")]
	[Address(RVA = "0x2502D8", Offset = "0x2502D8", VA = "0x2502D8", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
