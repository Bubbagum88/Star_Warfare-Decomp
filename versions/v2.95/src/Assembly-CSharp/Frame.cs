using System.IO;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Frame
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private short[][] sData;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private Vector2[][] pos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private Vector2[] size;

	[Token(Token = "0x825")]
	[Address(RVA = "0xFF4CC", Offset = "0xFF4CC", VA = "0x1034CC")]
	public Frame()
	{
	}

	[Token(Token = "0x826")]
	[Address(RVA = "0xFF4D4", Offset = "0xFF4D4", VA = "0x1034D4")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x827")]
	[Address(RVA = "0xFFC34", Offset = "0xFFC34", VA = "0x103C34")]
	public void Free()
	{
	}

	[Token(Token = "0x828")]
	[Address(RVA = "0xFFC3C", Offset = "0xFFC3C", VA = "0x103C3C")]
	public int GetCount(int fIndex)
	{
		return default;
	}

	[Token(Token = "0x829")]
	[Address(RVA = "0xFFC68", Offset = "0xFFC68", VA = "0x103C68")]
	public int GetIndex(int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x82A")]
	[Address(RVA = "0xFFCAC", Offset = "0xFFCAC", VA = "0x103CAC")]
	public int GetType(int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x82B")]
	[Address(RVA = "0xFFCF0", Offset = "0xFFCF0", VA = "0x103CF0")]
	public Vector2 GetPosition(int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x82C")]
	[Address(RVA = "0xFFD40", Offset = "0xFFD40", VA = "0x103D40")]
	public Vector2 GetSize(int fIndex)
	{
		return default;
	}
}
