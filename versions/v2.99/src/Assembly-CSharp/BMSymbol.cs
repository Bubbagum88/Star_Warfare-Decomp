using System;
using Il2CppDummyDll;
using UnityEngine;

[Serializable]
[Token(Token = "0x200006B")]
public class BMSymbol
{
	[Token(Token = "0x400023A")]
	[FieldOffset(Offset = "0x8")]
	public string sequence;

	[Token(Token = "0x400023B")]
	[FieldOffset(Offset = "0xC")]
	public string spriteName;

	[Token(Token = "0x400023C")]
	[FieldOffset(Offset = "0x10")]
	private UIAtlas.Sprite mSprite;

	[Token(Token = "0x400023D")]
	[FieldOffset(Offset = "0x14")]
	private bool mIsValid;

	[Token(Token = "0x400023E")]
	[FieldOffset(Offset = "0x18")]
	private int mLength;

	[Token(Token = "0x400023F")]
	[FieldOffset(Offset = "0x1C")]
	private int mOffsetX;

	[Token(Token = "0x4000240")]
	[FieldOffset(Offset = "0x20")]
	private int mOffsetY;

	[Token(Token = "0x4000241")]
	[FieldOffset(Offset = "0x24")]
	private int mWidth;

	[Token(Token = "0x4000242")]
	[FieldOffset(Offset = "0x28")]
	private int mHeight;

	[Token(Token = "0x4000243")]
	[FieldOffset(Offset = "0x2C")]
	private int mAdvance;

	[Token(Token = "0x4000244")]
	[FieldOffset(Offset = "0x30")]
	private Rect mUV;

	[Token(Token = "0x17000036")]
	public int length
	{
		[Token(Token = "0x6000206")]
		[Address(RVA = "0x2511C0", Offset = "0x2511C0", VA = "0x2511C0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000037")]
	public int offsetX
	{
		[Token(Token = "0x6000207")]
		[Address(RVA = "0x2511FC", Offset = "0x2511FC", VA = "0x2511FC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000038")]
	public int offsetY
	{
		[Token(Token = "0x6000208")]
		[Address(RVA = "0x251204", Offset = "0x251204", VA = "0x251204")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000039")]
	public int width
	{
		[Token(Token = "0x6000209")]
		[Address(RVA = "0x25120C", Offset = "0x25120C", VA = "0x25120C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700003A")]
	public int height
	{
		[Token(Token = "0x600020A")]
		[Address(RVA = "0x251214", Offset = "0x251214", VA = "0x251214")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700003B")]
	public int advance
	{
		[Token(Token = "0x600020B")]
		[Address(RVA = "0x25121C", Offset = "0x25121C", VA = "0x25121C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700003C")]
	public Rect uvRect
	{
		[Token(Token = "0x600020C")]
		[Address(RVA = "0x251224", Offset = "0x251224", VA = "0x251224")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000205")]
	[Address(RVA = "0x2511B8", Offset = "0x2511B8", VA = "0x2511B8")]
	public BMSymbol()
	{
	}

	[Token(Token = "0x600020D")]
	[Address(RVA = "0x251238", Offset = "0x251238", VA = "0x251238")]
	public void MarkAsDirty()
	{
	}

	[Token(Token = "0x600020E")]
	[Address(RVA = "0x251244", Offset = "0x251244", VA = "0x251244")]
	public bool Validate(UIAtlas atlas)
	{
		return default;
	}
}
