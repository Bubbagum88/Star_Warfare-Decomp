using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200012A")]
public class UILabelX : UIControlVisible
{
	[Token(Token = "0x40006F9")]
	[FieldOffset(Offset = "0x38")]
	private UIFontInfo m_Font;

	[Token(Token = "0x40006FA")]
	[FieldOffset(Offset = "0x3C")]
	protected Color m_Color;

	[Token(Token = "0x40006FB")]
	[FieldOffset(Offset = "0x4C")]
	protected float m_CharacterSpacing;

	[Token(Token = "0x40006FC")]
	[FieldOffset(Offset = "0x50")]
	protected float m_LineSpacing;

	[Token(Token = "0x40006FD")]
	[FieldOffset(Offset = "0x54")]
	protected string m_Text;

	[Token(Token = "0x1700014F")]
	public new Rect Rect
	{
		[Token(Token = "0x6000845")]
		[Address(RVA = "0x4099C4", Offset = "0x4099C4", VA = "0x4099C4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000846")]
		[Address(RVA = "0x4099D8", Offset = "0x4099D8", VA = "0x4099D8")]
		set
		{
		}
	}

	[Token(Token = "0x600083F")]
	[Address(RVA = "0x40928C", Offset = "0x40928C", VA = "0x40928C")]
	public UILabelX()
	{
	}

	[Token(Token = "0x6000840")]
	[Address(RVA = "0x4092D8", Offset = "0x4092D8", VA = "0x4092D8")]
	public void SetFont(UIFontInfo font)
	{
	}

	[Token(Token = "0x6000841")]
	[Address(RVA = "0x40991C", Offset = "0x40991C", VA = "0x40991C")]
	public void SetColor(Color color)
	{
	}

	[Token(Token = "0x6000842")]
	[Address(RVA = "0x4099AC", Offset = "0x4099AC", VA = "0x4099AC")]
	public void SetCharacterSpacing(float character_spacing)
	{
	}

	[Token(Token = "0x6000843")]
	[Address(RVA = "0x4099B4", Offset = "0x4099B4", VA = "0x4099B4")]
	public void SetLineSpacing(float line_spacing)
	{
	}

	[Token(Token = "0x6000844")]
	[Address(RVA = "0x4099BC", Offset = "0x4099BC", VA = "0x4099BC")]
	public void SetText(string text)
	{
	}

	[Token(Token = "0x6000847")]
	[Address(RVA = "0x409A0C", Offset = "0x409A0C", VA = "0x409A0C", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x6000848")]
	[Address(RVA = "0x409C98", Offset = "0x409C98", VA = "0x409C98", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x6000849")]
	[Address(RVA = "0x4092E0", Offset = "0x4092E0", VA = "0x4092E0")]
	private void UpdateText()
	{
	}

	[Token(Token = "0x600084A")]
	[Address(RVA = "0x409D5C", Offset = "0x409D5C", VA = "0x409D5C")]
	public int GetTextWidth(string text)
	{
		return default;
	}
}
