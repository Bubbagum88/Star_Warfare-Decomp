using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class OperRec121 : IRecordset
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private OperatingInfo oper;

	[Token(Token = "0xE9F")]
	[Address(RVA = "0x162830", Offset = "0x162830", VA = "0x166830")]
	public OperRec121(OperatingInfo oper)
	{
	}

	[Token(Token = "0xEA0")]
	[Address(RVA = "0x162844", Offset = "0x162844", VA = "0x166844", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0xEA1")]
	[Address(RVA = "0x162874", Offset = "0x162874", VA = "0x166874", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
