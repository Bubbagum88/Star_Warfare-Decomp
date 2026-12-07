using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FrFont
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public Material _Material;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private int _texWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private int _texHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private int _cellWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private int _cellHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private int _cellxOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private int _cellyOffset;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public ArrayList _widths;

	[Token(Token = "0x0")]
	public int TextureWidth
	{
		[Token(Token = "0x65D")]
		[Address(RVA = "0xED950", Offset = "0xED950", VA = "0xF1950")]
		get
		{
			return default;
		}
		[Token(Token = "0x65C")]
		[Address(RVA = "0xEE0B0", Offset = "0xEE0B0", VA = "0xF20B0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int TextureHeight
	{
		[Token(Token = "0x65F")]
		[Address(RVA = "0xEE0B8", Offset = "0xEE0B8", VA = "0xF20B8")]
		get
		{
			return default;
		}
		[Token(Token = "0x65E")]
		[Address(RVA = "0xEE0B4", Offset = "0xEE0B4", VA = "0xF20B4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int CellWidth
	{
		[Token(Token = "0x661")]
		[Address(RVA = "0xED954", Offset = "0xED954", VA = "0xF1954")]
		get
		{
			return default;
		}
		[Token(Token = "0x660")]
		[Address(RVA = "0xEE0BC", Offset = "0xEE0BC", VA = "0xF20BC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int CellHeight
	{
		[Token(Token = "0x663")]
		[Address(RVA = "0xED94C", Offset = "0xED94C", VA = "0xF194C")]
		get
		{
			return default;
		}
		[Token(Token = "0x662")]
		[Address(RVA = "0xEE0C0", Offset = "0xEE0C0", VA = "0xF20C0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int OffsetX
	{
		[Token(Token = "0x665")]
		[Address(RVA = "0xEE0C8", Offset = "0xEE0C8", VA = "0xF20C8")]
		get
		{
			return default;
		}
		[Token(Token = "0x664")]
		[Address(RVA = "0xEE0C4", Offset = "0xEE0C4", VA = "0xF20C4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int OffsetY
	{
		[Token(Token = "0x667")]
		[Address(RVA = "0xEE0D0", Offset = "0xEE0D0", VA = "0xF20D0")]
		get
		{
			return default;
		}
		[Token(Token = "0x666")]
		[Address(RVA = "0xEE0CC", Offset = "0xEE0CC", VA = "0xF20CC")]
		set
		{
		}
	}

	[Token(Token = "0x657")]
	[Address(RVA = "0xEE058", Offset = "0xEE058", VA = "0xF2058")]
	public FrFont()
	{
	}

	[Token(Token = "0x658")]
	[Address(RVA = "0xEDCEC", Offset = "0xEDCEC", VA = "0xF1CEC")]
	public Material getTexture()
	{
		return null;
	}

	[Token(Token = "0x659")]
	[Address(RVA = "0xED958", Offset = "0xED958", VA = "0xF1958")]
	public float getCharWidth(char c)
	{
		return default;
	}

	[Token(Token = "0x65A")]
	[Address(RVA = "0xED900", Offset = "0xED900", VA = "0xF1900")]
	public float GetTextWidth(string text)
	{
		return default;
	}

	[Token(Token = "0x65B")]
	[Address(RVA = "0xED894", Offset = "0xED894", VA = "0xF1894")]
	public float GetTextWidth(string text, float CharacterSpacing)
	{
		return default;
	}
}
