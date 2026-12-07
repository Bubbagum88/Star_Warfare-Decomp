using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIStretch : MonoBehaviour
{
	[Token(Token = "0x0")]
	public enum Style
	{
		[Token(Token = "0x0")]
		None,
		[Token(Token = "0x0")]
		Horizontal,
		[Token(Token = "0x0")]
		Vertical,
		[Token(Token = "0x0")]
		Both,
		[Token(Token = "0x0")]
		BasedOnHeight,
		[Token(Token = "0x0")]
		FillKeepingRatio,
		[Token(Token = "0x0")]
		FitInternalKeepingRatio
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Camera uiCamera;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public UIWidget widgetContainer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public UIPanel panelContainer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public Style style;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public Vector2 relativeSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public Vector2 initialSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private UIRoot mRoot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private Animation mAnim;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private Rect mRect;

	[Token(Token = "0x3E9")]
	[Address(RVA = "0x58F20", Offset = "0x58F20", VA = "0x5CF20")]
	public UIStretch()
	{
	}

	[Token(Token = "0x3EA")]
	[Address(RVA = "0x58F58", Offset = "0x58F58", VA = "0x5CF58")]
	private void Awake()
	{
	}

	[Token(Token = "0x3EB")]
	[Address(RVA = "0x58FE0", Offset = "0x58FE0", VA = "0x5CFE0")]
	private void Start()
	{
	}

	[Token(Token = "0x3EC")]
	[Address(RVA = "0x590C0", Offset = "0x590C0", VA = "0x5D0C0")]
	private void Update()
	{
	}
}
