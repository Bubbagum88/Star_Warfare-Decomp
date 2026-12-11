using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000016")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C44C4", Offset = "0x3C44C4")]
public class InvEquipment : MonoBehaviour
{
	[Token(Token = "0x400006C")]
	[FieldOffset(Offset = "0xC")]
	private InvGameItem[] mItems;

	[Token(Token = "0x400006D")]
	[FieldOffset(Offset = "0x10")]
	private InvAttachmentPoint[] mAttachments;

	[Token(Token = "0x1700000B")]
	public InvGameItem[] equippedItems
	{
		[Token(Token = "0x6000068")]
		[Address(RVA = "0x1F7864", Offset = "0x1F7864", VA = "0x1F7864")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6000067")]
	[Address(RVA = "0x1F785C", Offset = "0x1F785C", VA = "0x1F785C")]
	public InvEquipment()
	{
	}

	[Token(Token = "0x6000069")]
	[Address(RVA = "0x1F786C", Offset = "0x1F786C", VA = "0x1F786C")]
	public InvGameItem Replace(InvBaseItem.Slot slot, InvGameItem item)
	{
		return null;
	}

	[Token(Token = "0x600006A")]
	[Address(RVA = "0x1F7E58", Offset = "0x1F7E58", VA = "0x1F7E58")]
	public InvGameItem Equip(InvGameItem item)
	{
		return null;
	}

	[Token(Token = "0x600006B")]
	[Address(RVA = "0x1F7FA0", Offset = "0x1F7FA0", VA = "0x1F7FA0")]
	public InvGameItem Unequip(InvGameItem item)
	{
		return null;
	}

	[Token(Token = "0x600006C")]
	[Address(RVA = "0x1F7FEC", Offset = "0x1F7FEC", VA = "0x1F7FEC")]
	public InvGameItem Unequip(InvBaseItem.Slot slot)
	{
		return null;
	}

	[Token(Token = "0x600006D")]
	[Address(RVA = "0x1F7FF4", Offset = "0x1F7FF4", VA = "0x1F7FF4")]
	public bool HasEquipped(InvGameItem item)
	{
		return default;
	}

	[Token(Token = "0x600006E")]
	[Address(RVA = "0x1F807C", Offset = "0x1F807C", VA = "0x1F807C")]
	public bool HasEquipped(InvBaseItem.Slot slot)
	{
		return default;
	}

	[Token(Token = "0x600006F")]
	[Address(RVA = "0x1F8124", Offset = "0x1F8124", VA = "0x1F8124")]
	public InvGameItem GetItem(InvBaseItem.Slot slot)
	{
		return null;
	}
}
