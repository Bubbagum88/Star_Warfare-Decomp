using Il2CppDummyDll;

[Token(Token = "0x20000E9")]
public class VSClock
{
	[Token(Token = "0x40005BE")]
	[FieldOffset(Offset = "0x8")]
	protected float currentTime;

	[Token(Token = "0x40005BF")]
	[FieldOffset(Offset = "0xC")]
	protected bool clockRunning;

	[Token(Token = "0x40005C0")]
	[FieldOffset(Offset = "0x10")]
	protected int totalGameSeconds;

	[Token(Token = "0x40005C1")]
	[FieldOffset(Offset = "0x14")]
	public bool sentTimeUpRequest;

	[Token(Token = "0x600063A")]
	[Address(RVA = "0x2CAECC", Offset = "0x2CAECC", VA = "0x2CAECC")]
	public VSClock()
	{
	}

	[Token(Token = "0x600063B")]
	[Address(RVA = "0x2CAEEC", Offset = "0x2CAEEC", VA = "0x2CAEEC")]
	public void Restart()
	{
	}

	[Token(Token = "0x600063C")]
	[Address(RVA = "0x2CAF04", Offset = "0x2CAF04", VA = "0x2CAF04")]
	public void Reset()
	{
	}

	[Token(Token = "0x600063D")]
	[Address(RVA = "0x2CAF10", Offset = "0x2CAF10", VA = "0x2CAF10")]
	public void SetTimeLeft(int seconds)
	{
	}

	[Token(Token = "0x600063E")]
	[Address(RVA = "0x2CAF28", Offset = "0x2CAF28", VA = "0x2CAF28")]
	public float GetTimeLeft()
	{
		return default;
	}

	[Token(Token = "0x600063F")]
	[Address(RVA = "0x2CAF40", Offset = "0x2CAF40", VA = "0x2CAF40")]
	public void SetTotalGameSeconds(int seconds)
	{
	}

	[Token(Token = "0x6000640")]
	[Address(RVA = "0x2C5E98", Offset = "0x2C5E98", VA = "0x2C5E98")]
	public int GetCurrentTimeSeconds()
	{
		return default;
	}

	[Token(Token = "0x6000641")]
	[Address(RVA = "0x2CAF48", Offset = "0x2CAF48", VA = "0x2CAF48")]
	public void SetCurrentTime(float currentTime)
	{
	}

	[Token(Token = "0x6000642")]
	[Address(RVA = "0x2C9C58", Offset = "0x2C9C58", VA = "0x2C9C58")]
	public float GetCurrentTime()
	{
		return default;
	}

	[Token(Token = "0x6000643")]
	[Address(RVA = "0x2CAF50", Offset = "0x2CAF50", VA = "0x2CAF50")]
	public void StopTime()
	{
	}

	[Token(Token = "0x6000644")]
	[Address(RVA = "0x2CAF5C", Offset = "0x2CAF5C", VA = "0x2CAF5C")]
	public void StopAtEnd()
	{
	}

	[Token(Token = "0x6000645")]
	[Address(RVA = "0x2CAF74", Offset = "0x2CAF74", VA = "0x2CAF74")]
	public void ResumeTime()
	{
	}

	[Token(Token = "0x6000646")]
	[Address(RVA = "0x2CAF80", Offset = "0x2CAF80", VA = "0x2CAF80")]
	public void Update()
	{
	}

	[Token(Token = "0x6000647")]
	[Address(RVA = "0x2CAFD4", Offset = "0x2CAFD4", VA = "0x2CAFD4")]
	public bool IsGameOver()
	{
		return default;
	}
}
