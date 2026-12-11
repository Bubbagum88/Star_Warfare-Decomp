using Il2CppDummyDll;

[Token(Token = "0x2000011")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4414", Offset = "0x3C4414")]
public class UIStorageSlot : UIItemSlot
{
	[Token(Token = "0x400004D")]
	[FieldOffset(Offset = "0x2C")]
	public UIItemStorage storage;

	[Token(Token = "0x400004E")]
	[FieldOffset(Offset = "0x30")]
	public int slot;

	[Token(Token = "0x17000009")]
	protected override InvGameItem observedItem
	{
		[Token(Token = "0x6000058")]
		[Address(RVA = "0x51F1A4", Offset = "0x51F1A4", VA = "0x51F1A4", Slot = "4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6000057")]
	[Address(RVA = "0x51F19C", Offset = "0x51F19C", VA = "0x51F19C")]
	public UIStorageSlot()
	{
	}

	[Token(Token = "0x6000059")]
	[Address(RVA = "0x51F264", Offset = "0x51F264", VA = "0x51F264", Slot = "5")]
	protected override InvGameItem Replace(InvGameItem item)
	{
		return null;
	}
}
