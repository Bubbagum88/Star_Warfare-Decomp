using Il2CppDummyDll;

[Token(Token = "0x2000255")]
public abstract class Item
{
	[Token(Token = "0x4000D9B")]
	[FieldOffset(Offset = "0xC")]
	public ItemEffect itemEffect;

	[Token(Token = "0x4000D9C")]
	[FieldOffset(Offset = "0x10")]
	protected int price;

	[Token(Token = "0x4000D9D")]
	[FieldOffset(Offset = "0x14")]
	protected int mithril;

	[Token(Token = "0x4000D9E")]
	[FieldOffset(Offset = "0x18")]
	protected int time;

	[Token(Token = "0x4000D9F")]
	[FieldOffset(Offset = "0x1C")]
	protected byte type;

	[Token(Token = "0x4000DA0")]
	[FieldOffset(Offset = "0x20")]
	protected string name;

	[Token(Token = "0x170001E4")]
	[field: Token(Token = "0x4000D9A")]
	[field: FieldOffset(Offset = "0x8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9848", Offset = "0x3C9848")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9848", Offset = "0x3C9848")]
	public ItemID ItemID
	{
		[Token(Token = "0x600105A")]
		[Address(RVA = "0x1F9BB4", Offset = "0x1F9BB4", VA = "0x1F9BB4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C987C", Offset = "0x3C987C")]
		get
		{
			return default;
		}
		[Token(Token = "0x600105B")]
		[Address(RVA = "0x1F9BBC", Offset = "0x1F9BBC", VA = "0x1F9BBC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C988C", Offset = "0x3C988C")]
		set
		{
		}
	}

	[Token(Token = "0x170001E5")]
	public int Time
	{
		[Token(Token = "0x600105E")]
		[Address(RVA = "0x1F9BC4", Offset = "0x1F9BC4", VA = "0x1F9BC4")]
		get
		{
			return default;
		}
		[Token(Token = "0x600105F")]
		[Address(RVA = "0x1F9BCC", Offset = "0x1F9BCC", VA = "0x1F9BCC")]
		set
		{
		}
	}

	[Token(Token = "0x170001E6")]
	public string Name
	{
		[Token(Token = "0x6001063")]
		[Address(RVA = "0x1FA218", Offset = "0x1FA218", VA = "0x1FA218")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170001E7")]
	public int Duration
	{
		[Token(Token = "0x6001064")]
		[Address(RVA = "0x1FA220", Offset = "0x1FA220", VA = "0x1FA220")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170001E8")]
	public int Price
	{
		[Token(Token = "0x6001065")]
		[Address(RVA = "0x1FA228", Offset = "0x1FA228", VA = "0x1FA228")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170001E9")]
	public int Mithril
	{
		[Token(Token = "0x6001066")]
		[Address(RVA = "0x1FA230", Offset = "0x1FA230", VA = "0x1FA230")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6001059")]
	[Address(RVA = "0x1F9AB0", Offset = "0x1F9AB0", VA = "0x1F9AB0")]
	protected Item()
	{
	}

	[Token(Token = "0x600105C")]
	public abstract bool Use(Player player, byte bagIndex);

	[Token(Token = "0x600105D")]
	public abstract void TakeEffect(Player player, float hpRate);

	[Token(Token = "0x6001060")]
	[Address(RVA = "0x1F9BD4", Offset = "0x1F9BD4", VA = "0x1F9BD4")]
	public void LoadConfig()
	{
	}

	[Token(Token = "0x6001061")]
	[Address(RVA = "0x1FA134", Offset = "0x1FA134", VA = "0x1FA134")]
	public void CreateEmptyItem()
	{
	}

	[Token(Token = "0x6001062")]
	[Address(RVA = "0x1FA064", Offset = "0x1FA064", VA = "0x1FA064")]
	public void AddEffect(EffectsType type, float val)
	{
	}
}
