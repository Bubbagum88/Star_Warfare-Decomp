using System.Runtime.CompilerServices;

public abstract class Item
{
	public ItemEffect itemEffect;

	protected int price;

	protected int mithril;

	protected int time;

	protected byte type;

	protected string name;

	public ItemID ItemID
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int Time
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public string Name
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int Duration
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int Price
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int Mithril
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public abstract bool Use(Player player, byte bagIndex);

	public abstract void TakeEffect(Player player, float hpRate);

	public void LoadConfig()
	{
	}

	public void CreateEmptyItem()
	{
	}

	public void AddEffect(EffectsType type, float val)
	{
	}
}
