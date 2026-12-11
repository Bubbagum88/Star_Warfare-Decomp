using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000044")]
[Attribute(Name = "RequireComponent", RVA = "0x3C5014", Offset = "0x3C5014")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C5014", Offset = "0x3C5014")]
public class UIDraggableCamera : IgnoreTimeScale
{
	[Token(Token = "0x4000144")]
	[FieldOffset(Offset = "0x20")]
	public Transform rootForBounds;

	[Token(Token = "0x4000145")]
	[FieldOffset(Offset = "0x24")]
	public Vector2 scale;

	[Token(Token = "0x4000146")]
	[FieldOffset(Offset = "0x2C")]
	public float scrollWheelFactor;

	[Token(Token = "0x4000147")]
	[FieldOffset(Offset = "0x30")]
	public UIDragObject.DragEffect dragEffect;

	[Token(Token = "0x4000148")]
	[FieldOffset(Offset = "0x34")]
	public bool smoothDragStart;

	[Token(Token = "0x4000149")]
	[FieldOffset(Offset = "0x38")]
	public float momentumAmount;

	[Token(Token = "0x400014A")]
	[FieldOffset(Offset = "0x3C")]
	private Camera mCam;

	[Token(Token = "0x400014B")]
	[FieldOffset(Offset = "0x40")]
	private Transform mTrans;

	[Token(Token = "0x400014C")]
	[FieldOffset(Offset = "0x44")]
	private bool mPressed;

	[Token(Token = "0x400014D")]
	[FieldOffset(Offset = "0x48")]
	private Vector2 mMomentum;

	[Token(Token = "0x400014E")]
	[FieldOffset(Offset = "0x50")]
	private Bounds mBounds;

	[Token(Token = "0x400014F")]
	[FieldOffset(Offset = "0x68")]
	private float mScroll;

	[Token(Token = "0x4000150")]
	[FieldOffset(Offset = "0x6C")]
	private UIRoot mRoot;

	[Token(Token = "0x4000151")]
	[FieldOffset(Offset = "0x70")]
	private bool mDragStarted;

	[Token(Token = "0x17000015")]
	public Vector2 currentMomentum
	{
		[Token(Token = "0x6000123")]
		[Address(RVA = "0x4AA628", Offset = "0x4AA628", VA = "0x4AA628")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000124")]
		[Address(RVA = "0x4AA63C", Offset = "0x4AA63C", VA = "0x4AA63C")]
		set
		{
		}
	}

	[Token(Token = "0x6000122")]
	[Address(RVA = "0x4AA544", Offset = "0x4AA544", VA = "0x4AA544")]
	public UIDraggableCamera()
	{
	}

	[Token(Token = "0x6000125")]
	[Address(RVA = "0x4AA648", Offset = "0x4AA648", VA = "0x4AA648")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000126")]
	[Address(RVA = "0x4AA7FC", Offset = "0x4AA7FC", VA = "0x4AA7FC")]
	private void Start()
	{
	}

	[Token(Token = "0x6000127")]
	[Address(RVA = "0x4AA8A4", Offset = "0x4AA8A4", VA = "0x4AA8A4")]
	private Vector3 CalculateConstrainOffset()
	{
		return default;
	}

	[Token(Token = "0x6000128")]
	[Address(RVA = "0x4AADB8", Offset = "0x4AADB8", VA = "0x4AADB8")]
	public bool ConstrainToBounds(bool immediate)
	{
		return default;
	}

	[Token(Token = "0x6000129")]
	[Address(RVA = "0x4A9C00", Offset = "0x4A9C00", VA = "0x4A9C00")]
	public void Press(bool isPressed)
	{
	}

	[Token(Token = "0x600012A")]
	[Address(RVA = "0x4A9F08", Offset = "0x4A9F08", VA = "0x4A9F08")]
	public void Drag(Vector2 delta)
	{
	}

	[Token(Token = "0x600012B")]
	[Address(RVA = "0x4AA3FC", Offset = "0x4AA3FC", VA = "0x4AA3FC")]
	public void Scroll(float delta)
	{
	}

	[Token(Token = "0x600012C")]
	[Address(RVA = "0x4AB098", Offset = "0x4AB098", VA = "0x4AB098")]
	private void Update()
	{
	}
}
