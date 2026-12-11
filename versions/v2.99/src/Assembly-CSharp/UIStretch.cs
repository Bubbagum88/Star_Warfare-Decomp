using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000B7")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C6F50", Offset = "0x3C6F50")]
public class UIStretch : MonoBehaviour
{
	[Token(Token = "0x20000B8")]
	public enum Style
	{
		[Token(Token = "0x400042C")]
		None,
		[Token(Token = "0x400042D")]
		Horizontal,
		[Token(Token = "0x400042E")]
		Vertical,
		[Token(Token = "0x400042F")]
		Both,
		[Token(Token = "0x4000430")]
		BasedOnHeight,
		[Token(Token = "0x4000431")]
		FillKeepingRatio,
		[Token(Token = "0x4000432")]
		FitInternalKeepingRatio
	}

	[Token(Token = "0x4000421")]
	[FieldOffset(Offset = "0xC")]
	public Camera uiCamera;

	[Token(Token = "0x4000422")]
	[FieldOffset(Offset = "0x10")]
	public UIWidget widgetContainer;

	[Token(Token = "0x4000423")]
	[FieldOffset(Offset = "0x14")]
	public UIPanel panelContainer;

	[Token(Token = "0x4000424")]
	[FieldOffset(Offset = "0x18")]
	public Style style;

	[Token(Token = "0x4000425")]
	[FieldOffset(Offset = "0x1C")]
	public Vector2 relativeSize;

	[Token(Token = "0x4000426")]
	[FieldOffset(Offset = "0x24")]
	public Vector2 initialSize;

	[Token(Token = "0x4000427")]
	[FieldOffset(Offset = "0x2C")]
	private Transform mTrans;

	[Token(Token = "0x4000428")]
	[FieldOffset(Offset = "0x30")]
	private UIRoot mRoot;

	[Token(Token = "0x4000429")]
	[FieldOffset(Offset = "0x34")]
	private Animation mAnim;

	[Token(Token = "0x400042A")]
	[FieldOffset(Offset = "0x38")]
	private Rect mRect;

	[Token(Token = "0x6000490")]
	[Address(RVA = "0x51F330", Offset = "0x51F330", VA = "0x51F330")]
	public UIStretch()
	{
	}

	[Token(Token = "0x6000491")]
	[Address(RVA = "0x51F3F8", Offset = "0x51F3F8", VA = "0x51F3F8")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000492")]
	[Address(RVA = "0x51F484", Offset = "0x51F484", VA = "0x51F484")]
	private void Start()
	{
	}

	[Token(Token = "0x6000493")]
	[Address(RVA = "0x51F5E4", Offset = "0x51F5E4", VA = "0x51F5E4")]
	private void Update()
	{
	}
}
