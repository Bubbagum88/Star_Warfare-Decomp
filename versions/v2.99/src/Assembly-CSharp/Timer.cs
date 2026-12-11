using Il2CppDummyDll;

[Token(Token = "0x2000283")]
public class Timer
{
	[Token(Token = "0x4000EA5")]
	[FieldOffset(Offset = "0x8")]
	protected TimerInfo info;

	[Token(Token = "0x4000EA6")]
	[FieldOffset(Offset = "0xC")]
	protected bool start;

	[Token(Token = "0x170001F5")]
	[field: Token(Token = "0x4000EA7")]
	[field: FieldOffset(Offset = "0x10")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA11C", Offset = "0x3CA11C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CA11C", Offset = "0x3CA11C")]
	public string Name
	{
		[Token(Token = "0x6001181")]
		[Address(RVA = "0x18AAA4", Offset = "0x18AAA4", VA = "0x18AAA4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA150", Offset = "0x3CA150")]
		get
		{
			return null;
		}
		[Token(Token = "0x6001182")]
		[Address(RVA = "0x18AAAC", Offset = "0x18AAAC", VA = "0x18AAAC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA160", Offset = "0x3CA160")]
		set
		{
		}
	}

	[Token(Token = "0x6001180")]
	[Address(RVA = "0x17D85C", Offset = "0x17D85C", VA = "0x17D85C")]
	public Timer()
	{
	}

	[Token(Token = "0x6001183")]
	[Address(RVA = "0x17DD34", Offset = "0x17DD34", VA = "0x17DD34")]
	public void SetTimer(float interval, bool doAtStart)
	{
	}

	[Token(Token = "0x6001184")]
	[Address(RVA = "0x185B34", Offset = "0x185B34", VA = "0x185B34")]
	public void Do()
	{
	}

	[Token(Token = "0x6001185")]
	[Address(RVA = "0x185ABC", Offset = "0x185ABC", VA = "0x185ABC")]
	public bool Ready()
	{
		return default;
	}

	[Token(Token = "0x6001186")]
	[Address(RVA = "0x18AAB4", Offset = "0x18AAB4", VA = "0x18AAB4")]
	public float GetInterval()
	{
		return default;
	}

	[Token(Token = "0x6001187")]
	[Address(RVA = "0x18AAD4", Offset = "0x18AAD4", VA = "0x18AAD4")]
	public float GetTimeSpan()
	{
		return default;
	}
}
