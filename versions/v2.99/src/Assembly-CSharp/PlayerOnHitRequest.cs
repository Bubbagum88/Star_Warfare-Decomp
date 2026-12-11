using Il2CppDummyDll;

[Token(Token = "0x20002F2")]
public class PlayerOnHitRequest : Request
{
	[Token(Token = "0x40010EE")]
	[FieldOffset(Offset = "0x8")]
	protected short damage;

	[Token(Token = "0x40010EF")]
	[FieldOffset(Offset = "0xA")]
	protected bool hasPlayerID;

	[Token(Token = "0x40010F0")]
	[FieldOffset(Offset = "0xC")]
	protected int playerID;

	[Token(Token = "0x6001340")]
	[Address(RVA = "0x3166A0", Offset = "0x3166A0", VA = "0x3166A0")]
	public PlayerOnHitRequest(short damage, bool hasPlayerID, int playerID)
	{
	}

	[Token(Token = "0x6001341")]
	[Address(RVA = "0x3166D0", Offset = "0x3166D0", VA = "0x3166D0", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
