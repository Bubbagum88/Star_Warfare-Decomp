using Il2CppDummyDll;

[Token(Token = "0x0")]
public class WeaponConfig
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int gunID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public string name;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public WeaponType wType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float moveSpeedDrag;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float range;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public int price;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public int bulletPrice;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public int initBullet;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public int bullet;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public float flySpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public UpgradeConfig damageConf;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public UpgradeConfig attackRateConf;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public UpgradeConfig accuracyConf;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public LootConfig lootConf;

	[Token(Token = "0xDFB")]
	[Address(RVA = "0x155A6C", Offset = "0x155A6C", VA = "0x159A6C")]
	public WeaponConfig()
	{
	}
}
