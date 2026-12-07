using Il2CppDummyDll;

[Token(Token = "0x0")]
public class MonsterConfig
{
	[Token(Token = "0x0")]
	public class Attack
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public int damage;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public float attackRate;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		public float range;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		public float bombRange;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		public float splashDamage;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x1C")]
		public float splashDuration;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x20")]
		public float splashRange;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x24")]
		public float moveSpeed;

		[Token(Token = "0xDF7")]
		[Address(RVA = "0x155A44", Offset = "0x155A44", VA = "0x159A44")]
		public Attack()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public Attack[] attack;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public byte attackID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float walkSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int hp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public int exp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public int lootCash;

	[Token(Token = "0xDF6")]
	[Address(RVA = "0x155A4C", Offset = "0x155A4C", VA = "0x159A4C")]
	public MonsterConfig()
	{
	}
}
