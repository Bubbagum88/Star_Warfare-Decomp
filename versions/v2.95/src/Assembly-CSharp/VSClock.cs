using Il2CppDummyDll;

[Token(Token = "0x0")]
public class VSClock
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected float currentTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected bool clockRunning;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int totalGameSeconds;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public bool sentTimeUpRequest;

	[Token(Token = "0x59F")]
	[Address(RVA = "0x7D778", Offset = "0x7D778", VA = "0x81778")]
	public VSClock()
	{
	}

	[Token(Token = "0x5A0")]
	[Address(RVA = "0x7D78C", Offset = "0x7D78C", VA = "0x8178C")]
	public void Restart()
	{
	}

	[Token(Token = "0x5A1")]
	[Address(RVA = "0x7D798", Offset = "0x7D798", VA = "0x81798")]
	public void Reset()
	{
	}

	[Token(Token = "0x5A2")]
	[Address(RVA = "0x7D7A0", Offset = "0x7D7A0", VA = "0x817A0")]
	public void SetTimeLeft(int seconds)
	{
	}

	[Token(Token = "0x5A3")]
	[Address(RVA = "0x7D7B8", Offset = "0x7D7B8", VA = "0x817B8")]
	public float GetTimeLeft()
	{
		return default;
	}

	[Token(Token = "0x5A4")]
	[Address(RVA = "0x7D7D0", Offset = "0x7D7D0", VA = "0x817D0")]
	public void SetTotalGameSeconds(int seconds)
	{
	}

	[Token(Token = "0x5A5")]
	[Address(RVA = "0x7D7D4", Offset = "0x7D7D4", VA = "0x817D4")]
	public int GetCurrentTimeSeconds()
	{
		return default;
	}

	[Token(Token = "0x5A6")]
	[Address(RVA = "0x7D7F8", Offset = "0x7D7F8", VA = "0x817F8")]
	public void SetCurrentTime(float currentTime)
	{
	}

	[Token(Token = "0x5A7")]
	[Address(RVA = "0x7D7FC", Offset = "0x7D7FC", VA = "0x817FC")]
	public float GetCurrentTime()
	{
		return default;
	}

	[Token(Token = "0x5A8")]
	[Address(RVA = "0x7D800", Offset = "0x7D800", VA = "0x81800")]
	public void StopTime()
	{
	}

	[Token(Token = "0x5A9")]
	[Address(RVA = "0x7D808", Offset = "0x7D808", VA = "0x81808")]
	public void StopAtEnd()
	{
	}

	[Token(Token = "0x5AA")]
	[Address(RVA = "0x7D820", Offset = "0x7D820", VA = "0x81820")]
	public void ResumeTime()
	{
	}

	[Token(Token = "0x5AB")]
	[Address(RVA = "0x7D828", Offset = "0x7D828", VA = "0x81828")]
	public void Update()
	{
	}

	[Token(Token = "0x5AC")]
	[Address(RVA = "0x7D870", Offset = "0x7D870", VA = "0x81870")]
	public bool IsGameOver()
	{
		return default;
	}
}
