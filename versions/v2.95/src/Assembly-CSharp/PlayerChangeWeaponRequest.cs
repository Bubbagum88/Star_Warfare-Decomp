using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PlayerChangeWeaponRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected byte bagIndex;

	[Token(Token = "0x1333")]
	[Address(RVA = "0x1AC668", Offset = "0x1AC668", VA = "0x1B0668")]
	public PlayerChangeWeaponRequest(byte bagIndex)
	{
	}

	[Token(Token = "0x1334")]
	[Address(RVA = "0x1AC67C", Offset = "0x1AC67C", VA = "0x1B067C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
