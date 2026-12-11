using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000202")]
public class CMIState : IBattleState
{
	[Token(Token = "0x4000AEA")]
	[FieldOffset(Offset = "0x8")]
	public int maxKills;

	[Token(Token = "0x4000AEB")]
	[FieldOffset(Offset = "0xC")]
	public int maxTotalKills;

	[Token(Token = "0x4000AEC")]
	[FieldOffset(Offset = "0x10")]
	public int wins;

	[Token(Token = "0x4000AED")]
	[FieldOffset(Offset = "0x14")]
	public int loses;

	[Token(Token = "0x4000AEE")]
	[FieldOffset(Offset = "0x18")]
	public int score;

	[Token(Token = "0x6000DCF")]
	[Address(RVA = "0x250880", Offset = "0x250880", VA = "0x250880")]
	public CMIState()
	{
	}

	[Token(Token = "0x6000DD0")]
	[Address(RVA = "0x258758", Offset = "0x258758", VA = "0x258758", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x6000DD1")]
	[Address(RVA = "0x258770", Offset = "0x258770", VA = "0x258770", Slot = "5")]
	public void Save(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000DD2")]
	[Address(RVA = "0x25884C", Offset = "0x25884C", VA = "0x25884C", Slot = "6")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x6000DD3")]
	[Address(RVA = "0x25893C", Offset = "0x25893C", VA = "0x25893C", Slot = "7")]
	public void WriteToBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000DD4")]
	[Address(RVA = "0x2589F4", Offset = "0x2589F4", VA = "0x2589F4", Slot = "8")]
	public void ReadFromBuffer(BytesBuffer buffer)
	{
	}

	[Token(Token = "0x6000DD5")]
	[Address(RVA = "0x258A94", Offset = "0x258A94", VA = "0x258A94", Slot = "9")]
	public void SetState(IBattleState state)
	{
	}

	[Token(Token = "0x6000DD6")]
	[Address(RVA = "0x258BCC", Offset = "0x258BCC", VA = "0x258BCC")]
	public void SetMaxKills(int kills)
	{
	}

	[Token(Token = "0x6000DD7")]
	[Address(RVA = "0x258C64", Offset = "0x258C64", VA = "0x258C64")]
	public void AddTotalKills(int kills)
	{
	}

	[Token(Token = "0x6000DD8")]
	[Address(RVA = "0x258C74", Offset = "0x258C74", VA = "0x258C74")]
	public void AtomicWins()
	{
	}

	[Token(Token = "0x6000DD9")]
	[Address(RVA = "0x258C84", Offset = "0x258C84", VA = "0x258C84")]
	public void AtomicLoses()
	{
	}

	[Token(Token = "0x6000DDA")]
	[Address(RVA = "0x258C94", Offset = "0x258C94", VA = "0x258C94")]
	public void AddTotalScore(int score)
	{
	}
}
