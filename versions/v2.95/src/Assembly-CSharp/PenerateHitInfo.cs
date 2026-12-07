using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PenerateHitInfo
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int enemyID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public float lastHitTime;

	[Token(Token = "0x1E6B")]
	[Address(RVA = "0xB57AC", Offset = "0xB57AC", VA = "0xB97AC")]
	public PenerateHitInfo(int id, float time)
	{
	}

	[Token(Token = "0x1E6C")]
	[Address(RVA = "0xB57CC", Offset = "0xB57CC", VA = "0xB97CC")]
	public bool CouldHit()
	{
		return default;
	}
}
