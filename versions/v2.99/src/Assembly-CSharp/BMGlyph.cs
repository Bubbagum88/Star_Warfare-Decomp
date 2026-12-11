using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Serializable]
[Token(Token = "0x200006A")]
public class BMGlyph
{
	[Token(Token = "0x4000230")]
	[FieldOffset(Offset = "0x8")]
	public int index;

	[Token(Token = "0x4000231")]
	[FieldOffset(Offset = "0xC")]
	public int x;

	[Token(Token = "0x4000232")]
	[FieldOffset(Offset = "0x10")]
	public int y;

	[Token(Token = "0x4000233")]
	[FieldOffset(Offset = "0x14")]
	public int width;

	[Token(Token = "0x4000234")]
	[FieldOffset(Offset = "0x18")]
	public int height;

	[Token(Token = "0x4000235")]
	[FieldOffset(Offset = "0x1C")]
	public int offsetX;

	[Token(Token = "0x4000236")]
	[FieldOffset(Offset = "0x20")]
	public int offsetY;

	[Token(Token = "0x4000237")]
	[FieldOffset(Offset = "0x24")]
	public int advance;

	[Token(Token = "0x4000238")]
	[FieldOffset(Offset = "0x28")]
	public int channel;

	[Token(Token = "0x4000239")]
	[FieldOffset(Offset = "0x2C")]
	public List<int> kerning;

	[Token(Token = "0x6000201")]
	[Address(RVA = "0x250CD8", Offset = "0x250CD8", VA = "0x250CD8")]
	public BMGlyph()
	{
	}

	[Token(Token = "0x6000202")]
	[Address(RVA = "0x250F18", Offset = "0x250F18", VA = "0x250F18")]
	public int GetKerning(int previousChar)
	{
		return default;
	}

	[Token(Token = "0x6000203")]
	[Address(RVA = "0x251024", Offset = "0x251024", VA = "0x251024")]
	public void SetKerning(int previousChar, int amount)
	{
	}

	[Token(Token = "0x6000204")]
	[Address(RVA = "0x250E84", Offset = "0x250E84", VA = "0x250E84")]
	public void Trim(int xMin, int yMin, int xMax, int yMax)
	{
	}
}
