using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SynQueue
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private int tail;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private int head;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private object[] elements;

	[Token(Token = "0x1258")]
	[Address(RVA = "0x19FA98", Offset = "0x19FA98", VA = "0x1A3A98")]
	public SynQueue(int capability)
	{
	}

	[Token(Token = "0x1259")]
	[Address(RVA = "0x19FB8C", Offset = "0x19FB8C", VA = "0x1A3B8C")]
	public bool offer(object e)
	{
		return default;
	}

	[Token(Token = "0x125A")]
	[Address(RVA = "0x19FAF4", Offset = "0x19FAF4", VA = "0x1A3AF4")]
	public object poll()
	{
		return null;
	}

	[Token(Token = "0x125B")]
	[Address(RVA = "0x1A31BC", Offset = "0x1A31BC", VA = "0x1A71BC")]
	public int getTail()
	{
		return default;
	}

	[Token(Token = "0x125C")]
	[Address(RVA = "0x1A31C0", Offset = "0x1A31C0", VA = "0x1A71C0")]
	public int getHead()
	{
		return default;
	}

	[Token(Token = "0x125D")]
	[Address(RVA = "0x1A31C4", Offset = "0x1A31C4", VA = "0x1A71C4")]
	public int getSize()
	{
		return default;
	}

	[Token(Token = "0x125E")]
	[Address(RVA = "0x1A31D8", Offset = "0x1A31D8", VA = "0x1A71D8")]
	public object peek()
	{
		return null;
	}

	[Token(Token = "0x125F")]
	[Address(RVA = "0x19FC50", Offset = "0x19FC50", VA = "0x1A3C50")]
	public bool isEmpty()
	{
		return default;
	}

	[Token(Token = "0x1260")]
	[Address(RVA = "0x19FC08", Offset = "0x19FC08", VA = "0x1A3C08")]
	public void clear()
	{
	}

	[Token(Token = "0x1261")]
	[Address(RVA = "0x1A31FC", Offset = "0x1A31FC", VA = "0x1A71FC")]
	public void clearHead()
	{
	}

	[Token(Token = "0x1262")]
	[Address(RVA = "0x1A2AF0", Offset = "0x1A2AF0", VA = "0x1A6AF0")]
	public int getDelta()
	{
		return default;
	}

	[Token(Token = "0x1263")]
	[Address(RVA = "0x1A3224", Offset = "0x1A3224", VA = "0x1A7224")]
	public void Print()
	{
	}
}
