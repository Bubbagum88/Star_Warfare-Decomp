using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class BattleRec250 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private UserState state;

	[Token(Token = "0xE9A")]
	[Address(RVA = "0x1626F4", Offset = "0x1626F4", VA = "0x1666F4")]
	public BattleRec250(UserState state)
	{
	}

	[Token(Token = "0xE9B")]
	[Address(RVA = "0x162708", Offset = "0x162708", VA = "0x166708", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xE9C")]
	[Address(RVA = "0x16279C", Offset = "0x16279C", VA = "0x16679C", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
