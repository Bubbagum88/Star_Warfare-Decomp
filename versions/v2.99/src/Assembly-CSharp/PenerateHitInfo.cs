using Il2CppDummyDll;

[Token(Token = "0x2000472")]
public class PenerateHitInfo
{
	[Token(Token = "0x4001E21")]
	[FieldOffset(Offset = "0x8")]
	public int enemyID;

	[Token(Token = "0x4001E22")]
	[FieldOffset(Offset = "0xC")]
	public float lastHitTime;

	[Token(Token = "0x6001E58")]
	[Address(RVA = "0x2F5640", Offset = "0x2F5640", VA = "0x2F5640")]
	public PenerateHitInfo(int id, float time)
	{
	}

	[Token(Token = "0x6001E59")]
	[Address(RVA = "0x2F5668", Offset = "0x2F5668", VA = "0x2F5668")]
	public bool CouldHit()
	{
		return default;
	}
}
