using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerOnHitRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected short damage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	protected bool hasPlayerID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x1345")]
	[Address(RVA = "0x1AD5A0", Offset = "0x1AD5A0", VA = "0x1B15A0")]
	public PlayerOnHitRequest(short damage, bool hasPlayerID, int playerID)
	{
	}

	[Token(Token = "0x1346")]
	[Address(RVA = "0x1AD5C4", Offset = "0x1AD5C4", VA = "0x1B15C4", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
