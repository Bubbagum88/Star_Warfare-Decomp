using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Serializable]
[Token(Token = "0x0")]
public class BMFont
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private int mSize;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private int mBase;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private int mWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private int mHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private string mSpriteName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private List<BMGlyph> mSaved;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private Dictionary<int, BMGlyph> mDict;

	[Token(Token = "0x0")]
	public bool isValid
	{
		[Token(Token = "0x12F")]
		[Address(RVA = "0x3A154", Offset = "0x3A154", VA = "0x3E154")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int charSize
	{
		[Token(Token = "0x130")]
		[Address(RVA = "0x3A180", Offset = "0x3A180", VA = "0x3E180")]
		get
		{
			return default;
		}
		[Token(Token = "0x131")]
		[Address(RVA = "0x3A184", Offset = "0x3A184", VA = "0x3E184")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int baseOffset
	{
		[Token(Token = "0x132")]
		[Address(RVA = "0x3A188", Offset = "0x3A188", VA = "0x3E188")]
		get
		{
			return default;
		}
		[Token(Token = "0x133")]
		[Address(RVA = "0x3A18C", Offset = "0x3A18C", VA = "0x3E18C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int texWidth
	{
		[Token(Token = "0x134")]
		[Address(RVA = "0x3A190", Offset = "0x3A190", VA = "0x3E190")]
		get
		{
			return default;
		}
		[Token(Token = "0x135")]
		[Address(RVA = "0x3A194", Offset = "0x3A194", VA = "0x3E194")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int texHeight
	{
		[Token(Token = "0x136")]
		[Address(RVA = "0x3A198", Offset = "0x3A198", VA = "0x3E198")]
		get
		{
			return default;
		}
		[Token(Token = "0x137")]
		[Address(RVA = "0x3A19C", Offset = "0x3A19C", VA = "0x3E19C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public int glyphCount
	{
		[Token(Token = "0x138")]
		[Address(RVA = "0x3A1A0", Offset = "0x3A1A0", VA = "0x3E1A0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public string spriteName
	{
		[Token(Token = "0x139")]
		[Address(RVA = "0x3A1D0", Offset = "0x3A1D0", VA = "0x3E1D0")]
		get
		{
			return null;
		}
		[Token(Token = "0x13A")]
		[Address(RVA = "0x3A1D4", Offset = "0x3A1D4", VA = "0x3E1D4")]
		set
		{
		}
	}

	[Token(Token = "0x12E")]
	[Address(RVA = "0x3A084", Offset = "0x3A084", VA = "0x3E084")]
	public BMFont()
	{
	}

	[Token(Token = "0x13B")]
	[Address(RVA = "0x3A1D8", Offset = "0x3A1D8", VA = "0x3E1D8")]
	public BMGlyph GetGlyph(int index, bool createIfMissing)
	{
		return null;
	}

	[Token(Token = "0x13C")]
	[Address(RVA = "0x3A328", Offset = "0x3A328", VA = "0x3E328")]
	public BMGlyph GetGlyph(int index)
	{
		return null;
	}

	[Token(Token = "0x13D")]
	[Address(RVA = "0x3A330", Offset = "0x3A330", VA = "0x3E330")]
	public void Clear()
	{
	}

	[Token(Token = "0x13E")]
	[Address(RVA = "0x3A368", Offset = "0x3A368", VA = "0x3E368")]
	public void Trim(int xMin, int yMin, int xMax, int yMax)
	{
	}
}
