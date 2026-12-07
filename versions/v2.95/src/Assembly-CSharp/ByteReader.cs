using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ByteReader
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private byte[] mBuffer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private int mOffset;

	[Token(Token = "0x0")]
	public bool canRead
	{
		[Token(Token = "0x164")]
		[Address(RVA = "0x3ABB4", Offset = "0x3ABB4", VA = "0x3EBB4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x162")]
	[Address(RVA = "0x3AB80", Offset = "0x3AB80", VA = "0x3EB80")]
	public ByteReader(byte[] bytes)
	{
	}

	[Token(Token = "0x163")]
	[Address(RVA = "0x3AB94", Offset = "0x3AB94", VA = "0x3EB94")]
	public ByteReader(TextAsset asset)
	{
	}

	[Token(Token = "0x165")]
	[Address(RVA = "0x3ABCC", Offset = "0x3ABCC", VA = "0x3EBCC")]
	private static string ReadLine(byte[] buffer, int start, int count)
	{
		return null;
	}

	[Token(Token = "0x166")]
	[Address(RVA = "0x3AC58", Offset = "0x3AC58", VA = "0x3EC58")]
	public string ReadLine()
	{
		return null;
	}

	[Token(Token = "0x167")]
	[Address(RVA = "0x3AD00", Offset = "0x3AD00", VA = "0x3ED00")]
	public Dictionary<string, string> ReadDictionary()
	{
		return null;
	}
}
