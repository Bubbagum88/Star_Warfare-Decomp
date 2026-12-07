using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class FFAState : IBattleState
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int maxKills;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int maxTotalKills;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int wins;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int loses;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public int score;

	[Token(Token = "0xD69")]
	[Address(RVA = "0x150CB0", Offset = "0x150CB0", VA = "0x154CB0")]
	public FFAState()
	{
	}

	[Token(Token = "0xD6A")]
	[Address(RVA = "0x15108C", Offset = "0x15108C", VA = "0x15508C", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0xD6B")]
	[Address(RVA = "0x15109C", Offset = "0x15109C", VA = "0x15509C", Slot = "5")]
	public void Save(BinaryWriter bw)
	{
	}

	[Token(Token = "0xD6C")]
	[Address(RVA = "0x151120", Offset = "0x151120", VA = "0x155120", Slot = "6")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0xD6D")]
	[Address(RVA = "0x151198", Offset = "0x151198", VA = "0x155198", Slot = "7")]
	public void WriteToBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xD6E")]
	[Address(RVA = "0x1511E0", Offset = "0x1511E0", VA = "0x1551E0", Slot = "8")]
	public void ReadFromBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xD6F")]
	[Address(RVA = "0x151224", Offset = "0x151224", VA = "0x155224", Slot = "9")]
	public void SetState(IBattleState state)
	{
	}

	[Token(Token = "0xD70")]
	[Address(RVA = "0x151290", Offset = "0x151290", VA = "0x155290")]
	public void SetMaxKills(int kills)
	{
	}

	[Token(Token = "0xD71")]
	[Address(RVA = "0x1512A8", Offset = "0x1512A8", VA = "0x1552A8")]
	public void AddTotalKills(int kills)
	{
	}

	[Token(Token = "0xD72")]
	[Address(RVA = "0x1512B0", Offset = "0x1512B0", VA = "0x1552B0")]
	public void AtomicWins()
	{
	}

	[Token(Token = "0xD73")]
	[Address(RVA = "0x1512B8", Offset = "0x1512B8", VA = "0x1552B8")]
	public void AtomicLoses()
	{
	}

	[Token(Token = "0xD74")]
	[Address(RVA = "0x1512C0", Offset = "0x1512C0", VA = "0x1552C0")]
	public void AddTotalScore(int score)
	{
	}
}
