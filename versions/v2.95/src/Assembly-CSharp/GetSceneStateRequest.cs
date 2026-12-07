using Il2CppDummyDll;

[Token(Token = "0x0")]
public class GetSceneStateRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int playerHp;

	[Token(Token = "0x1329")]
	[Address(RVA = "0x1AC298", Offset = "0x1AC298", VA = "0x1B0298")]
	public GetSceneStateRequest(int hp)
	{
	}

	[Token(Token = "0x132A")]
	[Address(RVA = "0x1AC310", Offset = "0x1AC310", VA = "0x1B0310", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
