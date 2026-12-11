using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000032")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4C28", Offset = "0x3C4C28")]
public class UIButtonColor : MonoBehaviour
{
	[Token(Token = "0x40000D6")]
	[FieldOffset(Offset = "0xC")]
	public GameObject tweenTarget;

	[Token(Token = "0x40000D7")]
	[FieldOffset(Offset = "0x10")]
	public Color hover;

	[Token(Token = "0x40000D8")]
	[FieldOffset(Offset = "0x20")]
	public Color pressed;

	[Token(Token = "0x40000D9")]
	[FieldOffset(Offset = "0x30")]
	public float duration;

	[Token(Token = "0x40000DA")]
	[FieldOffset(Offset = "0x34")]
	protected Color mColor;

	[Token(Token = "0x40000DB")]
	[FieldOffset(Offset = "0x44")]
	protected bool mStarted;

	[Token(Token = "0x40000DC")]
	[FieldOffset(Offset = "0x45")]
	protected bool mHighlighted;

	[Token(Token = "0x17000012")]
	public Color defaultColor
	{
		[Token(Token = "0x60000C5")]
		[Address(RVA = "0x1A68F4", Offset = "0x1A68F4", VA = "0x1A68F4")]
		get
		{
			return default;
		}
		[Token(Token = "0x60000C6")]
		[Address(RVA = "0x1A76D8", Offset = "0x1A76D8", VA = "0x1A76D8")]
		set
		{
		}
	}

	[Token(Token = "0x60000C4")]
	[Address(RVA = "0x1A5DF4", Offset = "0x1A5DF4", VA = "0x1A5DF4")]
	public UIButtonColor()
	{
	}

	[Token(Token = "0x60000C7")]
	[Address(RVA = "0x1A76E8", Offset = "0x1A76E8", VA = "0x1A76E8")]
	private void Start()
	{
	}

	[Token(Token = "0x60000C8")]
	[Address(RVA = "0x1A5F90", Offset = "0x1A5F90", VA = "0x1A5F90", Slot = "4")]
	protected virtual void OnEnable()
	{
	}

	[Token(Token = "0x60000C9")]
	[Address(RVA = "0x1A78B8", Offset = "0x1A78B8", VA = "0x1A78B8")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x60000CA")]
	[Address(RVA = "0x1A6540", Offset = "0x1A6540", VA = "0x1A6540")]
	protected void Init()
	{
	}

	[Token(Token = "0x60000CB")]
	[Address(RVA = "0x1A62D4", Offset = "0x1A62D4", VA = "0x1A62D4", Slot = "5")]
	public virtual void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x60000CC")]
	[Address(RVA = "0x1A620C", Offset = "0x1A620C", VA = "0x1A620C", Slot = "6")]
	public virtual void OnHover(bool isOver)
	{
	}
}
