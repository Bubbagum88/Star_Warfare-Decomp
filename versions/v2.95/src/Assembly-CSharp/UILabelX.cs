using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UILabelX : UIControlVisible
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private UIFontInfo m_Font;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected Color m_Color;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected float m_CharacterSpacing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected float m_LineSpacing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected string m_Text;

	[Token(Token = "0x0")]
	public new Rect Rect
	{
		[Token(Token = "0x7E3")]
		[Address(RVA = "0xFCBA4", Offset = "0xFCBA4", VA = "0x100BA4")]
		get
		{
			return default;
		}
		[Token(Token = "0x7E4")]
		[Address(RVA = "0xFCBB0", Offset = "0xFCBB0", VA = "0x100BB0")]
		set
		{
		}
	}

	[Token(Token = "0x7DD")]
	[Address(RVA = "0xFC730", Offset = "0xFC730", VA = "0x100730")]
	public UILabelX()
	{
	}

	[Token(Token = "0x7DE")]
	[Address(RVA = "0xFC770", Offset = "0xFC770", VA = "0x100770")]
	public void SetFont(UIFontInfo font)
	{
	}

	[Token(Token = "0x7DF")]
	[Address(RVA = "0xFCB3C", Offset = "0xFCB3C", VA = "0x100B3C")]
	public void SetColor(Color color)
	{
	}

	[Token(Token = "0x7E0")]
	[Address(RVA = "0xFCB8C", Offset = "0xFCB8C", VA = "0x100B8C")]
	public void SetCharacterSpacing(float character_spacing)
	{
	}

	[Token(Token = "0x7E1")]
	[Address(RVA = "0xFCB94", Offset = "0xFCB94", VA = "0x100B94")]
	public void SetLineSpacing(float line_spacing)
	{
	}

	[Token(Token = "0x7E2")]
	[Address(RVA = "0xFCB9C", Offset = "0xFCB9C", VA = "0x100B9C")]
	public void SetText(string text)
	{
	}

	[Token(Token = "0x7E5")]
	[Address(RVA = "0xFCBC0", Offset = "0xFCBC0", VA = "0x100BC0", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x7E6")]
	[Address(RVA = "0xFCD00", Offset = "0xFCD00", VA = "0x100D00", Slot = "7")]
	public override void Destory()
	{
	}

	[Token(Token = "0x7E7")]
	[Address(RVA = "0xFC778", Offset = "0xFC778", VA = "0x100778")]
	private void UpdateText()
	{
	}

	[Token(Token = "0x7E8")]
	[Address(RVA = "0xFCD5C", Offset = "0xFCD5C", VA = "0x100D5C")]
	public int GetTextWidth(string text)
	{
		return default;
	}
}
