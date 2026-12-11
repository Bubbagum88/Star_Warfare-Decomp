using Il2CppDummyDll;

[Token(Token = "0x20002AD")]
public class WWWManager
{
	[Token(Token = "0x4000FA0")]
	[FieldOffset(Offset = "0x8")]
	private WWWBehaviorScript mBehavior;

	[Token(Token = "0x4000FA1")]
	[FieldOffset(Offset = "0xC")]
	private ReceivedPacketCache mReceivedPacketCache;

	[Token(Token = "0x6001289")]
	[Address(RVA = "0xB32200", Offset = "0xB32200", VA = "0xB32200")]
	public WWWManager()
	{
	}

	[Token(Token = "0x600128A")]
	[Address(RVA = "0xB323A0", Offset = "0xB323A0", VA = "0xB323A0")]
	public ReceivedPacketCache getReceivedPacketCache()
	{
		return null;
	}

	[Token(Token = "0x600128B")]
	[Address(RVA = "0xB31F8C", Offset = "0xB31F8C", VA = "0xB31F8C")]
	public void ProcessReceivedPackets()
	{
	}

	[Token(Token = "0x600128C")]
	[Address(RVA = "0xB323A8", Offset = "0xB323A8", VA = "0xB323A8")]
	public void SendRequest(WWWRequest request)
	{
	}
}
