using System.IO;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000134")]
public class MRect : IModule
{
	[Token(Token = "0x400071A")]
	[FieldOffset(Offset = "0x8")]
	private short[] sWidth;

	[Token(Token = "0x400071B")]
	[FieldOffset(Offset = "0xC")]
	private short[] sHeight;

	[Token(Token = "0x400071C")]
	[FieldOffset(Offset = "0x10")]
	private bool[] bHasBGColor;

	[Token(Token = "0x400071D")]
	[FieldOffset(Offset = "0x14")]
	private int[] nBGColor;

	[Token(Token = "0x400071E")]
	[FieldOffset(Offset = "0x18")]
	private byte[] byBorderThick;

	[Token(Token = "0x400071F")]
	[FieldOffset(Offset = "0x1C")]
	private int[] nBorderColor;

	[Token(Token = "0x4000720")]
	[FieldOffset(Offset = "0x20")]
	private short[] sArcLen;

	[Token(Token = "0x600089B")]
	[Address(RVA = "0x2A3720", Offset = "0x2A3720", VA = "0x2A3720")]
	public MRect()
	{
	}

	[Token(Token = "0x600089C")]
	[Address(RVA = "0x2A3728", Offset = "0x2A3728", VA = "0x2A3728", Slot = "4")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x600089D")]
	[Address(RVA = "0x2A3BC4", Offset = "0x2A3BC4", VA = "0x2A3BC4", Slot = "5")]
	public void Free()
	{
	}

	[Token(Token = "0x600089E")]
	[Address(RVA = "0x2A3BDC", Offset = "0x2A3BDC", VA = "0x2A3BDC")]
	public Vector2 GetSize(int index)
	{
		return default;
	}
}
