using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000207")]
public class VIPState : IBattleState
{
	[Token(Token = "0x4000AFB")]
	[FieldOffset(Offset = "0x8")]
	public int maxKills;

	[Token(Token = "0x4000AFC")]
	[FieldOffset(Offset = "0xC")]
	public int maxTotalKills;

	[Token(Token = "0x4000AFD")]
	[FieldOffset(Offset = "0x10")]
	public int wins;

	[Token(Token = "0x4000AFE")]
	[FieldOffset(Offset = "0x14")]
	public int loses;

	[Token(Token = "0x4000AFF")]
	[FieldOffset(Offset = "0x18")]
	public int score;

	[Token(Token = "0x6000E02")]
	[Address(RVA = "0x2C89B4", Offset = "0x2C89B4", VA = "0x2C89B4")]
	public VIPState()
	{
	}

	[Token(Token = "0x6000E03")]
	[Address(RVA = "0x2C89BC", Offset = "0x2C89BC", VA = "0x2C89BC", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x6000E04")]
	[Address(RVA = "0x2C89D4", Offset = "0x2C89D4", VA = "0x2C89D4", Slot = "5")]
	public void Save(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000E05")]
	[Address(RVA = "0x2C8AB0", Offset = "0x2C8AB0", VA = "0x2C8AB0", Slot = "6")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x6000E06")]
	[Address(RVA = "0x2C8BA0", Offset = "0x2C8BA0", VA = "0x2C8BA0", Slot = "7")]
	public void WriteToBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000E07")]
	[Address(RVA = "0x2C8C7C", Offset = "0x2C8C7C", VA = "0x2C8C7C", Slot = "8")]
	public void ReadFromBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000E08")]
	[Address(RVA = "0x2C8D40", Offset = "0x2C8D40", VA = "0x2C8D40", Slot = "9")]
	public void SetState(IBattleState state)
	{
	}

	[Token(Token = "0x6000E09")]
	[Address(RVA = "0x2C8E78", Offset = "0x2C8E78", VA = "0x2C8E78")]
	public void SetMaxKills(int kills)
	{
	}

	[Token(Token = "0x6000E0A")]
	[Address(RVA = "0x2C8F10", Offset = "0x2C8F10", VA = "0x2C8F10")]
	public void AddTotalKills(int kills)
	{
	}

	[Token(Token = "0x6000E0B")]
	[Address(RVA = "0x2C8F20", Offset = "0x2C8F20", VA = "0x2C8F20")]
	public void AtomicWins()
	{
	}

	[Token(Token = "0x6000E0C")]
	[Address(RVA = "0x2C8F30", Offset = "0x2C8F30", VA = "0x2C8F30")]
	public void AtomicLoses()
	{
	}

	[Token(Token = "0x6000E0D")]
	[Address(RVA = "0x2C8F40", Offset = "0x2C8F40", VA = "0x2C8F40")]
	public void AddTotalScore(int score)
	{
	}
}
