using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class TDMState : IBattleState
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

	[Token(Token = "0xD7B")]
	[Address(RVA = "0x150CB8", Offset = "0x150CB8", VA = "0x154CB8")]
	public TDMState()
	{
	}

	[Token(Token = "0xD7C")]
	[Address(RVA = "0x1512C8", Offset = "0x1512C8", VA = "0x1552C8", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0xD7D")]
	[Address(RVA = "0x1512D8", Offset = "0x1512D8", VA = "0x1552D8", Slot = "5")]
	public void Save(BinaryWriter bw)
	{
	}

	[Token(Token = "0xD7E")]
	[Address(RVA = "0x15135C", Offset = "0x15135C", VA = "0x15535C", Slot = "6")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0xD7F")]
	[Address(RVA = "0x1513D4", Offset = "0x1513D4", VA = "0x1553D4", Slot = "7")]
	public void WriteToBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xD80")]
	[Address(RVA = "0x15141C", Offset = "0x15141C", VA = "0x15541C", Slot = "8")]
	public void ReadFromBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xD81")]
	[Address(RVA = "0x151460", Offset = "0x151460", VA = "0x155460", Slot = "9")]
	public void SetState(IBattleState state)
	{
	}

	[Token(Token = "0xD82")]
	[Address(RVA = "0x1514CC", Offset = "0x1514CC", VA = "0x1554CC")]
	public void SetMaxKills(int kills)
	{
	}

	[Token(Token = "0xD83")]
	[Address(RVA = "0x1514E4", Offset = "0x1514E4", VA = "0x1554E4")]
	public void AddTotalKills(int kills)
	{
	}

	[Token(Token = "0xD84")]
	[Address(RVA = "0x1514EC", Offset = "0x1514EC", VA = "0x1554EC")]
	public void AtomicWins()
	{
	}

	[Token(Token = "0xD85")]
	[Address(RVA = "0x1514F4", Offset = "0x1514F4", VA = "0x1554F4")]
	public void AtomicLoses()
	{
	}

	[Token(Token = "0xD86")]
	[Address(RVA = "0x1514FC", Offset = "0x1514FC", VA = "0x1554FC")]
	public void AddTotalScore(int score)
	{
	}
}
