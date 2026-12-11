using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000BE")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C70B4", Offset = "0x3C70B4")]
public class UITooltip : MonoBehaviour
{
	[Token(Token = "0x4000449")]
	[FieldOffset(Offset = "0x0")]
	private static UITooltip mInstance;

	[Token(Token = "0x400044A")]
	[FieldOffset(Offset = "0xC")]
	public Camera uiCamera;

	[Token(Token = "0x400044B")]
	[FieldOffset(Offset = "0x10")]
	public UILabel text;

	[Token(Token = "0x400044C")]
	[FieldOffset(Offset = "0x14")]
	public UISprite background;

	[Token(Token = "0x400044D")]
	[FieldOffset(Offset = "0x18")]
	public float appearSpeed;

	[Token(Token = "0x400044E")]
	[FieldOffset(Offset = "0x1C")]
	public bool scalingTransitions;

	[Token(Token = "0x400044F")]
	[FieldOffset(Offset = "0x20")]
	private Transform mTrans;

	[Token(Token = "0x4000450")]
	[FieldOffset(Offset = "0x24")]
	private float mTarget;

	[Token(Token = "0x4000451")]
	[FieldOffset(Offset = "0x28")]
	private float mCurrent;

	[Token(Token = "0x4000452")]
	[FieldOffset(Offset = "0x2C")]
	private Vector3 mPos;

	[Token(Token = "0x4000453")]
	[FieldOffset(Offset = "0x38")]
	private Vector3 mSize;

	[Token(Token = "0x4000454")]
	[FieldOffset(Offset = "0x44")]
	private UIWidget[] mWidgets;

	[Token(Token = "0x60004AE")]
	[Address(RVA = "0x5254C4", Offset = "0x5254C4", VA = "0x5254C4")]
	public UITooltip()
	{
	}

	[Token(Token = "0x60004AF")]
	[Address(RVA = "0x5254E0", Offset = "0x5254E0", VA = "0x5254E0")]
	private void Awake()
	{
	}

	[Token(Token = "0x60004B0")]
	[Address(RVA = "0x525544", Offset = "0x525544", VA = "0x525544")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x60004B1")]
	[Address(RVA = "0x5255AC", Offset = "0x5255AC", VA = "0x5255AC")]
	private void Start()
	{
	}

	[Token(Token = "0x60004B2")]
	[Address(RVA = "0x52581C", Offset = "0x52581C", VA = "0x52581C")]
	private void Update()
	{
	}

	[Token(Token = "0x60004B3")]
	[Address(RVA = "0x52574C", Offset = "0x52574C", VA = "0x52574C")]
	private void SetAlpha(float val)
	{
	}

	[Token(Token = "0x60004B4")]
	[Address(RVA = "0x525AC8", Offset = "0x525AC8", VA = "0x525AC8")]
	private void SetText(string tooltipText)
	{
	}

	[Token(Token = "0x60004B5")]
	[Address(RVA = "0x526454", Offset = "0x526454", VA = "0x526454")]
	public static void ShowText(string tooltipText)
	{
	}
}
