using Il2CppDummyDll;

[Token(Token = "0x2000165")]
public class EnemySpawnItem
{
	[Token(Token = "0x4000933")]
	[FieldOffset(Offset = "0x10")]
	public int Round;

	[Token(Token = "0x4000934")]
	[FieldOffset(Offset = "0x14")]
	public float intermission;

	[Token(Token = "0x1700018F")]
	[field: Token(Token = "0x4000931")]
	[field: FieldOffset(Offset = "0x8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8444", Offset = "0x3C8444")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8444", Offset = "0x3C8444")]
	public EnemyType EType
	{
		[Token(Token = "0x6000AB8")]
		[Address(RVA = "0x22CD8C", Offset = "0x22CD8C", VA = "0x22CD8C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C84AC", Offset = "0x3C84AC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000AB9")]
		[Address(RVA = "0x22CD94", Offset = "0x22CD94", VA = "0x22CD94")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C84BC", Offset = "0x3C84BC")]
		set
		{
		}
	}

	[Token(Token = "0x17000190")]
	[field: Token(Token = "0x4000932")]
	[field: FieldOffset(Offset = "0xC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8478", Offset = "0x3C8478")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8478", Offset = "0x3C8478")]
	public SpawnFromType From
	{
		[Token(Token = "0x6000ABA")]
		[Address(RVA = "0x22CD9C", Offset = "0x22CD9C", VA = "0x22CD9C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C84CC", Offset = "0x3C84CC")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000ABB")]
		[Address(RVA = "0x22CDA4", Offset = "0x22CDA4", VA = "0x22CDA4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C84DC", Offset = "0x3C84DC")]
		set
		{
		}
	}

	[Token(Token = "0x6000AB7")]
	[Address(RVA = "0x22CD84", Offset = "0x22CD84", VA = "0x22CD84")]
	public EnemySpawnItem()
	{
	}
}
