using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerLoginGameServerResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	private bool loginSuccess;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private int channelID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private byte[] weaponIDs;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private byte[] armorIDs;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private byte[] ownedWeapons;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private byte[] ownedArmorsHeads;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private byte[] ownedArmorsBodies;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private byte[] ownedArmorsArms;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private byte[] ownedArmorsFeet;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private byte[] ownedArmorsBags;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private byte[] ownedProps;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private byte bagNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private int exp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private int enegy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private int cash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private int saveNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private short levelId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private long bossDate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private short bossKillTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x56")]
	private short bossDropMithrilTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private bool bTwitter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x59")]
	private bool bFacebook;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private byte[] soloBossKilledTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private byte[] coopBossKilledTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private byte[] coopBossDropMithrilTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private string soloBossDate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private byte showRewardRunningStatus;

	[Token(Token = "0x12F8")]
	[Address(RVA = "0x1A9924", Offset = "0x1A9924", VA = "0x1AD924")]
	public PlayerLoginGameServerResponse()
	{
	}

	[Token(Token = "0x12F9")]
	[Address(RVA = "0x1A9AF8", Offset = "0x1A9AF8", VA = "0x1ADAF8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x12FA")]
	[Address(RVA = "0x1AA020", Offset = "0x1AA020", VA = "0x1AE020", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x12FB")]
	[Address(RVA = "0x1AA2B8", Offset = "0x1AA2B8", VA = "0x1AE2B8")]
	public void ResetUserStateFromNet()
	{
	}

	[Token(Token = "0x12FC")]
	[Address(RVA = "0x1AA484", Offset = "0x1AA484", VA = "0x1AE484", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
