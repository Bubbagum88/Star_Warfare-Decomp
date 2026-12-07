using System;
using Il2CppDummyDll;
using UnityEngine;

[Serializable]
[Token(Token = "0x0")]
public class BMSymbol
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public string sequence;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public string spriteName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private UIAtlas.Sprite mSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private bool mIsValid;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private int mLength;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private int mOffsetX;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private int mOffsetY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private int mWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private int mHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private int mAdvance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private Rect mUV;

	[Token(Token = "0x0")]
	public int length
	{
		[Token(Token = "0x144")]
		[Address(RVA = "0x3A5D4", Offset = "0x3A5D4", VA = "0x3E5D4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int offsetX
	{
		[Token(Token = "0x145")]
		[Address(RVA = "0x3A5F4", Offset = "0x3A5F4", VA = "0x3E5F4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int offsetY
	{
		[Token(Token = "0x146")]
		[Address(RVA = "0x3A5F8", Offset = "0x3A5F8", VA = "0x3E5F8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int width
	{
		[Token(Token = "0x147")]
		[Address(RVA = "0x3A5FC", Offset = "0x3A5FC", VA = "0x3E5FC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int height
	{
		[Token(Token = "0x148")]
		[Address(RVA = "0x3A600", Offset = "0x3A600", VA = "0x3E600")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int advance
	{
		[Token(Token = "0x149")]
		[Address(RVA = "0x3A604", Offset = "0x3A604", VA = "0x3E604")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public Rect uvRect
	{
		[Token(Token = "0x14A")]
		[Address(RVA = "0x3A608", Offset = "0x3A608", VA = "0x3E608")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x143")]
	[Address(RVA = "0x3A5CC", Offset = "0x3A5CC", VA = "0x3E5CC")]
	public BMSymbol()
	{
	}

	[Token(Token = "0x14B")]
	[Address(RVA = "0x3A614", Offset = "0x3A614", VA = "0x3E614")]
	public void MarkAsDirty()
	{
	}

	[Token(Token = "0x14C")]
	[Address(RVA = "0x3A61C", Offset = "0x3A61C", VA = "0x3E61C")]
	public bool Validate(UIAtlas atlas)
	{
		return default;
	}
}
