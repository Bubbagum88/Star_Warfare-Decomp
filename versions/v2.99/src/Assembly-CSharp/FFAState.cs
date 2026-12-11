using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000204")]
public class FFAState : IBattleState
{
	[Token(Token = "0x4000AF1")]
	[FieldOffset(Offset = "0x8")]
	public int maxKills;

	[Token(Token = "0x4000AF2")]
	[FieldOffset(Offset = "0xC")]
	public int maxTotalKills;

	[Token(Token = "0x4000AF3")]
	[FieldOffset(Offset = "0x10")]
	public int wins;

	[Token(Token = "0x4000AF4")]
	[FieldOffset(Offset = "0x14")]
	public int loses;

	[Token(Token = "0x4000AF5")]
	[FieldOffset(Offset = "0x18")]
	public int score;

	[Token(Token = "0x6000DE4")]
	[Address(RVA = "0x238580", Offset = "0x238580", VA = "0x238580")]
	public FFAState()
	{
	}

	[Token(Token = "0x6000DE5")]
	[Address(RVA = "0x238588", Offset = "0x238588", VA = "0x238588", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x6000DE6")]
	[Address(RVA = "0x2385A0", Offset = "0x2385A0", VA = "0x2385A0", Slot = "5")]
	public void Save(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000DE7")]
	[Address(RVA = "0x23867C", Offset = "0x23867C", VA = "0x23867C", Slot = "6")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x6000DE8")]
	[Address(RVA = "0x23876C", Offset = "0x23876C", VA = "0x23876C", Slot = "7")]
	public void WriteToBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000DE9")]
	[Address(RVA = "0x238848", Offset = "0x238848", VA = "0x238848", Slot = "8")]
	public void ReadFromBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000DEA")]
	[Address(RVA = "0x23890C", Offset = "0x23890C", VA = "0x23890C", Slot = "9")]
	public void SetState(IBattleState state)
	{
	}

	[Token(Token = "0x6000DEB")]
	[Address(RVA = "0x238A44", Offset = "0x238A44", VA = "0x238A44")]
	public void SetMaxKills(int kills)
	{
	}

	[Token(Token = "0x6000DEC")]
	[Address(RVA = "0x238ADC", Offset = "0x238ADC", VA = "0x238ADC")]
	public void AddTotalKills(int kills)
	{
	}

	[Token(Token = "0x6000DED")]
	[Address(RVA = "0x238AEC", Offset = "0x238AEC", VA = "0x238AEC")]
	public void AtomicWins()
	{
	}

	[Token(Token = "0x6000DEE")]
	[Address(RVA = "0x238AFC", Offset = "0x238AFC", VA = "0x238AFC")]
	public void AtomicLoses()
	{
	}

	[Token(Token = "0x6000DEF")]
	[Address(RVA = "0x238B0C", Offset = "0x238B0C", VA = "0x238B0C")]
	public void AddTotalScore(int score)
	{
	}
}
