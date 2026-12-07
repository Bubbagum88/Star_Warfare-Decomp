using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SearchRoomRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public string mSearchText;

	[Token(Token = "0x12C1")]
	[Address(RVA = "0x1A6BC8", Offset = "0x1A6BC8", VA = "0x1AABC8")]
	public SearchRoomRequest(string text)
	{
	}

	[Token(Token = "0x12C2")]
	[Address(RVA = "0x1A6BDC", Offset = "0x1A6BDC", VA = "0x1AABDC", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
