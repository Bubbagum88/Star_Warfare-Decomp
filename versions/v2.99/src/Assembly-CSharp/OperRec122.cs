using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x200022E")]
public class OperRec122 : IRecordset
{
	[Token(Token = "0x4000CC0")]
	[FieldOffset(Offset = "0x8")]
	private OperatingInfo oper;

	[Token(Token = "0x6000EEF")]
	[Address(RVA = "0x2EBA38", Offset = "0x2EBA38", VA = "0x2EBA38")]
	public OperRec122(OperatingInfo oper)
	{
	}

	[Token(Token = "0x6000EF0")]
	[Address(RVA = "0x2EBA58", Offset = "0x2EBA58", VA = "0x2EBA58", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000EF1")]
	[Address(RVA = "0x2EBAF4", Offset = "0x2EBAF4", VA = "0x2EBAF4", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
