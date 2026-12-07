using System.IO;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Anim
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private short[][] sData;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private Vector2[][] pos;

	[Token(Token = "0x81E")]
	[Address(RVA = "0xFEE94", Offset = "0xFEE94", VA = "0x102E94")]
	public Anim()
	{
	}

	[Token(Token = "0x81F")]
	[Address(RVA = "0xFEE9C", Offset = "0xFEE9C", VA = "0x102E9C")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x820")]
	[Address(RVA = "0xFF3EC", Offset = "0xFF3EC", VA = "0x1033EC")]
	public void Free()
	{
	}

	[Token(Token = "0x821")]
	[Address(RVA = "0xFF3F4", Offset = "0xFF3F4", VA = "0x1033F4")]
	public int GetIndex(int aIndex, int fIndex)
	{
		return default;
	}

	[Token(Token = "0x822")]
	[Address(RVA = "0xFF42C", Offset = "0xFF42C", VA = "0x10342C")]
	public int GetFreq(int aIndex, int fIndex)
	{
		return default;
	}

	[Token(Token = "0x823")]
	[Address(RVA = "0xFF468", Offset = "0xFF468", VA = "0x103468")]
	public Vector2 GetPosition(int aIndex, int fIndex)
	{
		return default;
	}

	[Token(Token = "0x824")]
	[Address(RVA = "0xFF4A8", Offset = "0xFF4A8", VA = "0x1034A8")]
	public int GetLength(int aIndex)
	{
		return default;
	}
}
