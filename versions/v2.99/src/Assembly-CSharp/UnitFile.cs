using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000137")]
public class UnitFile
{
	[Token(Token = "0x4000729")]
	[FieldOffset(Offset = "0x8")]
	private byte[] byData;

	[Token(Token = "0x60008A7")]
	[Address(RVA = "0x2B0FAC", Offset = "0x2B0FAC", VA = "0x2B0FAC")]
	public UnitFile()
	{
	}

	[Token(Token = "0x60008A8")]
	[Address(RVA = "0x2B0FB4", Offset = "0x2B0FB4", VA = "0x2B0FB4")]
	public bool Load(BinaryReader br)
	{
		return default;
	}

	[Token(Token = "0x60008A9")]
	[Address(RVA = "0x2B10A8", Offset = "0x2B10A8", VA = "0x2B10A8")]
	public void Free()
	{
	}
}
