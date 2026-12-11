using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x200022D")]
public class OperRec121 : IRecordset
{
	[Token(Token = "0x4000CBF")]
	[FieldOffset(Offset = "0x8")]
	private OperatingInfo oper;

	[Token(Token = "0x6000EEC")]
	[Address(RVA = "0x2EB988", Offset = "0x2EB988", VA = "0x2EB988")]
	public OperRec121(OperatingInfo oper)
	{
	}

	[Token(Token = "0x6000EED")]
	[Address(RVA = "0x2EB9A8", Offset = "0x2EB9A8", VA = "0x2EB9A8", Slot = "4")]
	public void SaveData(BinaryWriter bw)
	{
	}

	[Token(Token = "0x6000EEE")]
	[Address(RVA = "0x2EB9F0", Offset = "0x2EB9F0", VA = "0x2EB9F0", Slot = "5")]
	public void LoadData(BinaryReader br)
	{
	}
}
