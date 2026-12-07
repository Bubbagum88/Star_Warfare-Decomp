using System.Collections.Generic;
using UnityEngine;

public class StateWeapon : ComponentUI, IUIDragListPlugin
{
	[SerializeField]
	private UIDragList uiDragList;

	[SerializeField]
	private GameObject weaponItem;

	[SerializeField]
	private float rate;

	private List<SWUIDraggableItem> mItemList;

	private Dictionary<int, Weapon> mWeaponDic;

	private int mWeaponIndex;

	protected override void OnInit()
	{
	}

	private void AddWeapon(List<Weapon> weaponList)
	{
	}

	public void RefreshItemList(List<UIDraggableListItem> list, int index)
	{
	}

	public void UpdatePlugin()
	{
	}

	public void TouchPress()
	{
	}

	public void TouchRelease(int index)
	{
	}

	public void TouchClick(int index)
	{
	}

	private void HideItemWithout(int index)
	{
	}

	private void OnDisable()
	{
	}
}
