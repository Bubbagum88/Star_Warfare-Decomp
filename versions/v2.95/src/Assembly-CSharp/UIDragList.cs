using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIDragList : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Dir
	{
		[Token(Token = "0x0")]
		Horizontal,
		[Token(Token = "0x0")]
		Vertical
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private Dir dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private float width;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private float height;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private float itemWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float itemHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private float moveStep;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private List<IUIDragListPlugin> mPluginList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private List<UIDraggableListItem> mItemAddList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private List<UIDraggableListItem> mItemList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private int mCenterIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private CalculatePositionState mCalculatePositionState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private UpdatePositionState mUpdatePositionState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private DragState mDragState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIDragListState mNextState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIDragListState mCurState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private int mNextIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private Vector3 mLastPos;

	[Token(Token = "0x0")]
	public float ListWidth
	{
		[Token(Token = "0x18C8")]
		[Address(RVA = "0x235C48", Offset = "0x235C48", VA = "0x239C48")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float ListHeight
	{
		[Token(Token = "0x18C9")]
		[Address(RVA = "0x23B0D0", Offset = "0x23B0D0", VA = "0x23F0D0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public CalculatePositionState CalculatePositionState
	{
		[Token(Token = "0x18CA")]
		[Address(RVA = "0x23B0D4", Offset = "0x23B0D4", VA = "0x23F0D4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public UpdatePositionState UpdatePositionState
	{
		[Token(Token = "0x18CB")]
		[Address(RVA = "0x23B0D8", Offset = "0x23B0D8", VA = "0x23F0D8")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public DragState DragState
	{
		[Token(Token = "0x18CC")]
		[Address(RVA = "0x23B0DC", Offset = "0x23B0DC", VA = "0x23F0DC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x18C7")]
	[Address(RVA = "0x23AFBC", Offset = "0x23AFBC", VA = "0x23EFBC")]
	public UIDragList()
	{
	}

	[Token(Token = "0x18CD")]
	[Address(RVA = "0x23B0E0", Offset = "0x23B0E0", VA = "0x23F0E0")]
	private void Awake()
	{
	}

	[Token(Token = "0x18CE")]
	[Address(RVA = "0x23B1C0", Offset = "0x23B1C0", VA = "0x23F1C0")]
	private void SetupPanel()
	{
	}

	[Token(Token = "0x18CF")]
	[Address(RVA = "0x23B2E8", Offset = "0x23B2E8", VA = "0x23F2E8")]
	private void SetupCollider()
	{
	}

	[Token(Token = "0x18D0")]
	[Address(RVA = "0x23B408", Offset = "0x23B408", VA = "0x23F408")]
	private void OnPress(bool pressed)
	{
	}

	[Token(Token = "0x18D1")]
	[Address(RVA = "0x23BCC0", Offset = "0x23BCC0", VA = "0x23FCC0")]
	private void OnDrag(Vector2 delta)
	{
	}

	[Token(Token = "0x18D2")]
	[Address(RVA = "0x23BFA8", Offset = "0x23BFA8", VA = "0x23FFA8")]
	private void Update()
	{
	}

	[Token(Token = "0x18D3")]
	[Address(RVA = "0x23C4DC", Offset = "0x23C4DC", VA = "0x2404DC")]
	private bool RefreshList()
	{
		return default;
	}

	[Token(Token = "0x18D4")]
	[Address(RVA = "0x235190", Offset = "0x235190", VA = "0x239190")]
	public void AddItem(UIDraggableListItem item)
	{
	}

	[Token(Token = "0x18D5")]
	[Address(RVA = "0x23BC1C", Offset = "0x23BC1C", VA = "0x23FC1C")]
	public void SwitchState(UIDragListState state)
	{
	}

	[Token(Token = "0x18D6")]
	[Address(RVA = "0x23CB0C", Offset = "0x23CB0C", VA = "0x240B0C")]
	public void UpdatePosition()
	{
	}

	[Token(Token = "0x18D7")]
	[Address(RVA = "0x23CE8C", Offset = "0x23CE8C", VA = "0x240E8C")]
	public void Reposition()
	{
	}

	[Token(Token = "0x18D8")]
	[Address(RVA = "0x23D16C", Offset = "0x23D16C", VA = "0x24116C")]
	public void Format(bool immediately)
	{
	}

	[Token(Token = "0x18D9")]
	[Address(RVA = "0x23BC20", Offset = "0x23BC20", VA = "0x23FC20")]
	public int GetIndex()
	{
		return default;
	}

	[Token(Token = "0x18DA")]
	[Address(RVA = "0x23D4F4", Offset = "0x23D4F4", VA = "0x2414F4")]
	private void SetPosition(UIDraggableListItem item, bool immediately, Vector3 pos, Vector2 step)
	{
	}

	[Token(Token = "0x18DB")]
	[Address(RVA = "0x23D3E4", Offset = "0x23D3E4", VA = "0x2413E4")]
	public void SetZeroCenter(UIDraggableListItem item, bool immediately, Vector2 step)
	{
	}

	[Token(Token = "0x18DC")]
	[Address(RVA = "0x23D414", Offset = "0x23D414", VA = "0x241414")]
	public Vector3 SetHigherThan(UIDraggableListItem item, Vector3 targetVector, bool immediately, Vector2 step)
	{
		return default;
	}

	[Token(Token = "0x18DD")]
	[Address(RVA = "0x23D484", Offset = "0x23D484", VA = "0x241484")]
	public Vector3 SetLowerThan(UIDraggableListItem item, Vector3 targetVector, bool immediately, Vector2 step)
	{
		return default;
	}

	[Token(Token = "0x18DE")]
	[Address(RVA = "0x23D070", Offset = "0x23D070", VA = "0x241070")]
	public void SetHigherThan(UIDraggableListItem item, UIDraggableListItem targetItem, bool immediately, Vector2 step)
	{
	}

	[Token(Token = "0x18DF")]
	[Address(RVA = "0x23D118", Offset = "0x23D118", VA = "0x241118")]
	public void SetLowerThan(UIDraggableListItem item, UIDraggableListItem targetItem, bool immediately, Vector2 step)
	{
	}

	[Token(Token = "0x18E0")]
	[Address(RVA = "0x235110", Offset = "0x235110", VA = "0x239110")]
	public void AddPlugin(IUIDragListPlugin plugin)
	{
	}

	[Token(Token = "0x18E1")]
	[Address(RVA = "0x23510C", Offset = "0x23510C", VA = "0x23910C")]
	public void SetIndex(int index)
	{
	}
}
