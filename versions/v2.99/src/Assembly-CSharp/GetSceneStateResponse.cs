using Il2CppDummyDll;

[Token(Token = "0x2000315")]
internal class GetSceneStateResponse : Response
{
	[Token(Token = "0x40011CA")]
	[FieldOffset(Offset = "0x9")]
	public byte playerLength;

	[Token(Token = "0x40011CB")]
	[FieldOffset(Offset = "0xC")]
	public PlayerInfo[] playerInfos;

	[Token(Token = "0x40011CC")]
	[FieldOffset(Offset = "0x10")]
	public byte mithrilDropRate;

	[Token(Token = "0x40011CD")]
	[FieldOffset(Offset = "0x14")]
	public float mithrilDropRateAttenuation;

	[Token(Token = "0x40011CE")]
	[FieldOffset(Offset = "0x18")]
	public byte minDrop;

	[Token(Token = "0x40011CF")]
	[FieldOffset(Offset = "0x19")]
	public byte maxDrop;

	[Token(Token = "0x40011D0")]
	[FieldOffset(Offset = "0x20")]
	public long bossDate;

	[Token(Token = "0x40011D1")]
	[FieldOffset(Offset = "0x28")]
	public short bossKillTime;

	[Token(Token = "0x40011D2")]
	[FieldOffset(Offset = "0x2A")]
	public short bossDropMithrilTime;

	[Token(Token = "0x40011D3")]
	[FieldOffset(Offset = "0x2C")]
	public short pvpKillCash;

	[Token(Token = "0x40011D4")]
	[FieldOffset(Offset = "0x2E")]
	public short pvpAssistCash;

	[Token(Token = "0x40011D5")]
	[FieldOffset(Offset = "0x30")]
	public byte[] coopBossKilledTime;

	[Token(Token = "0x40011D6")]
	[FieldOffset(Offset = "0x34")]
	public byte[] coopBossDropMithrilTime;

	[Token(Token = "0x40011D7")]
	[FieldOffset(Offset = "0x38")]
	public EnemyInfo[] enemyInfos;

	[Token(Token = "0x6001393")]
	[Address(RVA = "0x1642FC", Offset = "0x1642FC", VA = "0x1642FC")]
	public GetSceneStateResponse()
	{
	}

	[Token(Token = "0x6001394")]
	[Address(RVA = "0x1643F4", Offset = "0x1643F4", VA = "0x1643F4", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001395")]
	[Address(RVA = "0x164AF8", Offset = "0x164AF8", VA = "0x164AF8", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x6001396")]
	[Address(RVA = "0x165D1C", Offset = "0x165D1C", VA = "0x165D1C", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
