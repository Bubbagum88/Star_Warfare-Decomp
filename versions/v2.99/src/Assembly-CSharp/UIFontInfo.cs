using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000129")]
public class UIFontInfo
{
	[Token(Token = "0x40006F4")]
	[FieldOffset(Offset = "0x8")]
	protected Material m_Material;

	[Token(Token = "0x40006F5")]
	[FieldOffset(Offset = "0xC")]
	protected TextAsset m_Conf;

	[Token(Token = "0x40006F6")]
	[FieldOffset(Offset = "0x10")]
	protected Rect[] m_UVRect;

	[Token(Token = "0x40006F7")]
	[FieldOffset(Offset = "0x14")]
	protected float m_Height;

	[Token(Token = "0x40006F8")]
	[FieldOffset(Offset = "0x18")]
	protected float[] m_Width;

	[Token(Token = "0x6000838")]
	[Address(RVA = "0x4C06A4", Offset = "0x4C06A4", VA = "0x4C06A4")]
	public UIFontInfo(string name, Material material, TextAsset conf)
	{
	}

	[Token(Token = "0x6000839")]
	[Address(RVA = "0x4C0C9C", Offset = "0x4C0C9C", VA = "0x4C0C9C")]
	public Material GetMaterial()
	{
		return null;
	}

	[Token(Token = "0x600083A")]
	[Address(RVA = "0x4C0CA4", Offset = "0x4C0CA4", VA = "0x4C0CA4")]
	public TextAsset GetConf()
	{
		return null;
	}

	[Token(Token = "0x600083B")]
	[Address(RVA = "0x4C0CAC", Offset = "0x4C0CAC", VA = "0x4C0CAC")]
	public Rect GetUVRect(char ch)
	{
		return default;
	}

	[Token(Token = "0x600083C")]
	[Address(RVA = "0x4C0D34", Offset = "0x4C0D34", VA = "0x4C0D34")]
	public float GetHeight()
	{
		return default;
	}

	[Token(Token = "0x600083D")]
	[Address(RVA = "0x4C0D3C", Offset = "0x4C0D3C", VA = "0x4C0D3C")]
	public float GetWidth(char ch)
	{
		return default;
	}

	[Token(Token = "0x600083E")]
	[Address(RVA = "0x4C0DB8", Offset = "0x4C0DB8", VA = "0x4C0DB8")]
	public int GetTextWidth(string text)
	{
		return default;
	}
}
