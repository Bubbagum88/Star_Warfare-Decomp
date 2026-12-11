using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Serializable]
[Token(Token = "0x2000069")]
public class BMFont
{
	[Token(Token = "0x4000229")]
	[FieldOffset(Offset = "0x8")]
	[HideInInspector]
	[SerializeField]
	private int mSize;

	[Token(Token = "0x400022A")]
	[FieldOffset(Offset = "0xC")]
	[HideInInspector]
	[SerializeField]
	private int mBase;

	[Token(Token = "0x400022B")]
	[FieldOffset(Offset = "0x10")]
	[HideInInspector]
	[SerializeField]
	private int mWidth;

	[Token(Token = "0x400022C")]
	[FieldOffset(Offset = "0x14")]
	[HideInInspector]
	[SerializeField]
	private int mHeight;

	[Token(Token = "0x400022D")]
	[FieldOffset(Offset = "0x18")]
	[HideInInspector]
	[SerializeField]
	private string mSpriteName;

	[Token(Token = "0x400022E")]
	[FieldOffset(Offset = "0x1C")]
	[HideInInspector]
	[SerializeField]
	private List<BMGlyph> mSaved;

	[Token(Token = "0x400022F")]
	[FieldOffset(Offset = "0x20")]
	private Dictionary<int, BMGlyph> mDict;

	[Token(Token = "0x1700002F")]
	public bool isValid
	{
		[Token(Token = "0x60001F1")]
		[Address(RVA = "0x250948", Offset = "0x250948", VA = "0x250948")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000030")]
	public int charSize
	{
		[Token(Token = "0x60001F2")]
		[Address(RVA = "0x2509CC", Offset = "0x2509CC", VA = "0x2509CC")]
		get
		{
			return default;
		}
		[Token(Token = "0x60001F3")]
		[Address(RVA = "0x2509D4", Offset = "0x2509D4", VA = "0x2509D4")]
		set
		{
		}
	}

	[Token(Token = "0x17000031")]
	public int baseOffset
	{
		[Token(Token = "0x60001F4")]
		[Address(RVA = "0x2509DC", Offset = "0x2509DC", VA = "0x2509DC")]
		get
		{
			return default;
		}
		[Token(Token = "0x60001F5")]
		[Address(RVA = "0x2509E4", Offset = "0x2509E4", VA = "0x2509E4")]
		set
		{
		}
	}

	[Token(Token = "0x17000032")]
	public int texWidth
	{
		[Token(Token = "0x60001F6")]
		[Address(RVA = "0x2509EC", Offset = "0x2509EC", VA = "0x2509EC")]
		get
		{
			return default;
		}
		[Token(Token = "0x60001F7")]
		[Address(RVA = "0x2509F4", Offset = "0x2509F4", VA = "0x2509F4")]
		set
		{
		}
	}

	[Token(Token = "0x17000033")]
	public int texHeight
	{
		[Token(Token = "0x60001F8")]
		[Address(RVA = "0x2509FC", Offset = "0x2509FC", VA = "0x2509FC")]
		get
		{
			return default;
		}
		[Token(Token = "0x60001F9")]
		[Address(RVA = "0x250A04", Offset = "0x250A04", VA = "0x250A04")]
		set
		{
		}
	}

	[Token(Token = "0x17000034")]
	public int glyphCount
	{
		[Token(Token = "0x60001FA")]
		[Address(RVA = "0x250A0C", Offset = "0x250A0C", VA = "0x250A0C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000035")]
	public string spriteName
	{
		[Token(Token = "0x60001FB")]
		[Address(RVA = "0x250A94", Offset = "0x250A94", VA = "0x250A94")]
		get
		{
			return null;
		}
		[Token(Token = "0x60001FC")]
		[Address(RVA = "0x250A9C", Offset = "0x250A9C", VA = "0x250A9C")]
		set
		{
		}
	}

	[Token(Token = "0x60001F0")]
	[Address(RVA = "0x250888", Offset = "0x250888", VA = "0x250888")]
	public BMFont()
	{
	}

	[Token(Token = "0x60001FD")]
	[Address(RVA = "0x250AA4", Offset = "0x250AA4", VA = "0x250AA4")]
	public BMGlyph GetGlyph(int index, bool createIfMissing)
	{
		return null;
	}

	[Token(Token = "0x60001FE")]
	[Address(RVA = "0x250CE0", Offset = "0x250CE0", VA = "0x250CE0")]
	public BMGlyph GetGlyph(int index)
	{
		return null;
	}

	[Token(Token = "0x60001FF")]
	[Address(RVA = "0x250CE8", Offset = "0x250CE8", VA = "0x250CE8")]
	public void Clear()
	{
	}

	[Token(Token = "0x6000200")]
	[Address(RVA = "0x250D84", Offset = "0x250D84", VA = "0x250D84")]
	public void Trim(int xMin, int yMin, int xMax, int yMax)
	{
	}
}
