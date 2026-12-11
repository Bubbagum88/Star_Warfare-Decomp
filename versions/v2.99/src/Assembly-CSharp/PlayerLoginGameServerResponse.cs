using Il2CppDummyDll;

[Token(Token = "0x20002D4")]
public class PlayerLoginGameServerResponse : Response
{
	[Token(Token = "0x4001007")]
	[FieldOffset(Offset = "0x9")]
	private bool loginSuccess;

	[Token(Token = "0x4001008")]
	[FieldOffset(Offset = "0xC")]
	private int channelID;

	[Token(Token = "0x4001009")]
	[FieldOffset(Offset = "0x10")]
	private byte[] weaponIDs;

	[Token(Token = "0x400100A")]
	[FieldOffset(Offset = "0x14")]
	private byte[] armorIDs;

	[Token(Token = "0x400100B")]
	[FieldOffset(Offset = "0x18")]
	private byte[] ownedWeapons;

	[Token(Token = "0x400100C")]
	[FieldOffset(Offset = "0x1C")]
	private byte[] ownedArmorsHeads;

	[Token(Token = "0x400100D")]
	[FieldOffset(Offset = "0x20")]
	private byte[] ownedArmorsBodies;

	[Token(Token = "0x400100E")]
	[FieldOffset(Offset = "0x24")]
	private byte[] ownedArmorsArms;

	[Token(Token = "0x400100F")]
	[FieldOffset(Offset = "0x28")]
	private byte[] ownedArmorsFeet;

	[Token(Token = "0x4001010")]
	[FieldOffset(Offset = "0x2C")]
	private byte[] ownedArmorsBags;

	[Token(Token = "0x4001011")]
	[FieldOffset(Offset = "0x30")]
	private byte[] ownedProps;

	[Token(Token = "0x4001012")]
	[FieldOffset(Offset = "0x34")]
	private byte bagNum;

	[Token(Token = "0x4001013")]
	[FieldOffset(Offset = "0x38")]
	private int exp;

	[Token(Token = "0x4001014")]
	[FieldOffset(Offset = "0x3C")]
	private int enegy;

	[Token(Token = "0x4001015")]
	[FieldOffset(Offset = "0x40")]
	private int cash;

	[Token(Token = "0x4001016")]
	[FieldOffset(Offset = "0x44")]
	private int saveNum;

	[Token(Token = "0x4001017")]
	[FieldOffset(Offset = "0x48")]
	private short levelId;

	[Token(Token = "0x4001018")]
	[FieldOffset(Offset = "0x50")]
	private long bossDate;

	[Token(Token = "0x4001019")]
	[FieldOffset(Offset = "0x58")]
	private short bossKillTime;

	[Token(Token = "0x400101A")]
	[FieldOffset(Offset = "0x5A")]
	private short bossDropMithrilTime;

	[Token(Token = "0x400101B")]
	[FieldOffset(Offset = "0x5C")]
	private bool bTwitter;

	[Token(Token = "0x400101C")]
	[FieldOffset(Offset = "0x5D")]
	private bool bFacebook;

	[Token(Token = "0x400101D")]
	[FieldOffset(Offset = "0x60")]
	private byte[] soloBossKilledTime;

	[Token(Token = "0x400101E")]
	[FieldOffset(Offset = "0x64")]
	private byte[] coopBossKilledTime;

	[Token(Token = "0x400101F")]
	[FieldOffset(Offset = "0x68")]
	private byte[] coopBossDropMithrilTime;

	[Token(Token = "0x4001020")]
	[FieldOffset(Offset = "0x6C")]
	private string soloBossDate;

	[Token(Token = "0x4001021")]
	[FieldOffset(Offset = "0x70")]
	private byte showRewardRunningStatus;

	[Token(Token = "0x60012F3")]
	[Address(RVA = "0x313D84", Offset = "0x313D84", VA = "0x313D84")]
	public PlayerLoginGameServerResponse()
	{
	}

	[Token(Token = "0x60012F4")]
	[Address(RVA = "0x314010", Offset = "0x314010", VA = "0x314010", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60012F5")]
	[Address(RVA = "0x314A44", Offset = "0x314A44", VA = "0x314A44", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x60012F6")]
	[Address(RVA = "0x314EA4", Offset = "0x314EA4", VA = "0x314EA4")]
	public void ResetUserStateFromNet()
	{
	}

	[Token(Token = "0x60012F7")]
	[Address(RVA = "0x315388", Offset = "0x315388", VA = "0x315388", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
