using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIImageButton : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public UISprite target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public string normalSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public string hoverSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public string pressedSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public string disabledSprite;

	[Token(Token = "0x0")]
	public bool isEnabled
	{
		[Token(Token = "0xB2")]
		[Address(RVA = "0x33118", Offset = "0x33118", VA = "0x37118")]
		get
		{
			return default;
		}
		[Token(Token = "0xB3")]
		[Address(RVA = "0x33148", Offset = "0x33148", VA = "0x37148")]
		set
		{
		}
	}

	[Token(Token = "0xB1")]
	[Address(RVA = "0x33110", Offset = "0x33110", VA = "0x37110")]
	public UIImageButton()
	{
	}

	[Token(Token = "0xB4")]
	[Address(RVA = "0x33250", Offset = "0x33250", VA = "0x37250")]
	private void Awake()
	{
	}

	[Token(Token = "0xB5")]
	[Address(RVA = "0x332AC", Offset = "0x332AC", VA = "0x372AC")]
	private void OnEnable()
	{
	}

	[Token(Token = "0xB6")]
	[Address(RVA = "0x33194", Offset = "0x33194", VA = "0x37194")]
	private void UpdateImage()
	{
	}

	[Token(Token = "0xB7")]
	[Address(RVA = "0x332B0", Offset = "0x332B0", VA = "0x372B0")]
	private void OnHover(bool isOver)
	{
	}

	[Token(Token = "0xB8")]
	[Address(RVA = "0x33308", Offset = "0x33308", VA = "0x37308")]
	private void OnPress(bool pressed)
	{
	}
}
