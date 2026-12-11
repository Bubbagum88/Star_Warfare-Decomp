using Il2CppDummyDll;

[Token(Token = "0x20002E7")]
public class GetTheFlagScoreRequest : Request
{
	[Token(Token = "0x40010C5")]
	[FieldOffset(Offset = "0x8")]
	protected int playerID;

	[Token(Token = "0x6001326")]
	[Address(RVA = "0x165DB0", Offset = "0x165DB0", VA = "0x165DB0")]
	public GetTheFlagScoreRequest(int playerID)
	{
	}

	[Token(Token = "0x6001327")]
	[Address(RVA = "0x165DD0", Offset = "0x165DD0", VA = "0x165DD0", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
