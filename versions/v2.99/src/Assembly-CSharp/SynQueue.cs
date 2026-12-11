using Il2CppDummyDll;

[Token(Token = "0x20002A5")]
public class SynQueue
{
	[Token(Token = "0x4000F72")]
	[FieldOffset(Offset = "0x8")]
	private int tail;

	[Token(Token = "0x4000F73")]
	[FieldOffset(Offset = "0xC")]
	private int head;

	[Token(Token = "0x4000F74")]
	[FieldOffset(Offset = "0x10")]
	private object[] elements;

	[Token(Token = "0x600125A")]
	[Address(RVA = "0x180BA8", Offset = "0x180BA8", VA = "0x180BA8")]
	public SynQueue(int capability)
	{
	}

	[Token(Token = "0x600125B")]
	[Address(RVA = "0x180C34", Offset = "0x180C34", VA = "0x180C34")]
	public bool offer(object e)
	{
		return default;
	}

	[Token(Token = "0x600125C")]
	[Address(RVA = "0x180D00", Offset = "0x180D00", VA = "0x180D00")]
	public object poll()
	{
		return null;
	}

	[Token(Token = "0x600125D")]
	[Address(RVA = "0x180E08", Offset = "0x180E08", VA = "0x180E08")]
	public int getTail()
	{
		return default;
	}

	[Token(Token = "0x600125E")]
	[Address(RVA = "0x180E10", Offset = "0x180E10", VA = "0x180E10")]
	public int getHead()
	{
		return default;
	}

	[Token(Token = "0x600125F")]
	[Address(RVA = "0x180E18", Offset = "0x180E18", VA = "0x180E18")]
	public int getSize()
	{
		return default;
	}

	[Token(Token = "0x6001260")]
	[Address(RVA = "0x180E38", Offset = "0x180E38", VA = "0x180E38")]
	public object peek()
	{
		return null;
	}

	[Token(Token = "0x6001261")]
	[Address(RVA = "0x180E78", Offset = "0x180E78", VA = "0x180E78")]
	public bool isEmpty()
	{
		return default;
	}

	[Token(Token = "0x6001262")]
	[Address(RVA = "0x180EB8", Offset = "0x180EB8", VA = "0x180EB8")]
	public void clear()
	{
	}

	[Token(Token = "0x6001263")]
	[Address(RVA = "0x180F38", Offset = "0x180F38", VA = "0x180F38")]
	public void clearHead()
	{
	}

	[Token(Token = "0x6001264")]
	[Address(RVA = "0x180F7C", Offset = "0x180F7C", VA = "0x180F7C")]
	public int getDelta()
	{
		return default;
	}

	[Token(Token = "0x6001265")]
	[Address(RVA = "0x180FC0", Offset = "0x180FC0", VA = "0x180FC0")]
	public void Print()
	{
	}
}
