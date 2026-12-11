using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003E2")]
public class UIDragList : MonoBehaviour
{
	[Token(Token = "0x20003E3")]
	public enum Dir
	{
		[Token(Token = "0x400193E")]
		Horizontal,
		[Token(Token = "0x400193F")]
		Vertical
	}

	[Token(Token = "0x400192C")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private Dir dir;

	[Token(Token = "0x400192D")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private float width;

	[Token(Token = "0x400192E")]
	[FieldOffset(Offset = "0x14")]
	[SerializeField]
	private float height;

	[Token(Token = "0x400192F")]
	[FieldOffset(Offset = "0x18")]
	[SerializeField]
	private float itemWidth;

	[Token(Token = "0x4001930")]
	[FieldOffset(Offset = "0x1C")]
	[SerializeField]
	private float itemHeight;

	[Token(Token = "0x4001931")]
	[FieldOffset(Offset = "0x20")]
	[SerializeField]
	private float moveStep;

	[Token(Token = "0x4001932")]
	[FieldOffset(Offset = "0x24")]
	private List<IUIDragListPlugin> mPluginList;

	[Token(Token = "0x4001933")]
	[FieldOffset(Offset = "0x28")]
	private List<UIDraggableListItem> mItemAddList;

	[Token(Token = "0x4001934")]
	[FieldOffset(Offset = "0x2C")]
	private List<UIDraggableListItem> mItemList;

	[Token(Token = "0x4001935")]
	[FieldOffset(Offset = "0x30")]
	private int mCenterIndex;

	[Token(Token = "0x4001936")]
	[FieldOffset(Offset = "0x34")]
	private CalculatePositionState mCalculatePositionState;

	[Token(Token = "0x4001937")]
	[FieldOffset(Offset = "0x38")]
	private UpdatePositionState mUpdatePositionState;

	[Token(Token = "0x4001938")]
	[FieldOffset(Offset = "0x3C")]
	private DragState mDragState;

	[Token(Token = "0x4001939")]
	[FieldOffset(Offset = "0x40")]
	private UIDragListState mNextState;

	[Token(Token = "0x400193A")]
	[FieldOffset(Offset = "0x44")]
	private UIDragListState mCurState;

	[Token(Token = "0x400193B")]
	[FieldOffset(Offset = "0x48")]
	private int mNextIndex;

	[Token(Token = "0x400193C")]
	[FieldOffset(Offset = "0x4C")]
	private Vector3 mLastPos;

	[Token(Token = "0x17000248")]
	public float ListWidth
	{
		[Token(Token = "0x600196A")]
		[Address(RVA = "0x4B138C", Offset = "0x4B138C", VA = "0x4B138C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000249")]
	public float ListHeight
	{
		[Token(Token = "0x600196B")]
		[Address(RVA = "0x4B1394", Offset = "0x4B1394", VA = "0x4B1394")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700024A")]
	public CalculatePositionState CalculatePositionState
	{
		[Token(Token = "0x600196C")]
		[Address(RVA = "0x4B139C", Offset = "0x4B139C", VA = "0x4B139C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700024B")]
	public UpdatePositionState UpdatePositionState
	{
		[Token(Token = "0x600196D")]
		[Address(RVA = "0x4B13A4", Offset = "0x4B13A4", VA = "0x4B13A4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700024C")]
	public DragState DragState
	{
		[Token(Token = "0x600196E")]
		[Address(RVA = "0x4B13AC", Offset = "0x4B13AC", VA = "0x4B13AC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6001969")]
	[Address(RVA = "0x4B1284", Offset = "0x4B1284", VA = "0x4B1284")]
	public UIDragList()
	{
	}

	[Token(Token = "0x600196F")]
	[Address(RVA = "0x4B13B4", Offset = "0x4B13B4", VA = "0x4B13B4")]
	private void Awake()
	{
	}

	[Token(Token = "0x6001970")]
	[Address(RVA = "0x4B14A0", Offset = "0x4B14A0", VA = "0x4B14A0")]
	private void SetupPanel()
	{
	}

	[Token(Token = "0x6001971")]
	[Address(RVA = "0x4B1674", Offset = "0x4B1674", VA = "0x4B1674")]
	private void SetupCollider()
	{
	}

	[Token(Token = "0x6001972")]
	[Address(RVA = "0x4B180C", Offset = "0x4B180C", VA = "0x4B180C")]
	private void OnPress(bool pressed)
	{
	}

	[Token(Token = "0x6001973")]
	[Address(RVA = "0x4B2148", Offset = "0x4B2148", VA = "0x4B2148")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x6001974")]
	[Address(RVA = "0x4B23A4", Offset = "0x4B23A4", VA = "0x4B23A4")]
	private void Update()
	{
	}

	[Token(Token = "0x6001975")]
	[Address(RVA = "0x4B27DC", Offset = "0x4B27DC", VA = "0x4B27DC")]
	private bool RefreshList()
	{
		return default;
	}

	[Token(Token = "0x6001976")]
	[Address(RVA = "0x4B2CFC", Offset = "0x4B2CFC", VA = "0x4B2CFC")]
	public void AddItem(UIDraggableListItem item)
	{
	}

	[Token(Token = "0x6001977")]
	[Address(RVA = "0x4B1FD0", Offset = "0x4B1FD0", VA = "0x4B1FD0")]
	public void SwitchState(UIDragListState state)
	{
	}

	[Token(Token = "0x6001978")]
	[Address(RVA = "0x4B2D78", Offset = "0x4B2D78", VA = "0x4B2D78")]
	public void UpdatePosition()
	{
	}

	[Token(Token = "0x6001979")]
	[Address(RVA = "0x4B2EB4", Offset = "0x4B2EB4", VA = "0x4B2EB4")]
	public void Reposition()
	{
	}

	[Token(Token = "0x600197A")]
	[Address(RVA = "0x4B3324", Offset = "0x4B3324", VA = "0x4B3324")]
	public void Format(bool immediately)
	{
	}

	[Token(Token = "0x600197B")]
	[Address(RVA = "0x4B1FD8", Offset = "0x4B1FD8", VA = "0x4B1FD8")]
	public int GetIndex()
	{
		return default;
	}

	[Token(Token = "0x600197C")]
	[Address(RVA = "0x4B3AEC", Offset = "0x4B3AEC", VA = "0x4B3AEC")]
	private void SetPosition(UIDraggableListItem item, bool immediately, Vector3 pos, Vector2 step)
	{
	}

	[Token(Token = "0x600197D")]
	[Address(RVA = "0x4B37FC", Offset = "0x4B37FC", VA = "0x4B37FC")]
	public void SetZeroCenter(UIDraggableListItem item, bool immediately, Vector2 step)
	{
	}

	[Token(Token = "0x600197E")]
	[Address(RVA = "0x4B38B4", Offset = "0x4B38B4", VA = "0x4B38B4")]
	public Vector3 SetHigherThan(UIDraggableListItem item, Vector3 targetVector, bool immediately, Vector2 step)
	{
		return default;
	}

	[Token(Token = "0x600197F")]
	[Address(RVA = "0x4B39D0", Offset = "0x4B39D0", VA = "0x4B39D0")]
	public Vector3 SetLowerThan(UIDraggableListItem item, Vector3 targetVector, bool immediately, Vector2 step)
	{
		return default;
	}

	[Token(Token = "0x6001980")]
	[Address(RVA = "0x4B3214", Offset = "0x4B3214", VA = "0x4B3214")]
	public void SetHigherThan(UIDraggableListItem item, UIDraggableListItem targetItem, bool immediately, Vector2 step)
	{
	}

	[Token(Token = "0x6001981")]
	[Address(RVA = "0x4B329C", Offset = "0x4B329C", VA = "0x4B329C")]
	public void SetLowerThan(UIDraggableListItem item, UIDraggableListItem targetItem, bool immediately, Vector2 step)
	{
	}

	[Token(Token = "0x6001982")]
	[Address(RVA = "0x4B3B68", Offset = "0x4B3B68", VA = "0x4B3B68")]
	public void AddPlugin(IUIDragListPlugin plugin)
	{
	}

	[Token(Token = "0x6001983")]
	[Address(RVA = "0x4B3C80", Offset = "0x4B3C80", VA = "0x4B3C80")]
	public void SetIndex(int index)
	{
	}
}
