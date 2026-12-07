using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class MText : IModule
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private string[] strData;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private int[] nColor;

	[Token(Token = "0x83D")]
	[Address(RVA = "0x100D6C", Offset = "0x100D6C", VA = "0x104D6C")]
	public MText()
	{
	}

	[Token(Token = "0x83E")]
	[Address(RVA = "0x100D74", Offset = "0x100D74", VA = "0x104D74", Slot = "4")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x83F")]
	[Address(RVA = "0x101050", Offset = "0x101050", VA = "0x105050", Slot = "5")]
	public void Free()
	{
	}
}
