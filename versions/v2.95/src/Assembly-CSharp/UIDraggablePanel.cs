using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIDraggablePanel : IgnoreTimeScale
{
	[Token(Token = "0x0")]
	public enum DragEffect
	{
		[Token(Token = "0x0")]
		None,
		[Token(Token = "0x0")]
		Momentum,
		[Token(Token = "0x0")]
		MomentumAndSpring
	}

	[Token(Token = "0x0")]
	public enum ShowCondition
	{
		[Token(Token = "0x0")]
		Always,
		[Token(Token = "0x0")]
		OnlyIfNeeded,
		[Token(Token = "0x0")]
		WhenDragging
	}

	[Token(Token = "0x0")]
	public delegate void OnDragFinished();

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x21")]
	public bool restrictWithinPanel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x22")]
	public bool disableDragIfFits;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public DragEffect dragEffect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public bool smoothDragStart;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public Vector3 scale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public float scrollWheelFactor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public float momentumAmount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public Vector2 relativePositionOnReset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	public bool repositionClipping;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x49")]
	public bool iOSDragEmulation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public UIScrollBar horizontalScrollBar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	public UIScrollBar verticalScrollBar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	public ShowCondition showScrollBars;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	public OnDragFinished onDragFinished;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UIPanel mPanel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private Plane mPlane;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private Vector3 mLastPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private bool mPressed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private Vector3 mMomentum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private float mScroll;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private Bounds mBounds;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private bool mCalculatedBounds;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAD")]
	private bool mShouldMove;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAE")]
	private bool mIgnoreCallbacks;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	private int mDragID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	private Vector2 mDragStartOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	private bool mDragStarted;

	[Token(Token = "0x0")]
	public UIPanel panel
	{
		[Token(Token = "0x87")]
		[Address(RVA = "0x2D340", Offset = "0x2D340", VA = "0x31340")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Bounds bounds
	{
		[Token(Token = "0x88")]
		[Address(RVA = "0x31240", Offset = "0x31240", VA = "0x35240")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public bool shouldMoveHorizontally
	{
		[Token(Token = "0x89")]
		[Address(RVA = "0x31290", Offset = "0x31290", VA = "0x35290")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public bool shouldMoveVertically
	{
		[Token(Token = "0x8A")]
		[Address(RVA = "0x31314", Offset = "0x31314", VA = "0x35314")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	private bool shouldMove
	{
		[Token(Token = "0x8B")]
		[Address(RVA = "0x31398", Offset = "0x31398", VA = "0x35398")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Vector3 currentMomentum
	{
		[Token(Token = "0x8C")]
		[Address(RVA = "0x2D344", Offset = "0x2D344", VA = "0x31344")]
		get
		{
			return default;
		}
		[Token(Token = "0x8D")]
		[Address(RVA = "0x2D354", Offset = "0x2D354", VA = "0x31354")]
		set
		{
		}
	}

	[Token(Token = "0x86")]
	[Address(RVA = "0x311B4", Offset = "0x311B4", VA = "0x351B4")]
	public UIDraggablePanel()
	{
	}

	[Token(Token = "0x8E")]
	[Address(RVA = "0x31538", Offset = "0x31538", VA = "0x35538")]
	private void Awake()
	{
	}

	[Token(Token = "0x8F")]
	[Address(RVA = "0x3158C", Offset = "0x3158C", VA = "0x3558C")]
	private void Start()
	{
	}

	[Token(Token = "0x90")]
	[Address(RVA = "0x31B98", Offset = "0x31B98", VA = "0x35B98")]
	public bool RestrictWithinBounds(bool instant)
	{
		return default;
	}

	[Token(Token = "0x91")]
	[Address(RVA = "0x31D90", Offset = "0x31D90", VA = "0x35D90")]
	public void DisableSpring()
	{
	}

	[Token(Token = "0x92")]
	[Address(RVA = "0x31718", Offset = "0x31718", VA = "0x35718")]
	public void UpdateScrollbars(bool recalculateBounds)
	{
	}

	[Token(Token = "0x93")]
	[Address(RVA = "0x31E88", Offset = "0x31E88", VA = "0x35E88")]
	public void SetDragAmount(float x, float y, bool updateScrollbars)
	{
	}

	[Token(Token = "0x94")]
	[Address(RVA = "0x3211C", Offset = "0x3211C", VA = "0x3611C")]
	public void ResetPosition()
	{
	}

	[Token(Token = "0x95")]
	[Address(RVA = "0x32150", Offset = "0x32150", VA = "0x36150")]
	private void OnHorizontalBar(UIScrollBar sb)
	{
	}

	[Token(Token = "0x96")]
	[Address(RVA = "0x321C0", Offset = "0x321C0", VA = "0x361C0")]
	private void OnVerticalBar(UIScrollBar sb)
	{
	}

	[Token(Token = "0x97")]
	[Address(RVA = "0x31CE8", Offset = "0x31CE8", VA = "0x35CE8")]
	public void MoveRelative(Vector3 relative)
	{
	}

	[Token(Token = "0x98")]
	[Address(RVA = "0x3222C", Offset = "0x3222C", VA = "0x3622C")]
	public void MoveAbsolute(Vector3 absolute)
	{
	}

	[Token(Token = "0x99")]
	[Address(RVA = "0x2F960", Offset = "0x2F960", VA = "0x33960")]
	public void Press(bool pressed)
	{
	}

	[Token(Token = "0x9A")]
	[Address(RVA = "0x2FC04", Offset = "0x2FC04", VA = "0x33C04")]
	public void Drag()
	{
	}

	[Token(Token = "0x9B")]
	[Address(RVA = "0x301AC", Offset = "0x301AC", VA = "0x341AC")]
	public void Scroll(float delta)
	{
	}

	[Token(Token = "0x9C")]
	[Address(RVA = "0x322A8", Offset = "0x322A8", VA = "0x362A8")]
	private void LateUpdate()
	{
	}
}
