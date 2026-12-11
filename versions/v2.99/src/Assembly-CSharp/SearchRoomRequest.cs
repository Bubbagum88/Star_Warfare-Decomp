using Il2CppDummyDll;

[Token(Token = "0x20002C0")]
public class SearchRoomRequest : Request
{
	[Token(Token = "0x4000FE4")]
	[FieldOffset(Offset = "0x8")]
	public string mSearchText;

	[Token(Token = "0x60012BC")]
	[Address(RVA = "0x1CBFC8", Offset = "0x1CBFC8", VA = "0x1CBFC8")]
	public SearchRoomRequest(string text)
	{
	}

	[Token(Token = "0x60012BD")]
	[Address(RVA = "0x1CBFE8", Offset = "0x1CBFE8", VA = "0x1CBFE8", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
