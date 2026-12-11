using System.IO;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000130")]
public class Frame
{
	[Token(Token = "0x400070F")]
	[FieldOffset(Offset = "0x8")]
	private short[][] sData;

	[Token(Token = "0x4000710")]
	[FieldOffset(Offset = "0xC")]
	private Vector2[][] pos;

	[Token(Token = "0x4000711")]
	[FieldOffset(Offset = "0x10")]
	private Vector2[] size;

	[Token(Token = "0x6000887")]
	[Address(RVA = "0x24324C", Offset = "0x24324C", VA = "0x24324C")]
	public Frame()
	{
	}

	[Token(Token = "0x6000888")]
	[Address(RVA = "0x243254", Offset = "0x243254", VA = "0x243254")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x6000889")]
	[Address(RVA = "0x243844", Offset = "0x243844", VA = "0x243844")]
	public void Free()
	{
	}

	[Token(Token = "0x600088A")]
	[Address(RVA = "0x243854", Offset = "0x243854", VA = "0x243854")]
	public int GetCount(int fIndex)
	{
		return default;
	}

	[Token(Token = "0x600088B")]
	[Address(RVA = "0x2438A4", Offset = "0x2438A4", VA = "0x2438A4")]
	public int GetIndex(int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x600088C")]
	[Address(RVA = "0x243918", Offset = "0x243918", VA = "0x243918")]
	public int GetType(int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x600088D")]
	[Address(RVA = "0x24398C", Offset = "0x24398C", VA = "0x24398C")]
	public Vector2 GetPosition(int fIndex, int mIndex)
	{
		return default;
	}

	[Token(Token = "0x600088E")]
	[Address(RVA = "0x243A0C", Offset = "0x243A0C", VA = "0x243A0C")]
	public Vector2 GetSize(int fIndex)
	{
		return default;
	}
}
