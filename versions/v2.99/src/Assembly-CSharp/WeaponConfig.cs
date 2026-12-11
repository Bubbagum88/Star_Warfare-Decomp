using Il2CppDummyDll;

[Token(Token = "0x2000211")]
public class WeaponConfig
{
	[Token(Token = "0x4000B48")]
	[FieldOffset(Offset = "0x8")]
	public int gunID;

	[Token(Token = "0x4000B49")]
	[FieldOffset(Offset = "0xC")]
	public string name;

	[Token(Token = "0x4000B4A")]
	[FieldOffset(Offset = "0x10")]
	public WeaponType wType;

	[Token(Token = "0x4000B4B")]
	[FieldOffset(Offset = "0x14")]
	public float moveSpeedDrag;

	[Token(Token = "0x4000B4C")]
	[FieldOffset(Offset = "0x18")]
	public float range;

	[Token(Token = "0x4000B4D")]
	[FieldOffset(Offset = "0x1C")]
	public int price;

	[Token(Token = "0x4000B4E")]
	[FieldOffset(Offset = "0x20")]
	public int bulletPrice;

	[Token(Token = "0x4000B4F")]
	[FieldOffset(Offset = "0x24")]
	public int initBullet;

	[Token(Token = "0x4000B50")]
	[FieldOffset(Offset = "0x28")]
	public int bullet;

	[Token(Token = "0x4000B51")]
	[FieldOffset(Offset = "0x2C")]
	public float flySpeed;

	[Token(Token = "0x4000B52")]
	[FieldOffset(Offset = "0x30")]
	public UpgradeConfig damageConf;

	[Token(Token = "0x4000B53")]
	[FieldOffset(Offset = "0x34")]
	public UpgradeConfig attackRateConf;

	[Token(Token = "0x4000B54")]
	[FieldOffset(Offset = "0x38")]
	public UpgradeConfig accuracyConf;

	[Token(Token = "0x4000B55")]
	[FieldOffset(Offset = "0x3C")]
	public LootConfig lootConf;

	[Token(Token = "0x6000E48")]
	[Address(RVA = "0x2D4B7C", Offset = "0x2D4B7C", VA = "0x2D4B7C")]
	public WeaponConfig()
	{
	}
}
