using Il2CppDummyDll;

[Token(Token = "0x200020C")]
public class MonsterConfig
{
	[Token(Token = "0x200020D")]
	public class Attack
	{
		[Token(Token = "0x4000B35")]
		[FieldOffset(Offset = "0x8")]
		public int damage;

		[Token(Token = "0x4000B36")]
		[FieldOffset(Offset = "0xC")]
		public float attackRate;

		[Token(Token = "0x4000B37")]
		[FieldOffset(Offset = "0x10")]
		public float range;

		[Token(Token = "0x4000B38")]
		[FieldOffset(Offset = "0x14")]
		public float bombRange;

		[Token(Token = "0x4000B39")]
		[FieldOffset(Offset = "0x18")]
		public float splashDamage;

		[Token(Token = "0x4000B3A")]
		[FieldOffset(Offset = "0x1C")]
		public float splashDuration;

		[Token(Token = "0x4000B3B")]
		[FieldOffset(Offset = "0x20")]
		public float splashRange;

		[Token(Token = "0x4000B3C")]
		[FieldOffset(Offset = "0x24")]
		public float moveSpeed;

		[Token(Token = "0x6000E44")]
		[Address(RVA = "0x2A31BC", Offset = "0x2A31BC", VA = "0x2A31BC")]
		public Attack()
		{
		}
	}

	[Token(Token = "0x4000B2F")]
	[FieldOffset(Offset = "0x8")]
	public Attack[] attack;

	[Token(Token = "0x4000B30")]
	[FieldOffset(Offset = "0xC")]
	public byte attackID;

	[Token(Token = "0x4000B31")]
	[FieldOffset(Offset = "0x10")]
	public float walkSpeed;

	[Token(Token = "0x4000B32")]
	[FieldOffset(Offset = "0x14")]
	public int hp;

	[Token(Token = "0x4000B33")]
	[FieldOffset(Offset = "0x18")]
	public int exp;

	[Token(Token = "0x4000B34")]
	[FieldOffset(Offset = "0x1C")]
	public int lootCash;

	[Token(Token = "0x6000E43")]
	[Address(RVA = "0x2A31B4", Offset = "0x2A31B4", VA = "0x2A31B4")]
	public MonsterConfig()
	{
	}
}
