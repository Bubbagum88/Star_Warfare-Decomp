using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class MLine : IModule
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private int[] nColor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private byte[] byLineThick;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private short[] sPx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private short[] sPy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private short[] sWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private short[] sHeight;

	[Token(Token = "0x836")]
	[Address(RVA = "0x1001FC", Offset = "0x1001FC", VA = "0x1041FC")]
	public MLine()
	{
	}

	[Token(Token = "0x837")]
	[Address(RVA = "0x100204", Offset = "0x100204", VA = "0x104204", Slot = "4")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x838")]
	[Address(RVA = "0x100710", Offset = "0x100710", VA = "0x104710", Slot = "5")]
	public void Free()
	{
	}
}
