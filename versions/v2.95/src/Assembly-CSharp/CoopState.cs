using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class CoopState : IBattleState
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int maxTotalKills;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int maxKills;

	[Token(Token = "0xD60")]
	[Address(RVA = "0x150CA8", Offset = "0x150CA8", VA = "0x154CA8")]
	public CoopState()
	{
	}

	[Token(Token = "0xD61")]
	[Address(RVA = "0x150F0C", Offset = "0x150F0C", VA = "0x154F0C", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0xD62")]
	[Address(RVA = "0x150F18", Offset = "0x150F18", VA = "0x154F18", Slot = "5")]
	public void Save(BinaryWriter bw)
	{
	}

	[Token(Token = "0xD63")]
	[Address(RVA = "0x150F58", Offset = "0x150F58", VA = "0x154F58", Slot = "6")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0xD64")]
	[Address(RVA = "0x150F94", Offset = "0x150F94", VA = "0x154F94", Slot = "9")]
	public void SetState(IBattleState state)
	{
	}

	[Token(Token = "0xD65")]
	[Address(RVA = "0x150FF4", Offset = "0x150FF4", VA = "0x154FF4", Slot = "7")]
	public void WriteToBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xD66")]
	[Address(RVA = "0x15101C", Offset = "0x15101C", VA = "0x15501C", Slot = "8")]
	public void ReadFromBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xD67")]
	[Address(RVA = "0x151040", Offset = "0x151040", VA = "0x155040")]
	public void SetMaxKills(int kills)
	{
	}

	[Token(Token = "0xD68")]
	[Address(RVA = "0x151064", Offset = "0x151064", VA = "0x155064")]
	public void AddTotalKills(int kills)
	{
	}
}
