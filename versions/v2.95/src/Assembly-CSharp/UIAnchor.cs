using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIAnchor : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Side
	{
		[Token(Token = "0x0")]
		BottomLeft,
		[Token(Token = "0x0")]
		Left,
		[Token(Token = "0x0")]
		TopLeft,
		[Token(Token = "0x0")]
		Top,
		[Token(Token = "0x0")]
		TopRight,
		[Token(Token = "0x0")]
		Right,
		[Token(Token = "0x0")]
		BottomRight,
		[Token(Token = "0x0")]
		Bottom,
		[Token(Token = "0x0")]
		Center
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private bool mNeedsHalfPixelOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Camera uiCamera;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public UIWidget widgetContainer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public UIPanel panelContainer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public Side side;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public bool halfPixelOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public Vector2 relativeOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private Animation mAnim;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private Rect mRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIRoot mRoot;

	[Token(Token = "0x2B7")]
	[Address(RVA = "0x440FC", Offset = "0x440FC", VA = "0x480FC")]
	public UIAnchor()
	{
	}

	[Token(Token = "0x2B8")]
	[Address(RVA = "0x4412C", Offset = "0x4412C", VA = "0x4812C")]
	private void Awake()
	{
	}

	[Token(Token = "0x2B9")]
	[Address(RVA = "0x441B4", Offset = "0x441B4", VA = "0x481B4")]
	private void Start()
	{
	}

	[Token(Token = "0x2BA")]
	[Address(RVA = "0x442E0", Offset = "0x442E0", VA = "0x482E0")]
	private void Update()
	{
	}
}
