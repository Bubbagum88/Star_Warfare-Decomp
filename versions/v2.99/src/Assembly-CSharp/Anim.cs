using System.IO;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200012F")]
public class Anim
{
	[Token(Token = "0x400070D")]
	[FieldOffset(Offset = "0x8")]
	private short[][] sData;

	[Token(Token = "0x400070E")]
	[FieldOffset(Offset = "0xC")]
	private Vector2[][] pos;

	[Token(Token = "0x6000880")]
	[Address(RVA = "0x3E686C", Offset = "0x3E686C", VA = "0x3E686C")]
	public Anim()
	{
	}

	[Token(Token = "0x6000881")]
	[Address(RVA = "0x3E6874", Offset = "0x3E6874", VA = "0x3E6874")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x6000882")]
	[Address(RVA = "0x3E6CE4", Offset = "0x3E6CE4", VA = "0x3E6CE4")]
	public void Free()
	{
	}

	[Token(Token = "0x6000883")]
	[Address(RVA = "0x3E6CF0", Offset = "0x3E6CF0", VA = "0x3E6CF0")]
	public int GetIndex(int aIndex, int fIndex)
	{
		return default;
	}

	[Token(Token = "0x6000884")]
	[Address(RVA = "0x3E6D5C", Offset = "0x3E6D5C", VA = "0x3E6D5C")]
	public int GetFreq(int aIndex, int fIndex)
	{
		return default;
	}

	[Token(Token = "0x6000885")]
	[Address(RVA = "0x3E6DC8", Offset = "0x3E6DC8", VA = "0x3E6DC8")]
	public Vector2 GetPosition(int aIndex, int fIndex)
	{
		return default;
	}

	[Token(Token = "0x6000886")]
	[Address(RVA = "0x3E6E40", Offset = "0x3E6E40", VA = "0x3E6E40")]
	public int GetLength(int aIndex)
	{
		return default;
	}
}
