using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000206")]
public class TDMState : IBattleState
{
	[Token(Token = "0x4000AF6")]
	[FieldOffset(Offset = "0x8")]
	public int maxKills;

	[Token(Token = "0x4000AF7")]
	[FieldOffset(Offset = "0xC")]
	public int maxTotalKills;

	[Token(Token = "0x4000AF8")]
	[FieldOffset(Offset = "0x10")]
	public int wins;

	[Token(Token = "0x4000AF9")]
	[FieldOffset(Offset = "0x14")]
	public int loses;

	[Token(Token = "0x4000AFA")]
	[FieldOffset(Offset = "0x18")]
	public int score;

	[Token(Token = "0x6000DF6")]
	[Address(RVA = "0x18370C", Offset = "0x18370C", VA = "0x18370C")]
	public TDMState()
	{
	}

	[Token(Token = "0x6000DF7")]
	[Address(RVA = "0x183714", Offset = "0x183714", VA = "0x183714", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x6000DF8")]
	[Address(RVA = "0x18372C", Offset = "0x18372C", VA = "0x18372C", Slot = "5")]
	public void Save(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000DF9")]
	[Address(RVA = "0x183808", Offset = "0x183808", VA = "0x183808", Slot = "6")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x6000DFA")]
	[Address(RVA = "0x1838F8", Offset = "0x1838F8", VA = "0x1838F8", Slot = "7")]
	public void WriteToBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000DFB")]
	[Address(RVA = "0x1839D4", Offset = "0x1839D4", VA = "0x1839D4", Slot = "8")]
	public void ReadFromBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000DFC")]
	[Address(RVA = "0x183A98", Offset = "0x183A98", VA = "0x183A98", Slot = "9")]
	public void SetState(IBattleState state)
	{
	}

	[Token(Token = "0x6000DFD")]
	[Address(RVA = "0x183BD0", Offset = "0x183BD0", VA = "0x183BD0")]
	public void SetMaxKills(int kills)
	{
	}

	[Token(Token = "0x6000DFE")]
	[Address(RVA = "0x183C68", Offset = "0x183C68", VA = "0x183C68")]
	public void AddTotalKills(int kills)
	{
	}

	[Token(Token = "0x6000DFF")]
	[Address(RVA = "0x183C78", Offset = "0x183C78", VA = "0x183C78")]
	public void AtomicWins()
	{
	}

	[Token(Token = "0x6000E00")]
	[Address(RVA = "0x183C88", Offset = "0x183C88", VA = "0x183C88")]
	public void AtomicLoses()
	{
	}

	[Token(Token = "0x6000E01")]
	[Address(RVA = "0x183C98", Offset = "0x183C98", VA = "0x183C98")]
	public void AddTotalScore(int score)
	{
	}
}
