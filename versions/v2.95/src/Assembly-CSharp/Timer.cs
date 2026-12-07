using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Timer
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected TimerInfo info;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected bool start;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x10")]
	public string Name
	{
		[Token(Token = "0x1173")]
		[Address(RVA = "0x1953B8", Offset = "0x1953B8", VA = "0x1993B8")]
		get
		{
			return null;
		}
		[Token(Token = "0x1174")]
		[Address(RVA = "0x1953BC", Offset = "0x1953BC", VA = "0x1993BC")]
		set
		{
		}
	}

	[Token(Token = "0x1172")]
	[Address(RVA = "0x19535C", Offset = "0x19535C", VA = "0x19935C")]
	public Timer()
	{
	}

	[Token(Token = "0x1175")]
	[Address(RVA = "0x1953C0", Offset = "0x1953C0", VA = "0x1993C0")]
	public void SetTimer(float interval, bool doAtStart)
	{
	}

	[Token(Token = "0x1176")]
	[Address(RVA = "0x195418", Offset = "0x195418", VA = "0x199418")]
	public void Do()
	{
	}

	[Token(Token = "0x1177")]
	[Address(RVA = "0x19543C", Offset = "0x19543C", VA = "0x19943C")]
	public bool Ready()
	{
		return default;
	}

	[Token(Token = "0x1178")]
	[Address(RVA = "0x195478", Offset = "0x195478", VA = "0x199478")]
	public float GetInterval()
	{
		return default;
	}

	[Token(Token = "0x1179")]
	[Address(RVA = "0x19548C", Offset = "0x19548C", VA = "0x19948C")]
	public float GetTimeSpan()
	{
		return default;
	}
}
