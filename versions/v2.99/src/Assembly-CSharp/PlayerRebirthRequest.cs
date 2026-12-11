using Il2CppDummyDll;

[Token(Token = "0x20002F4")]
public class PlayerRebirthRequest : Request
{
	[Token(Token = "0x40010F2")]
	[FieldOffset(Offset = "0x8")]
	protected byte spawnPointIndex;

	[Token(Token = "0x6001344")]
	[Address(RVA = "0x316F50", Offset = "0x316F50", VA = "0x316F50")]
	public PlayerRebirthRequest(byte spawnPointIndex)
	{
	}

	[Token(Token = "0x6001345")]
	[Address(RVA = "0x316F70", Offset = "0x316F70", VA = "0x316F70", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
