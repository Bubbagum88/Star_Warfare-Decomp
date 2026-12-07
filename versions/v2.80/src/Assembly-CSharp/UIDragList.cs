using System.Collections.Generic;
using UnityEngine;

public class UIDragList : MonoBehaviour
{
	public enum Dir
	{
		Horizontal,
		Vertical
	}

	[SerializeField]
	private Dir dir;

	[SerializeField]
	private float width;

	[SerializeField]
	private float height;

	[SerializeField]
	private float itemWidth;

	[SerializeField]
	private float itemHeight;

	[SerializeField]
	private float moveStep;

	private List<IUIDragListPlugin> mPluginList;

	private List<UIDraggableListItem> mItemAddList;

	private List<UIDraggableListItem> mItemList;

	private int mCenterIndex;

	private CalculatePositionState mCalculatePositionState;

	private UpdatePositionState mUpdatePositionState;

	private DragState mDragState;

	private UIDragListState mNextState;

	private UIDragListState mCurState;

	private int mNextIndex;

	private Vector3 mLastPos;

	public float ListWidth
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public float ListHeight
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public CalculatePositionState CalculatePositionState
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public UpdatePositionState UpdatePositionState
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public DragState DragState
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	private void Awake()
	{
	}

	private void SetupPanel()
	{
	}

	private void SetupCollider()
	{
	}

	private void OnPress(bool pressed)
	{
	}

	private void OnDrag(Vector2 delta)
	{
	}

	private void Update()
	{
	}

	private bool RefreshList()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void AddItem(UIDraggableListItem item)
	{
	}

	public void SwitchState(UIDragListState state)
	{
	}

	public void UpdatePosition()
	{
	}

	public void Reposition()
	{
	}

	public void Format(bool immediately)
	{
	}

	public int GetIndex()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void SetPosition(UIDraggableListItem item, bool immediately, Vector3 pos, Vector2 step)
	{
	}

	public void SetZeroCenter(UIDraggableListItem item, bool immediately, Vector2 step)
	{
	}

	public Vector3 SetHigherThan(UIDraggableListItem item, Vector3 targetVector, bool immediately, Vector2 step)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Vector3 SetLowerThan(UIDraggableListItem item, Vector3 targetVector, bool immediately, Vector2 step)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetHigherThan(UIDraggableListItem item, UIDraggableListItem targetItem, bool immediately, Vector2 step)
	{
	}

	public void SetLowerThan(UIDraggableListItem item, UIDraggableListItem targetItem, bool immediately, Vector2 step)
	{
	}

	public void AddPlugin(IUIDragListPlugin plugin)
	{
	}

	public void SetIndex(int index)
	{
	}
}
