using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000045")]
[ExecuteInEditMode]
[Attribute(Name = "RequireComponent", RVA = "0x3C50B4", Offset = "0x3C50B4")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C50B4", Offset = "0x3C50B4")]
public class UIDraggablePanel : IgnoreTimeScale
{
	[Token(Token = "0x2000046")]
	public enum DragEffect
	{
		[Token(Token = "0x400016F")]
		None,
		[Token(Token = "0x4000170")]
		Momentum,
		[Token(Token = "0x4000171")]
		MomentumAndSpring
	}

	[Token(Token = "0x2000047")]
	public enum ShowCondition
	{
		[Token(Token = "0x4000173")]
		Always,
		[Token(Token = "0x4000174")]
		OnlyIfNeeded,
		[Token(Token = "0x4000175")]
		WhenDragging
	}

	[Token(Token = "0x2000048")]
	public delegate void OnDragFinished();

	[Token(Token = "0x4000152")]
	[FieldOffset(Offset = "0x1D")]
	public bool restrictWithinPanel;

	[Token(Token = "0x4000153")]
	[FieldOffset(Offset = "0x1E")]
	public bool disableDragIfFits;

	[Token(Token = "0x4000154")]
	[FieldOffset(Offset = "0x20")]
	public DragEffect dragEffect;

	[Token(Token = "0x4000155")]
	[FieldOffset(Offset = "0x24")]
	public bool smoothDragStart;

	[Token(Token = "0x4000156")]
	[FieldOffset(Offset = "0x28")]
	public Vector3 scale;

	[Token(Token = "0x4000157")]
	[FieldOffset(Offset = "0x34")]
	public float scrollWheelFactor;

	[Token(Token = "0x4000158")]
	[FieldOffset(Offset = "0x38")]
	public float momentumAmount;

	[Token(Token = "0x4000159")]
	[FieldOffset(Offset = "0x3C")]
	public Vector2 relativePositionOnReset;

	[Token(Token = "0x400015A")]
	[FieldOffset(Offset = "0x44")]
	public bool repositionClipping;

	[Token(Token = "0x400015B")]
	[FieldOffset(Offset = "0x45")]
	public bool iOSDragEmulation;

	[Token(Token = "0x400015C")]
	[FieldOffset(Offset = "0x48")]
	public UIScrollBar horizontalScrollBar;

	[Token(Token = "0x400015D")]
	[FieldOffset(Offset = "0x4C")]
	public UIScrollBar verticalScrollBar;

	[Token(Token = "0x400015E")]
	[FieldOffset(Offset = "0x50")]
	public ShowCondition showScrollBars;

	[Token(Token = "0x400015F")]
	[FieldOffset(Offset = "0x54")]
	public OnDragFinished onDragFinished;

	[Token(Token = "0x4000160")]
	[FieldOffset(Offset = "0x58")]
	private Transform mTrans;

	[Token(Token = "0x4000161")]
	[FieldOffset(Offset = "0x5C")]
	private UIPanel mPanel;

	[Token(Token = "0x4000162")]
	[FieldOffset(Offset = "0x60")]
	private Plane mPlane;

	[Token(Token = "0x4000163")]
	[FieldOffset(Offset = "0x70")]
	private Vector3 mLastPos;

	[Token(Token = "0x4000164")]
	[FieldOffset(Offset = "0x7C")]
	private bool mPressed;

	[Token(Token = "0x4000165")]
	[FieldOffset(Offset = "0x80")]
	private Vector3 mMomentum;

	[Token(Token = "0x4000166")]
	[FieldOffset(Offset = "0x8C")]
	private float mScroll;

	[Token(Token = "0x4000167")]
	[FieldOffset(Offset = "0x90")]
	private Bounds mBounds;

	[Token(Token = "0x4000168")]
	[FieldOffset(Offset = "0xA8")]
	private bool mCalculatedBounds;

	[Token(Token = "0x4000169")]
	[FieldOffset(Offset = "0xA9")]
	private bool mShouldMove;

	[Token(Token = "0x400016A")]
	[FieldOffset(Offset = "0xAA")]
	private bool mIgnoreCallbacks;

	[Token(Token = "0x400016B")]
	[FieldOffset(Offset = "0xAC")]
	private int mDragID;

	[Token(Token = "0x400016C")]
	[FieldOffset(Offset = "0xB0")]
	private Vector2 mDragStartOffset;

	[Token(Token = "0x400016D")]
	[FieldOffset(Offset = "0xB8")]
	private bool mDragStarted;

	[Token(Token = "0x17000016")]
	public UIPanel panel
	{
		[Token(Token = "0x600012E")]
		[Address(RVA = "0x496E18", Offset = "0x496E18", VA = "0x496E18")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000017")]
	public Bounds bounds
	{
		[Token(Token = "0x600012F")]
		[Address(RVA = "0x4AB9E8", Offset = "0x4AB9E8", VA = "0x4AB9E8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000018")]
	public bool shouldMoveHorizontally
	{
		[Token(Token = "0x6000130")]
		[Address(RVA = "0x4ABA6C", Offset = "0x4ABA6C", VA = "0x4ABA6C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000019")]
	public bool shouldMoveVertically
	{
		[Token(Token = "0x6000131")]
		[Address(RVA = "0x4ABB44", Offset = "0x4ABB44", VA = "0x4ABB44")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700001A")]
	private bool shouldMove
	{
		[Token(Token = "0x6000132")]
		[Address(RVA = "0x4ABC1C", Offset = "0x4ABC1C", VA = "0x4ABC1C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700001B")]
	public Vector3 currentMomentum
	{
		[Token(Token = "0x6000133")]
		[Address(RVA = "0x496E20", Offset = "0x496E20", VA = "0x496E20")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000134")]
		[Address(RVA = "0x496E30", Offset = "0x496E30", VA = "0x496E30")]
		set
		{
		}
	}

	[Token(Token = "0x600012D")]
	[Address(RVA = "0x4AB880", Offset = "0x4AB880", VA = "0x4AB880")]
	public UIDraggablePanel()
	{
	}

	[Token(Token = "0x6000135")]
	[Address(RVA = "0x4ABED0", Offset = "0x4ABED0", VA = "0x4ABED0")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000136")]
	[Address(RVA = "0x4ABF48", Offset = "0x4ABF48", VA = "0x4ABF48")]
	private void Start()
	{
	}

	[Token(Token = "0x6000137")]
	[Address(RVA = "0x4AC8C8", Offset = "0x4AC8C8", VA = "0x4AC8C8")]
	public bool RestrictWithinBounds(bool instant)
	{
		return default;
	}

	[Token(Token = "0x6000138")]
	[Address(RVA = "0x4ACD10", Offset = "0x4ACD10", VA = "0x4ACD10")]
	public void DisableSpring()
	{
	}

	[Token(Token = "0x6000139")]
	[Address(RVA = "0x4AC298", Offset = "0x4AC298", VA = "0x4AC298")]
	public void UpdateScrollbars(bool recalculateBounds)
	{
	}

	[Token(Token = "0x600013A")]
	[Address(RVA = "0x4ACDDC", Offset = "0x4ACDDC", VA = "0x4ACDDC")]
	public void SetDragAmount(float x, float y, bool updateScrollbars)
	{
	}

	[Token(Token = "0x600013B")]
	[Address(RVA = "0x4AD1C8", Offset = "0x4AD1C8", VA = "0x4AD1C8")]
	public void ResetPosition()
	{
	}

	[Token(Token = "0x600013C")]
	[Address(RVA = "0x4AD210", Offset = "0x4AD210", VA = "0x4AD210")]
	private void OnHorizontalBar(UIScrollBar sb)
	{
	}

	[Token(Token = "0x600013D")]
	[Address(RVA = "0x4AD378", Offset = "0x4AD378", VA = "0x4AD378")]
	private void OnVerticalBar(UIScrollBar sb)
	{
	}

	[Token(Token = "0x600013E")]
	[Address(RVA = "0x4ACB94", Offset = "0x4ACB94", VA = "0x4ACB94")]
	public void MoveRelative(Vector3 relative)
	{
	}

	[Token(Token = "0x600013F")]
	[Address(RVA = "0x4AD4E0", Offset = "0x4AD4E0", VA = "0x4AD4E0")]
	public void MoveAbsolute(Vector3 absolute)
	{
	}

	[Token(Token = "0x6000140")]
	[Address(RVA = "0x4AD61C", Offset = "0x4AD61C", VA = "0x4AD61C")]
	public void Press(bool pressed)
	{
	}

	[Token(Token = "0x6000141")]
	[Address(RVA = "0x4ADBA8", Offset = "0x4ADBA8", VA = "0x4ADBA8")]
	public void Drag()
	{
	}

	[Token(Token = "0x6000142")]
	[Address(RVA = "0x4AE4D8", Offset = "0x4AE4D8", VA = "0x4AE4D8")]
	public void Scroll(float delta)
	{
	}

	[Token(Token = "0x6000143")]
	[Address(RVA = "0x4AE644", Offset = "0x4AE644", VA = "0x4AE644")]
	private void LateUpdate()
	{
	}
}
