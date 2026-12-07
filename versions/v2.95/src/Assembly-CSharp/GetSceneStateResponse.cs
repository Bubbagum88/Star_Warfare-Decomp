using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class GetSceneStateResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	public byte playerLength;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public PlayerInfo[] playerInfos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public byte mithrilDropRate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float mithrilDropRateAttenuation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public byte minDrop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x19")]
	public byte maxDrop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public long bossDate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public short bossKillTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x26")]
	public short bossDropMithrilTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public short pvpKillCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A")]
	public short pvpAssistCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public byte[] coopBossKilledTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public byte[] coopBossDropMithrilTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public EnemyInfo[] enemyInfos;

	[Token(Token = "0x1398")]
	[Address(RVA = "0x1B3EC8", Offset = "0x1B3EC8", VA = "0x1B7EC8")]
	public GetSceneStateResponse()
	{
	}

	[Token(Token = "0x1399")]
	[Address(RVA = "0x1B3F88", Offset = "0x1B3F88", VA = "0x1B7F88", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x139A")]
	[Address(RVA = "0x1B439C", Offset = "0x1B439C", VA = "0x1B839C", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x139B")]
	[Address(RVA = "0x1B4E20", Offset = "0x1B4E20", VA = "0x1B8E20", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
