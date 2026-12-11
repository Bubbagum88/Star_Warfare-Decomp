using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000097")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6114", Offset = "0x3C6114")]
public class UIAnchor : MonoBehaviour
{
	[Token(Token = "0x2000098")]
	public enum Side
	{
		[Token(Token = "0x4000310")]
		BottomLeft,
		[Token(Token = "0x4000311")]
		Left,
		[Token(Token = "0x4000312")]
		TopLeft,
		[Token(Token = "0x4000313")]
		Top,
		[Token(Token = "0x4000314")]
		TopRight,
		[Token(Token = "0x4000315")]
		Right,
		[Token(Token = "0x4000316")]
		BottomRight,
		[Token(Token = "0x4000317")]
		Bottom,
		[Token(Token = "0x4000318")]
		Center
	}

	[Token(Token = "0x4000304")]
	[FieldOffset(Offset = "0xC")]
	private bool mNeedsHalfPixelOffset;

	[Token(Token = "0x4000305")]
	[FieldOffset(Offset = "0x10")]
	public Camera uiCamera;

	[Token(Token = "0x4000306")]
	[FieldOffset(Offset = "0x14")]
	public UIWidget widgetContainer;

	[Token(Token = "0x4000307")]
	[FieldOffset(Offset = "0x18")]
	public UIPanel panelContainer;

	[Token(Token = "0x4000308")]
	[FieldOffset(Offset = "0x1C")]
	public Side side;

	[Token(Token = "0x4000309")]
	[FieldOffset(Offset = "0x20")]
	public bool halfPixelOffset;

	[Token(Token = "0x400030A")]
	[FieldOffset(Offset = "0x24")]
	public Vector2 relativeOffset;

	[Token(Token = "0x400030B")]
	[FieldOffset(Offset = "0x2C")]
	private Transform mTrans;

	[Token(Token = "0x400030C")]
	[FieldOffset(Offset = "0x30")]
	private Animation mAnim;

	[Token(Token = "0x400030D")]
	[FieldOffset(Offset = "0x34")]
	private Rect mRect;

	[Token(Token = "0x400030E")]
	[FieldOffset(Offset = "0x44")]
	private UIRoot mRoot;

	[Token(Token = "0x600035E")]
	[Address(RVA = "0x19E534", Offset = "0x19E534", VA = "0x19E534")]
	public UIAnchor()
	{
	}

	[Token(Token = "0x600035F")]
	[Address(RVA = "0x19E5EC", Offset = "0x19E5EC", VA = "0x19E5EC")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000360")]
	[Address(RVA = "0x19E678", Offset = "0x19E678", VA = "0x19E678")]
	private void Start()
	{
	}

	[Token(Token = "0x6000361")]
	[Address(RVA = "0x19E870", Offset = "0x19E870", VA = "0x19E870")]
	private void Update()
	{
	}
}
