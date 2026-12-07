using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Serializable]
[Token(Token = "0x0")]
public class BMGlyph
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int index;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int x;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int y;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public int width;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public int height;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public int offsetX;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public int offsetY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public int advance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public int channel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public List<int> kerning;

	[Token(Token = "0x13F")]
	[Address(RVA = "0x3A320", Offset = "0x3A320", VA = "0x3E320")]
	public BMGlyph()
	{
	}

	[Token(Token = "0x140")]
	[Address(RVA = "0x3A43C", Offset = "0x3A43C", VA = "0x3E43C")]
	public int GetKerning(int previousChar)
	{
		return default;
	}

	[Token(Token = "0x141")]
	[Address(RVA = "0x3A4BC", Offset = "0x3A4BC", VA = "0x3E4BC")]
	public void SetKerning(int previousChar, int amount)
	{
	}

	[Token(Token = "0x142")]
	[Address(RVA = "0x3A3DC", Offset = "0x3A3DC", VA = "0x3E3DC")]
	public void Trim(int xMin, int yMin, int xMax, int yMax)
	{
	}
}
