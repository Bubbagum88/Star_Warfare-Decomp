using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIButtonColor : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public GameObject tweenTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Color hover;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public Color pressed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public float duration;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected Color mColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected bool mStarted;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x49")]
	protected bool mHighlighted;

	[Token(Token = "0x0")]
	public Color defaultColor
	{
		[Token(Token = "0x12")]
		[Address(RVA = "0x29E50", Offset = "0x29E50", VA = "0x2DE50")]
		get
		{
			return default;
		}
		[Token(Token = "0x13")]
		[Address(RVA = "0x2A138", Offset = "0x2A138", VA = "0x2E138")]
		set
		{
		}
	}

	[Token(Token = "0x11")]
	[Address(RVA = "0x2985C", Offset = "0x2985C", VA = "0x2D85C")]
	public UIButtonColor()
	{
	}

	[Token(Token = "0x14")]
	[Address(RVA = "0x2A148", Offset = "0x2A148", VA = "0x2E148")]
	private void Start()
	{
	}

	[Token(Token = "0x15")]
	[Address(RVA = "0x29920", Offset = "0x29920", VA = "0x2D920", Slot = "4")]
	protected virtual void OnEnable()
	{
	}

	[Token(Token = "0x16")]
	[Address(RVA = "0x2A168", Offset = "0x2A168", VA = "0x2E168")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x17")]
	[Address(RVA = "0x29C6C", Offset = "0x29C6C", VA = "0x2DC6C")]
	protected void Init()
	{
	}

	[Token(Token = "0x18")]
	[Address(RVA = "0x29B30", Offset = "0x29B30", VA = "0x2DB30", Slot = "5")]
	public virtual void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x19")]
	[Address(RVA = "0x29A94", Offset = "0x29A94", VA = "0x2DA94", Slot = "6")]
	public virtual void OnHover(bool isOver)
	{
	}
}
