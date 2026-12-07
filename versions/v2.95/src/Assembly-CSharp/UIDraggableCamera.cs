using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIDraggableCamera : IgnoreTimeScale
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public Transform rootForBounds;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public Vector2 scale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public float scrollWheelFactor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public UIDragObject.DragEffect dragEffect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public bool smoothDragStart;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public float momentumAmount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private Camera mCam;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private bool mPressed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private Vector2 mMomentum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private Bounds mBounds;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private float mScroll;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UIRoot mRoot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private bool mDragStarted;

	[Token(Token = "0x0")]
	public Vector2 currentMomentum
	{
		[Token(Token = "0x7C")]
		[Address(RVA = "0x302F4", Offset = "0x302F4", VA = "0x342F4")]
		get
		{
			return default;
		}
		[Token(Token = "0x7D")]
		[Address(RVA = "0x30300", Offset = "0x30300", VA = "0x34300")]
		set
		{
		}
	}

	[Token(Token = "0x7B")]
	[Address(RVA = "0x302A8", Offset = "0x302A8", VA = "0x342A8")]
	public UIDraggableCamera()
	{
	}

	[Token(Token = "0x7E")]
	[Address(RVA = "0x3030C", Offset = "0x3030C", VA = "0x3430C")]
	private void Awake()
	{
	}

	[Token(Token = "0x7F")]
	[Address(RVA = "0x30410", Offset = "0x30410", VA = "0x34410")]
	private void Start()
	{
	}

	[Token(Token = "0x80")]
	[Address(RVA = "0x3049C", Offset = "0x3049C", VA = "0x3449C")]
	private Vector3 CalculateConstrainOffset()
	{
		return default;
	}

	[Token(Token = "0x81")]
	[Address(RVA = "0x30854", Offset = "0x30854", VA = "0x34854")]
	public bool ConstrainToBounds(bool immediate)
	{
		return default;
	}

	[Token(Token = "0x82")]
	[Address(RVA = "0x2DFBC", Offset = "0x2DFBC", VA = "0x31FBC")]
	public void Press(bool isPressed)
	{
	}

	[Token(Token = "0x83")]
	[Address(RVA = "0x2E13C", Offset = "0x2E13C", VA = "0x3213C")]
	public void Drag(Vector2 delta)
	{
	}

	[Token(Token = "0x84")]
	[Address(RVA = "0x2E3A8", Offset = "0x2E3A8", VA = "0x323A8")]
	public void Scroll(float delta)
	{
	}

	[Token(Token = "0x85")]
	[Address(RVA = "0x30E5C", Offset = "0x30E5C", VA = "0x34E5C")]
	private void Update()
	{
	}
}
