using System.IO;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MRect : IModule
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private short[] sWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private short[] sHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private bool[] bHasBGColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private int[] nBGColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private byte[] byBorderThick;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private int[] nBorderColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private short[] sArcLen;

	[Token(Token = "0x839")]
	[Address(RVA = "0x100724", Offset = "0x100724", VA = "0x104724")]
	public MRect()
	{
	}

	[Token(Token = "0x83A")]
	[Address(RVA = "0x10072C", Offset = "0x10072C", VA = "0x10472C", Slot = "4")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x83B")]
	[Address(RVA = "0x100CE0", Offset = "0x100CE0", VA = "0x104CE0", Slot = "5")]
	public void Free()
	{
	}

	[Token(Token = "0x83C")]
	[Address(RVA = "0x100CF4", Offset = "0x100CF4", VA = "0x104CF4")]
	public Vector2 GetSize(int index)
	{
		return default;
	}
}
