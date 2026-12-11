using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000010")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C43E0", Offset = "0x3C43E0")]
public class UIItemStorage : MonoBehaviour
{
	[Token(Token = "0x4000045")]
	[FieldOffset(Offset = "0xC")]
	public int maxItemCount;

	[Token(Token = "0x4000046")]
	[FieldOffset(Offset = "0x10")]
	public int maxRows;

	[Token(Token = "0x4000047")]
	[FieldOffset(Offset = "0x14")]
	public int maxColumns;

	[Token(Token = "0x4000048")]
	[FieldOffset(Offset = "0x18")]
	public GameObject template;

	[Token(Token = "0x4000049")]
	[FieldOffset(Offset = "0x1C")]
	public UIWidget background;

	[Token(Token = "0x400004A")]
	[FieldOffset(Offset = "0x20")]
	public int spacing;

	[Token(Token = "0x400004B")]
	[FieldOffset(Offset = "0x24")]
	public int padding;

	[Token(Token = "0x400004C")]
	[FieldOffset(Offset = "0x28")]
	private List<InvGameItem> mItems;

	[Token(Token = "0x17000008")]
	public List<InvGameItem> items
	{
		[Token(Token = "0x6000053")]
		[Address(RVA = "0x405B10", Offset = "0x405B10", VA = "0x405B10")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6000052")]
	[Address(RVA = "0x405A60", Offset = "0x405A60", VA = "0x405A60")]
	public UIItemStorage()
	{
	}

	[Token(Token = "0x6000054")]
	[Address(RVA = "0x405BC8", Offset = "0x405BC8", VA = "0x405BC8")]
	public InvGameItem GetItem(int slot)
	{
		return null;
	}

	[Token(Token = "0x6000055")]
	[Address(RVA = "0x405C84", Offset = "0x405C84", VA = "0x405C84")]
	public InvGameItem Replace(int slot, InvGameItem item)
	{
		return null;
	}

	[Token(Token = "0x6000056")]
	[Address(RVA = "0x405D58", Offset = "0x405D58", VA = "0x405D58")]
	private void Start()
	{
	}
}
