using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003C4")]
public class StateWeapon : ComponentUI, IUIDragListPlugin
{
	[Token(Token = "0x40018A2")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private UIDragList uiDragList;

	[Token(Token = "0x40018A3")]
	[FieldOffset(Offset = "0x14")]
	[SerializeField]
	private GameObject weaponItem;

	[Token(Token = "0x40018A4")]
	[FieldOffset(Offset = "0x18")]
	[SerializeField]
	private float rate;

	[Token(Token = "0x40018A5")]
	[FieldOffset(Offset = "0x1C")]
	private List<SWUIDraggableItem> mItemList;

	[Token(Token = "0x40018A6")]
	[FieldOffset(Offset = "0x20")]
	private Dictionary<int, Weapon> mWeaponDic;

	[Token(Token = "0x40018A7")]
	[FieldOffset(Offset = "0x24")]
	private int mWeaponIndex;

	[Token(Token = "0x6001863")]
	[Address(RVA = "0x122174", Offset = "0x122174", VA = "0x122174")]
	public StateWeapon()
	{
	}

	[Token(Token = "0x6001864")]
	[Address(RVA = "0x122240", Offset = "0x122240", VA = "0x122240", Slot = "9")]
	protected override void OnInit()
	{
	}

	[Token(Token = "0x6001865")]
	[Address(RVA = "0x1223A0", Offset = "0x1223A0", VA = "0x1223A0")]
	private void AddWeapon(List<Weapon> weaponList)
	{
	}

	[Token(Token = "0x6001866")]
	[Address(RVA = "0x122AA8", Offset = "0x122AA8", VA = "0x122AA8", Slot = "10")]
	public void RefreshItemList(List<UIDraggableListItem> list, int index)
	{
	}

	[Token(Token = "0x6001867")]
	[Address(RVA = "0x122C5C", Offset = "0x122C5C", VA = "0x122C5C", Slot = "11")]
	public void UpdatePlugin()
	{
	}

	[Token(Token = "0x6001868")]
	[Address(RVA = "0x123290", Offset = "0x123290", VA = "0x123290", Slot = "12")]
	public void TouchPress()
	{
	}

	[Token(Token = "0x6001869")]
	[Address(RVA = "0x1234B8", Offset = "0x1234B8", VA = "0x1234B8", Slot = "13")]
	public void TouchRelease(int index)
	{
	}

	[Token(Token = "0x600186A")]
	[Address(RVA = "0x1236F0", Offset = "0x1236F0", VA = "0x1236F0", Slot = "14")]
	public void TouchClick(int index)
	{
	}

	[Token(Token = "0x600186B")]
	[Address(RVA = "0x122AD8", Offset = "0x122AD8", VA = "0x122AD8")]
	private void HideItemWithout(int index)
	{
	}

	[Token(Token = "0x600186C")]
	[Address(RVA = "0x123928", Offset = "0x123928", VA = "0x123928")]
	private void OnDisable()
	{
	}
}
