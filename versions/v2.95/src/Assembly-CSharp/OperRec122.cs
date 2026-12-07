using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class OperRec122 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private OperatingInfo oper;

	[Token(Token = "0xEA2")]
	[Address(RVA = "0x1628A0", Offset = "0x1628A0", VA = "0x1668A0")]
	public OperRec122(OperatingInfo oper)
	{
	}

	[Token(Token = "0xEA3")]
	[Address(RVA = "0x1628B4", Offset = "0x1628B4", VA = "0x1668B4", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEA4")]
	[Address(RVA = "0x16291C", Offset = "0x16291C", VA = "0x16691C", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
