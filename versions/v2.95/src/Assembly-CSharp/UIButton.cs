using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIButton : UIButtonColor
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	public Color disabledColor;

	[Token(Token = "0x0")]
	public bool isEnabled
	{
		[Token(Token = "0xC")]
		[Address(RVA = "0x298F0", Offset = "0x298F0", VA = "0x2D8F0")]
		get
		{
			return default;
		}
		[Token(Token = "0xD")]
		[Address(RVA = "0x29C1C", Offset = "0x29C1C", VA = "0x2DC1C")]
		set
		{
		}
	}

	[Token(Token = "0x8")]
	[Address(RVA = "0x29830", Offset = "0x29830", VA = "0x2D830")]
	public UIButton()
	{
	}

	[Token(Token = "0x9")]
	[Address(RVA = "0x298C8", Offset = "0x298C8", VA = "0x2D8C8", Slot = "4")]
	protected override void OnEnable()
	{
	}

	[Token(Token = "0xA")]
	[Address(RVA = "0x29A74", Offset = "0x29A74", VA = "0x2DA74", Slot = "6")]
	public override void OnHover(bool isOver)
	{
	}

	[Token(Token = "0xB")]
	[Address(RVA = "0x29B10", Offset = "0x29B10", VA = "0x2DB10", Slot = "5")]
	public override void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0xE")]
	[Address(RVA = "0x299B0", Offset = "0x299B0", VA = "0x2D9B0")]
	public void UpdateColor(bool shouldBeEnabled, bool immediate)
	{
	}
}
