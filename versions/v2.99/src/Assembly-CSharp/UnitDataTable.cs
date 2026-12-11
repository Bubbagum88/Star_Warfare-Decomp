using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x2000136")]
public class UnitDataTable
{
	[Token(Token = "0x4000723")]
	[FieldOffset(Offset = "0x8")]
	public short sCols;

	[Token(Token = "0x4000724")]
	[FieldOffset(Offset = "0xA")]
	public short sRows;

	[Token(Token = "0x4000725")]
	[FieldOffset(Offset = "0xC")]
	private string[] strLabel;

	[Token(Token = "0x4000726")]
	[FieldOffset(Offset = "0x10")]
	private int[] nFormat;

	[Token(Token = "0x4000727")]
	[FieldOffset(Offset = "0x14")]
	private string[][] strData;

	[Token(Token = "0x4000728")]
	[FieldOffset(Offset = "0x18")]
	private int[][] nData;

	[Token(Token = "0x60008A2")]
	[Address(RVA = "0x2B0510", Offset = "0x2B0510", VA = "0x2B0510")]
	public UnitDataTable()
	{
	}

	[Token(Token = "0x60008A3")]
	[Address(RVA = "0x2B0518", Offset = "0x2B0518", VA = "0x2B0518")]
	public bool Load(BinaryReader br)
	{
		return default;
	}

	[Token(Token = "0x60008A4")]
	[Address(RVA = "0x2B0A74", Offset = "0x2B0A74", VA = "0x2B0A74")]
	public void Free()
	{
	}

	[Token(Token = "0x60008A5")]
	[Address(RVA = "0x2B0A8C", Offset = "0x2B0A8C", VA = "0x2B0A8C")]
	public int GetData(int iRow, int iCol, int nValue, bool bSet)
	{
		return default;
	}

	[Token(Token = "0x60008A6")]
	[Address(RVA = "0x2B0D30", Offset = "0x2B0D30", VA = "0x2B0D30")]
	public string GetData(int iRow, int iCol, string strValue, bool bSet)
	{
		return null;
	}
}
