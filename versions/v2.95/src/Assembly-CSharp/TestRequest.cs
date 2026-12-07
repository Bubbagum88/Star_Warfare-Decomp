using Il2CppDummyDll;

[Token(Token = "0x0")]
public class TestRequest : Request
{
	[Token(Token = "0x12C7")]
	[Address(RVA = "0x1A6D98", Offset = "0x1A6D98", VA = "0x1AAD98")]
	public TestRequest()
	{
	}

	[Token(Token = "0x12C8")]
	[Address(RVA = "0x1A6DA0", Offset = "0x1A6DA0", VA = "0x1AADA0", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
