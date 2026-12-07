using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIFontInfo
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected Material m_Material;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected TextAsset m_Conf;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Rect[] m_UVRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected float m_Height;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected float[] m_Width;

	[Token(Token = "0x7D6")]
	[Address(RVA = "0xFC320", Offset = "0xFC320", VA = "0x100320")]
	public UIFontInfo(string name, Material material, TextAsset conf)
	{
	}

	[Token(Token = "0x7D7")]
	[Address(RVA = "0xFC674", Offset = "0xFC674", VA = "0x100674")]
	public Material GetMaterial()
	{
		return null;
	}

	[Token(Token = "0x7D8")]
	[Address(RVA = "0xFC678", Offset = "0xFC678", VA = "0x100678")]
	public TextAsset GetConf()
	{
		return null;
	}

	[Token(Token = "0x7D9")]
	[Address(RVA = "0xFC67C", Offset = "0xFC67C", VA = "0x10067C")]
	public Rect GetUVRect(char ch)
	{
		return default;
	}

	[Token(Token = "0x7DA")]
	[Address(RVA = "0xFC6B0", Offset = "0xFC6B0", VA = "0x1006B0")]
	public float GetHeight()
	{
		return default;
	}

	[Token(Token = "0x7DB")]
	[Address(RVA = "0xFC6B4", Offset = "0xFC6B4", VA = "0x1006B4")]
	public float GetWidth(char ch)
	{
		return default;
	}

	[Token(Token = "0x7DC")]
	[Address(RVA = "0xFC6E0", Offset = "0xFC6E0", VA = "0x1006E0")]
	public int GetTextWidth(string text)
	{
		return default;
	}
}
