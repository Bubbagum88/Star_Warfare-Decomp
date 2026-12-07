using Il2CppDummyDll;

[Token(Token = "0x0")]
public class GetTheFlagScoreRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected int playerID;

	[Token(Token = "0x132B")]
	[Address(RVA = "0x1AC390", Offset = "0x1AC390", VA = "0x1B0390")]
	public GetTheFlagScoreRequest(int playerID)
	{
	}

	[Token(Token = "0x132C")]
	[Address(RVA = "0x1AC3AC", Offset = "0x1AC3AC", VA = "0x1B03AC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
