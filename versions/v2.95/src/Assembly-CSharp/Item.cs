using Il2CppDummyDll;

[Token(Token = "0x0")]
public abstract class Item
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public ItemEffect itemEffect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int price;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int mithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected byte type;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected string name;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x20")]
	public ItemID ItemID
	{
		[Token(Token = "0x1026")]
		[Address(RVA = "0x1899A8", Offset = "0x1899A8", VA = "0x18D9A8")]
		get
		{
			return default;
		}
		[Token(Token = "0x1027")]
		[Address(RVA = "0x189880", Offset = "0x189880", VA = "0x18D880")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int Time
	{
		[Token(Token = "0x102A")]
		[Address(RVA = "0x18A1C8", Offset = "0x18A1C8", VA = "0x18E1C8")]
		get
		{
			return default;
		}
		[Token(Token = "0x102B")]
		[Address(RVA = "0x18A1CC", Offset = "0x18A1CC", VA = "0x18E1CC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public string Name
	{
		[Token(Token = "0x102F")]
		[Address(RVA = "0x18A26C", Offset = "0x18A26C", VA = "0x18E26C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public int Duration
	{
		[Token(Token = "0x1030")]
		[Address(RVA = "0x18A270", Offset = "0x18A270", VA = "0x18E270")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Price
	{
		[Token(Token = "0x1031")]
		[Address(RVA = "0x18A274", Offset = "0x18A274", VA = "0x18E274")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Mithril
	{
		[Token(Token = "0x1032")]
		[Address(RVA = "0x18A278", Offset = "0x18A278", VA = "0x18E278")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1025")]
	[Address(RVA = "0x189828", Offset = "0x189828", VA = "0x18D828")]
	protected Item()
	{
	}

	[Token(Token = "0x1028")]
	public abstract bool Use(Player player, byte bagIndex);

	[Token(Token = "0x1029")]
	public abstract void TakeEffect(Player player, float hpRate);

	[Token(Token = "0x102C")]
	[Address(RVA = "0x18374C", Offset = "0x18374C", VA = "0x18774C")]
	public void LoadConfig()
	{
	}

	[Token(Token = "0x102D")]
	[Address(RVA = "0x18A254", Offset = "0x18A254", VA = "0x18E254")]
	public void CreateEmptyItem()
	{
	}

	[Token(Token = "0x102E")]
	[Address(RVA = "0x18A1D0", Offset = "0x18A1D0", VA = "0x18E1D0")]
	public void AddEffect(EffectsType type, float val)
	{
	}
}
