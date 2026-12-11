using Il2CppDummyDll;

[Token(Token = "0x200000E")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C43AC", Offset = "0x3C43AC")]
public class UIEquipmentSlot : UIItemSlot
{
	[Token(Token = "0x400003A")]
	[FieldOffset(Offset = "0x2C")]
	public InvEquipment equipment;

	[Token(Token = "0x400003B")]
	[FieldOffset(Offset = "0x30")]
	public InvBaseItem.Slot slot;

	[Token(Token = "0x17000006")]
	protected override InvGameItem observedItem
	{
		[Token(Token = "0x6000047")]
		[Address(RVA = "0x4B74D8", Offset = "0x4B74D8", VA = "0x4B74D8", Slot = "4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6000046")]
	[Address(RVA = "0x4B74D0", Offset = "0x4B74D0", VA = "0x4B74D0")]
	public UIEquipmentSlot()
	{
	}

	[Token(Token = "0x6000048")]
	[Address(RVA = "0x4B7598", Offset = "0x4B7598", VA = "0x4B7598", Slot = "5")]
	protected override InvGameItem Replace(InvGameItem item)
	{
		return null;
	}
}
