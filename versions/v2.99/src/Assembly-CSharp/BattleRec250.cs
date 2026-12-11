using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x200022B")]
public class BattleRec250 : IRecordset
{
	[Token(Token = "0x4000CBE")]
	[FieldOffset(Offset = "0x8")]
	private UserState state;

	[Token(Token = "0x6000EE7")]
	[Address(RVA = "0x250414", Offset = "0x250414", VA = "0x250414")]
	public BattleRec250(UserState state)
	{
	}

	[Token(Token = "0x6000EE8")]
	[Address(RVA = "0x250434", Offset = "0x250434", VA = "0x250434", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000EE9")]
	[Address(RVA = "0x250570", Offset = "0x250570", VA = "0x250570", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
