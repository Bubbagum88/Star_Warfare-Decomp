using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UITooltip : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static UITooltip mInstance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Camera uiCamera;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public UILabel text;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public UISprite background;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public float appearSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public bool scalingTransitions;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private Transform mTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private float mTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private float mCurrent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private Vector3 mPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private Vector3 mSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIWidget[] mWidgets;

	[Token(Token = "0x407")]
	[Address(RVA = "0x5A684", Offset = "0x5A684", VA = "0x5E684")]
	public UITooltip()
	{
	}

	[Token(Token = "0x408")]
	[Address(RVA = "0x5A698", Offset = "0x5A698", VA = "0x5E698")]
	private void Awake()
	{
	}

	[Token(Token = "0x409")]
	[Address(RVA = "0x5A6DC", Offset = "0x5A6DC", VA = "0x5E6DC")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x40A")]
	[Address(RVA = "0x5A720", Offset = "0x5A720", VA = "0x5E720")]
	private void Start()
	{
	}

	[Token(Token = "0x40B")]
	[Address(RVA = "0x5A884", Offset = "0x5A884", VA = "0x5E884")]
	private void Update()
	{
	}

	[Token(Token = "0x40C")]
	[Address(RVA = "0x5A818", Offset = "0x5A818", VA = "0x5E818")]
	private void SetAlpha(float val)
	{
	}

	[Token(Token = "0x40D")]
	[Address(RVA = "0x5AA00", Offset = "0x5AA00", VA = "0x5EA00")]
	private void SetText(string tooltipText)
	{
	}

	[Token(Token = "0x40E")]
	[Address(RVA = "0x5B0B8", Offset = "0x5B0B8", VA = "0x5F0B8")]
	public static void ShowText(string tooltipText)
	{
	}
}
