using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StateWeapon : ComponentUI, IUIDragListPlugin
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private UIDragList uiDragList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private GameObject weaponItem;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private float rate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private List<SWUIDraggableItem> mItemList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private Dictionary<int, Weapon> mWeaponDic;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private int mWeaponIndex;

	[Token(Token = "0x17C8")]
	[Address(RVA = "0x234854", Offset = "0x234854", VA = "0x238854")]
	public StateWeapon()
	{
	}

	[Token(Token = "0x17C9")]
	[Address(RVA = "0x234934", Offset = "0x234934", VA = "0x238934", Slot = "9")]
	protected override void OnInit()
	{
	}

	[Token(Token = "0x17CA")]
	[Address(RVA = "0x2349A8", Offset = "0x2349A8", VA = "0x2389A8")]
	private void AddWeapon(List<Weapon> weaponList)
	{
	}

	[Token(Token = "0x17CB")]
	[Address(RVA = "0x2351B8", Offset = "0x2351B8", VA = "0x2391B8", Slot = "10")]
	public void RefreshItemList(List<UIDraggableListItem> list, int index)
	{
	}

	[Token(Token = "0x17CC")]
	[Address(RVA = "0x2356E4", Offset = "0x2356E4", VA = "0x2396E4", Slot = "11")]
	public void UpdatePlugin()
	{
	}

	[Token(Token = "0x17CD")]
	[Address(RVA = "0x235ED0", Offset = "0x235ED0", VA = "0x239ED0", Slot = "12")]
	public void TouchPress()
	{
	}

	[Token(Token = "0x17CE")]
	[Address(RVA = "0x2361D0", Offset = "0x2361D0", VA = "0x23A1D0", Slot = "13")]
	public void TouchRelease(int index)
	{
	}

	[Token(Token = "0x17CF")]
	[Address(RVA = "0x23630C", Offset = "0x23630C", VA = "0x23A30C", Slot = "14")]
	public void TouchClick(int index)
	{
	}

	[Token(Token = "0x17D0")]
	[Address(RVA = "0x235634", Offset = "0x235634", VA = "0x239634")]
	private void HideItemWithout(int index)
	{
	}

	[Token(Token = "0x17D1")]
	[Address(RVA = "0x236448", Offset = "0x236448", VA = "0x23A448")]
	private void OnDisable()
	{
	}
}
