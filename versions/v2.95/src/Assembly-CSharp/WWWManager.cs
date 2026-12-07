using Il2CppDummyDll;

[Token(Token = "0x0")]
public class WWWManager
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private WWWBehaviorScript mBehavior;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private ReceivedPacketCache mReceivedPacketCache;

	[Token(Token = "0x1287")]
	[Address(RVA = "0x1A520C", Offset = "0x1A520C", VA = "0x1A920C")]
	public WWWManager()
	{
	}

	[Token(Token = "0x1288")]
	[Address(RVA = "0x1A533C", Offset = "0x1A533C", VA = "0x1A933C")]
	public ReceivedPacketCache getReceivedPacketCache()
	{
		return null;
	}

	[Token(Token = "0x1289")]
	[Address(RVA = "0x1A50B0", Offset = "0x1A50B0", VA = "0x1A90B0")]
	public void ProcessReceivedPackets()
	{
	}

	[Token(Token = "0x128A")]
	[Address(RVA = "0x1A5340", Offset = "0x1A5340", VA = "0x1A9340")]
	public void SendRequest(WWWRequest request)
	{
	}
}
