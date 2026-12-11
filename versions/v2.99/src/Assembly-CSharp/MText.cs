using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000135")]
public class MText : IModule
{
	[Token(Token = "0x4000721")]
	[FieldOffset(Offset = "0x8")]
	private string[] strData;

	[Token(Token = "0x4000722")]
	[FieldOffset(Offset = "0xC")]
	private int[] nColor;

	[Token(Token = "0x600089F")]
	[Address(RVA = "0x2A3C88", Offset = "0x2A3C88", VA = "0x2A3C88")]
	public MText()
	{
	}

	[Token(Token = "0x60008A0")]
	[Address(RVA = "0x2A3C90", Offset = "0x2A3C90", VA = "0x2A3C90", Slot = "4")]
	public void Load(BinaryReader br)
	{
	}

	[Token(Token = "0x60008A1")]
	[Address(RVA = "0x2A3EC8", Offset = "0x2A3EC8", VA = "0x2A3EC8", Slot = "5")]
	public void Free()
	{
	}
}
