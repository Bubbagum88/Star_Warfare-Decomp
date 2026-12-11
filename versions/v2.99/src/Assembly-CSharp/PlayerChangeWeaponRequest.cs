using Il2CppDummyDll;

[Token(Token = "0x20002EB")]
public class PlayerChangeWeaponRequest : Request
{
	[Token(Token = "0x40010CD")]
	[FieldOffset(Offset = "0x8")]
	protected byte bagIndex;

	[Token(Token = "0x600132E")]
	[Address(RVA = "0x30D814", Offset = "0x30D814", VA = "0x30D814")]
	public PlayerChangeWeaponRequest(byte bagIndex)
	{
	}

	[Token(Token = "0x600132F")]
	[Address(RVA = "0x30D834", Offset = "0x30D834", VA = "0x30D834", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
