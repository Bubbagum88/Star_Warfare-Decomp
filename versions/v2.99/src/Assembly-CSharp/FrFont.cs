using System.Collections;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000F9")]
public class FrFont
{
	[Token(Token = "0x4000611")]
	[FieldOffset(Offset = "0x8")]
	public Material _Material;

	[Token(Token = "0x4000612")]
	[FieldOffset(Offset = "0xC")]
	private int _texWidth;

	[Token(Token = "0x4000613")]
	[FieldOffset(Offset = "0x10")]
	private int _texHeight;

	[Token(Token = "0x4000614")]
	[FieldOffset(Offset = "0x14")]
	private int _cellWidth;

	[Token(Token = "0x4000615")]
	[FieldOffset(Offset = "0x18")]
	private int _cellHeight;

	[Token(Token = "0x4000616")]
	[FieldOffset(Offset = "0x1C")]
	private int _cellxOffset;

	[Token(Token = "0x4000617")]
	[FieldOffset(Offset = "0x20")]
	private int _cellyOffset;

	[Token(Token = "0x4000618")]
	[FieldOffset(Offset = "0x24")]
	public ArrayList _widths;

	[Token(Token = "0x17000110")]
	public int TextureWidth
	{
		[Token(Token = "0x60006BF")]
		[Address(RVA = "0x147ABC", Offset = "0x147ABC", VA = "0x147ABC")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006BE")]
		[Address(RVA = "0x147AB4", Offset = "0x147AB4", VA = "0x147AB4")]
		set
		{
		}
	}

	[Token(Token = "0x17000111")]
	public int TextureHeight
	{
		[Token(Token = "0x60006C1")]
		[Address(RVA = "0x147ACC", Offset = "0x147ACC", VA = "0x147ACC")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006C0")]
		[Address(RVA = "0x147AC4", Offset = "0x147AC4", VA = "0x147AC4")]
		set
		{
		}
	}

	[Token(Token = "0x17000112")]
	public int CellWidth
	{
		[Token(Token = "0x60006C3")]
		[Address(RVA = "0x147ADC", Offset = "0x147ADC", VA = "0x147ADC")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006C2")]
		[Address(RVA = "0x147AD4", Offset = "0x147AD4", VA = "0x147AD4")]
		set
		{
		}
	}

	[Token(Token = "0x17000113")]
	public int CellHeight
	{
		[Token(Token = "0x60006C5")]
		[Address(RVA = "0x147AEC", Offset = "0x147AEC", VA = "0x147AEC")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006C4")]
		[Address(RVA = "0x147AE4", Offset = "0x147AE4", VA = "0x147AE4")]
		set
		{
		}
	}

	[Token(Token = "0x17000114")]
	public int OffsetX
	{
		[Token(Token = "0x60006C7")]
		[Address(RVA = "0x147AFC", Offset = "0x147AFC", VA = "0x147AFC")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006C6")]
		[Address(RVA = "0x147AF4", Offset = "0x147AF4", VA = "0x147AF4")]
		set
		{
		}
	}

	[Token(Token = "0x17000115")]
	public int OffsetY
	{
		[Token(Token = "0x60006C9")]
		[Address(RVA = "0x147B0C", Offset = "0x147B0C", VA = "0x147B0C")]
		get
		{
			return default;
		}
		[Token(Token = "0x60006C8")]
		[Address(RVA = "0x147B04", Offset = "0x147B04", VA = "0x147B04")]
		set
		{
		}
	}

	[Token(Token = "0x60006B9")]
	[Address(RVA = "0x147790", Offset = "0x147790", VA = "0x147790")]
	public FrFont()
	{
	}

	[Token(Token = "0x60006BA")]
	[Address(RVA = "0x14780C", Offset = "0x14780C", VA = "0x14780C")]
	public Material getTexture()
	{
		return null;
	}

	[Token(Token = "0x60006BB")]
	[Address(RVA = "0x147814", Offset = "0x147814", VA = "0x147814")]
	public float getCharWidth(char c)
	{
		return default;
	}

	[Token(Token = "0x60006BC")]
	[Address(RVA = "0x147978", Offset = "0x147978", VA = "0x147978")]
	public float GetTextWidth(string text)
	{
		return default;
	}

	[Token(Token = "0x60006BD")]
	[Address(RVA = "0x147A00", Offset = "0x147A00", VA = "0x147A00")]
	public float GetTextWidth(string text, float CharacterSpacing)
	{
		return default;
	}
}
