using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UnitDataTable
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public short sCols;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	public short sRows;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private string[] strLabel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private int[] nFormat;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private string[][] strData;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private int[][] nData;

	[Token(Token = "0x840")]
	[Address(RVA = "0xF10E8", Offset = "0xF10E8", VA = "0xF50E8")]
	public UnitDataTable()
	{
	}

	[Token(Token = "0x841")]
	[Address(RVA = "0xF10F0", Offset = "0xF10F0", VA = "0xF50F0")]
	public bool Load(BinaryReader br)
	{
		return default;
	}

	[Token(Token = "0x842")]
	[Address(RVA = "0xF1444", Offset = "0xF1444", VA = "0xF5444")]
	public void Free()
	{
	}

	[Token(Token = "0x843")]
	[Address(RVA = "0x10105C", Offset = "0x10105C", VA = "0x10505C")]
	public int GetData(int iRow, int iCol, int nValue, bool bSet)
	{
		return default;
	}

	[Token(Token = "0x844")]
	[Address(RVA = "0x101208", Offset = "0x101208", VA = "0x105208")]
	public string GetData(int iRow, int iCol, string strValue, bool bSet)
	{
		return null;
	}
}
