using System.IO;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MImage : IModule
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private short[] sData;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private Rect[] rect;

	[Token(Token = "0x82F")]
	[Address(RVA = "0xFFD6C", Offset = "0xFFD6C", VA = "0x103D6C")]
	public MImage()
	{
	}

	[Token(Token = "0x830")]
	[Address(RVA = "0xFFD74", Offset = "0xFFD74", VA = "0x103D74", Slot = "4")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x831")]
	[Address(RVA = "0x100104", Offset = "0x100104", VA = "0x104104", Slot = "5")]
	public void Free()
	{
	}

	[Token(Token = "0x832")]
	[Address(RVA = "0x10010C", Offset = "0x10010C", VA = "0x10410C")]
	public int GetMaterial(int index)
	{
		return default;
	}

	[Token(Token = "0x833")]
	[Address(RVA = "0x100134", Offset = "0x100134", VA = "0x104134")]
	public int GetRotate(int index)
	{
		return default;
	}

	[Token(Token = "0x834")]
	[Address(RVA = "0x10015C", Offset = "0x10015C", VA = "0x10415C")]
	public Rect GetRect(int index)
	{
		return default;
	}

	[Token(Token = "0x835")]
	[Address(RVA = "0x10018C", Offset = "0x10018C", VA = "0x10418C")]
	public Vector2 GetSize(int index)
	{
		return default;
	}
}
