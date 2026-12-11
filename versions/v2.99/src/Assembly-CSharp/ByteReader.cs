using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200006C")]
public class ByteReader
{
	[Token(Token = "0x4000245")]
	[FieldOffset(Offset = "0x8")]
	private byte[] mBuffer;

	[Token(Token = "0x4000246")]
	[FieldOffset(Offset = "0xC")]
	private int mOffset;

	[Token(Token = "0x1700003D")]
	public bool canRead
	{
		[Token(Token = "0x6000211")]
		[Address(RVA = "0x2532D8", Offset = "0x2532D8", VA = "0x2532D8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x600020F")]
	[Address(RVA = "0x253280", Offset = "0x253280", VA = "0x253280")]
	public ByteReader(byte[] bytes)
	{
	}

	[Token(Token = "0x6000210")]
	[Address(RVA = "0x2532A0", Offset = "0x2532A0", VA = "0x2532A0")]
	public ByteReader(TextAsset asset)
	{
	}

	[Token(Token = "0x6000212")]
	[Address(RVA = "0x253304", Offset = "0x253304", VA = "0x253304")]
	private static string ReadLine(byte[] buffer, int start, int count)
	{
		return null;
	}

	[Token(Token = "0x6000213")]
	[Address(RVA = "0x2533CC", Offset = "0x2533CC", VA = "0x2533CC")]
	public string ReadLine()
	{
		return null;
	}

	[Token(Token = "0x6000214")]
	[Address(RVA = "0x2534D4", Offset = "0x2534D4", VA = "0x2534D4")]
	public Dictionary<string, string> ReadDictionary()
	{
		return null;
	}
}
