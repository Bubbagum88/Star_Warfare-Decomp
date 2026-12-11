using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000030")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4BC0", Offset = "0x3C4BC0")]
public class UIButton : UIButtonColor
{
	[Token(Token = "0x40000D3")]
	[FieldOffset(Offset = "0x48")]
	public Color disabledColor;

	[Token(Token = "0x17000011")]
	public bool isEnabled
	{
		[Token(Token = "0x60000BF")]
		[Address(RVA = "0x1A5EC0", Offset = "0x1A5EC0", VA = "0x1A5EC0")]
		get
		{
			return default;
		}
		[Token(Token = "0x60000C0")]
		[Address(RVA = "0x1A643C", Offset = "0x1A643C", VA = "0x1A643C")]
		set
		{
		}
	}

	[Token(Token = "0x60000BB")]
	[Address(RVA = "0x1A5DB8", Offset = "0x1A5DB8", VA = "0x1A5DB8")]
	public UIButton()
	{
	}

	[Token(Token = "0x60000BC")]
	[Address(RVA = "0x1A5E88", Offset = "0x1A5E88", VA = "0x1A5E88", Slot = "4")]
	protected override void OnEnable()
	{
	}

	[Token(Token = "0x60000BD")]
	[Address(RVA = "0x1A61E0", Offset = "0x1A61E0", VA = "0x1A61E0", Slot = "6")]
	public override void OnHover(bool isOver)
	{
	}

	[Token(Token = "0x60000BE")]
	[Address(RVA = "0x1A62A8", Offset = "0x1A62A8", VA = "0x1A62A8", Slot = "5")]
	public override void OnPress(bool isPressed)
	{
	}

	[Token(Token = "0x60000C1")]
	[Address(RVA = "0x1A6050", Offset = "0x1A6050", VA = "0x1A6050")]
	public void UpdateColor(bool shouldBeEnabled, bool immediate)
	{
	}
}
