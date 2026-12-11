using Il2CppDummyDll;

[Token(Token = "0x20002C3")]
public class TestRequest : Request
{
	[Token(Token = "0x60012C2")]
	[Address(RVA = "0x1853D8", Offset = "0x1853D8", VA = "0x1853D8")]
	public TestRequest()
	{
	}

	[Token(Token = "0x60012C3")]
	[Address(RVA = "0x1853E0", Offset = "0x1853E0", VA = "0x1853E0", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
