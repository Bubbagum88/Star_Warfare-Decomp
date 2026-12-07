using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class CMIState : IBattleState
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

	[Token(Token = "0xD54")]
	[Address(RVA = "0x150CC8", Offset = "0x150CC8", VA = "0x154CC8")]
	public CMIState()
	{
	}

	[Token(Token = "0xD55")]
	[Address(RVA = "0x150CD0", Offset = "0x150CD0", VA = "0x154CD0", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0xD56")]
	[Address(RVA = "0x150CE0", Offset = "0x150CE0", VA = "0x154CE0", Slot = "5")]
	public void Save(BinaryWriter bw)
	{
	}

	[Token(Token = "0xD57")]
	[Address(RVA = "0x150D64", Offset = "0x150D64", VA = "0x154D64", Slot = "6")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0xD58")]
	[Address(RVA = "0x150DDC", Offset = "0x150DDC", VA = "0x154DDC", Slot = "7")]
	public void WriteToBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xD59")]
	[Address(RVA = "0x150E24", Offset = "0x150E24", VA = "0x154E24", Slot = "8")]
	public void ReadFromBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0xD5A")]
	[Address(RVA = "0x150E68", Offset = "0x150E68", VA = "0x154E68", Slot = "9")]
	public void SetState(IBattleState state)
	{
	}

	[Token(Token = "0xD5B")]
	[Address(RVA = "0x150ED4", Offset = "0x150ED4", VA = "0x154ED4")]
	public void SetMaxKills(int kills)
	{
	}

	[Token(Token = "0xD5C")]
	[Address(RVA = "0x150EEC", Offset = "0x150EEC", VA = "0x154EEC")]
	public void AddTotalKills(int kills)
	{
	}

	[Token(Token = "0xD5D")]
	[Address(RVA = "0x150EF4", Offset = "0x150EF4", VA = "0x154EF4")]
	public void AtomicWins()
	{
	}

	[Token(Token = "0xD5E")]
	[Address(RVA = "0x150EFC", Offset = "0x150EFC", VA = "0x154EFC")]
	public void AtomicLoses()
	{
	}

	[Token(Token = "0xD5F")]
	[Address(RVA = "0x150F04", Offset = "0x150F04", VA = "0x154F04")]
	public void AddTotalScore(int score)
	{
	}
}
