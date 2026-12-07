using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class VIPState : IBattleState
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

	[Token(Token = "0xD87")]
	[Address(RVA = "0x150CC0", Offset = "0x150CC0", VA = "0x154CC0")]
	public VIPState()
	{
	}

	[Token(Token = "0xD88")]
	[Address(RVA = "0x151504", Offset = "0x151504", VA = "0x155504", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0xD89")]
	[Address(RVA = "0x151514", Offset = "0x151514", VA = "0x155514", Slot = "5")]
	public void Save(BinaryWriter bw)
	{
	}

	[Token(Token = "0xD8A")]
	[Address(RVA = "0x151598", Offset = "0x151598", VA = "0x155598", Slot = "6")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0xD8B")]
	[Address(RVA = "0x151610", Offset = "0x151610", VA = "0x155610", Slot = "7")]
	public void WriteToBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xD8C")]
	[Address(RVA = "0x151658", Offset = "0x151658", VA = "0x155658", Slot = "8")]
	public void ReadFromBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xD8D")]
	[Address(RVA = "0x15169C", Offset = "0x15169C", VA = "0x15569C", Slot = "9")]
	public void SetState(IBattleState state)
	{
	}

	[Token(Token = "0xD8E")]
	[Address(RVA = "0x151708", Offset = "0x151708", VA = "0x155708")]
	public void SetMaxKills(int kills)
	{
	}

	[Token(Token = "0xD8F")]
	[Address(RVA = "0x151720", Offset = "0x151720", VA = "0x155720")]
	public void AddTotalKills(int kills)
	{
	}

	[Token(Token = "0xD90")]
	[Address(RVA = "0x151728", Offset = "0x151728", VA = "0x155728")]
	public void AtomicWins()
	{
	}

	[Token(Token = "0xD91")]
	[Address(RVA = "0x151730", Offset = "0x151730", VA = "0x155730")]
	public void AtomicLoses()
	{
	}

	[Token(Token = "0xD92")]
	[Address(RVA = "0x151738", Offset = "0x151738", VA = "0x155738")]
	public void AddTotalScore(int score)
	{
	}
}
