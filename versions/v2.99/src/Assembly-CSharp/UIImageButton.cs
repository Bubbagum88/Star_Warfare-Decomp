using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200004F")]
[ExecuteInEditMode]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C529C", Offset = "0x3C529C")]
public class UIImageButton : MonoBehaviour
{
	[Token(Token = "0x40001A0")]
	[FieldOffset(Offset = "0xC")]
	public UISprite target;

	[Token(Token = "0x40001A1")]
	[FieldOffset(Offset = "0x10")]
	public string normalSprite;

	[Token(Token = "0x40001A2")]
	[FieldOffset(Offset = "0x14")]
	public string hoverSprite;

	[Token(Token = "0x40001A3")]
	[FieldOffset(Offset = "0x18")]
	public string pressedSprite;

	[Token(Token = "0x40001A4")]
	[FieldOffset(Offset = "0x1C")]
	public string disabledSprite;

	[Token(Token = "0x1700001C")]
	public bool isEnabled
	{
		[Token(Token = "0x6000165")]
		[Address(RVA = "0x400E50", Offset = "0x400E50", VA = "0x400E50")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000166")]
		[Address(RVA = "0x400F20", Offset = "0x400F20", VA = "0x400F20")]
		set
		{
		}
	}

	[Token(Token = "0x6000164")]
	[Address(RVA = "0x400E48", Offset = "0x400E48", VA = "0x400E48")]
	public UIImageButton()
	{
	}

	[Token(Token = "0x6000167")]
	[Address(RVA = "0x40116C", Offset = "0x40116C", VA = "0x40116C")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000168")]
	[Address(RVA = "0x401220", Offset = "0x401220", VA = "0x401220")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x6000169")]
	[Address(RVA = "0x40101C", Offset = "0x40101C", VA = "0x40101C")]
	private void UpdateImage()
	{
	}

	[Token(Token = "0x600016A")]
	[Address(RVA = "0x401224", Offset = "0x401224", VA = "0x401224")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x600016B")]
	[Address(RVA = "0x40132C", Offset = "0x40132C", VA = "0x40132C")]
	private void OnPress(bool pressed)
	{
	}
}
