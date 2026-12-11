using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000133")]
public class MLine : IModule
{
	[Token(Token = "0x4000714")]
	[FieldOffset(Offset = "0x8")]
	private int[] nColor;

	[Token(Token = "0x4000715")]
	[FieldOffset(Offset = "0xC")]
	private byte[] byLineThick;

	[Token(Token = "0x4000716")]
	[FieldOffset(Offset = "0x10")]
	private short[] sPx;

	[Token(Token = "0x4000717")]
	[FieldOffset(Offset = "0x14")]
	private short[] sPy;

	[Token(Token = "0x4000718")]
	[FieldOffset(Offset = "0x18")]
	private short[] sWidth;

	[Token(Token = "0x4000719")]
	[FieldOffset(Offset = "0x1C")]
	private short[] sHeight;

	[Token(Token = "0x6000898")]
	[Address(RVA = "0x2A2D84", Offset = "0x2A2D84", VA = "0x2A2D84")]
	public MLine()
	{
	}

	[Token(Token = "0x6000899")]
	[Address(RVA = "0x2A2D8C", Offset = "0x2A2D8C", VA = "0x2A2D8C", Slot = "4")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x600089A")]
	[Address(RVA = "0x2A319C", Offset = "0x2A319C", VA = "0x2A319C", Slot = "5")]
	public void Free()
	{
	}
}
