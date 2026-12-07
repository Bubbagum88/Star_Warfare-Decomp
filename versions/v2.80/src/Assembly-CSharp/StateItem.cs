using System.Collections.Generic;
using UnityEngine;

public class StateItem : ComponentUI
{
	private const byte STATE_NONE = 0;

	private const byte STATE_UP = 1;

	private const byte STATE_WAIT = 2;

	private const byte STATE_DOWN = 3;

	[SerializeField]
	private UIGrid uiGrid;

	[SerializeField]
	private BoxCollider boxCollider;

	[SerializeField]
	private GameObject itemTemple;

	[SerializeField]
	private float moveTime;

	[SerializeField]
	private float waitTime;

	[SerializeField]
	private float initY;

	[SerializeField]
	private float targetY;

	private bool mIsItemPop;

	private List<SWItem> mItemList;

	private byte mNextState;

	private float mUpdateTime;

	protected override void OnInit()
	{
	}

	private void Update()
	{
	}

	protected override void OnClickThumb(GameObject go)
	{
	}

	private void Up(bool forever)
	{
	}

	private void Wait()
	{
	}

	private void Down()
	{
	}

	private void SwitchState(byte state)
	{
	}
}
