using Il2CppDummyDll;

[Token(Token = "0x0")]
public class EnemySpawnItem
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int Round;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public float intermission;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x10")]
	public EnemyType EType
	{
		[Token(Token = "0xA19")]
		[Address(RVA = "0x11FC6C", Offset = "0x11FC6C", VA = "0x123C6C")]
		get
		{
			return default;
		}
		[Token(Token = "0xA1A")]
		[Address(RVA = "0x11FC70", Offset = "0x11FC70", VA = "0x123C70")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x14")]
	public SpawnFromType From
	{
		[Token(Token = "0xA1B")]
		[Address(RVA = "0x11FC74", Offset = "0x11FC74", VA = "0x123C74")]
		get
		{
			return default;
		}
		[Token(Token = "0xA1C")]
		[Address(RVA = "0x11FC78", Offset = "0x11FC78", VA = "0x123C78")]
		set
		{
		}
	}

	[Token(Token = "0xA18")]
	[Address(RVA = "0x11FC64", Offset = "0x11FC64", VA = "0x123C64")]
	public EnemySpawnItem()
	{
	}
}
