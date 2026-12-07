using System.IO;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UnitFile
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private byte[] byData;

	[Token(Token = "0x845")]
	[Address(RVA = "0xF1450", Offset = "0xF1450", VA = "0xF5450")]
	public UnitFile()
	{
	}

	[Token(Token = "0x846")]
	[Address(RVA = "0xF1458", Offset = "0xF1458", VA = "0xF5458")]
	public bool Load(BinaryReader br)
	{
		return default;
	}

	[Token(Token = "0x847")]
	[Address(RVA = "0xF15BC", Offset = "0xF15BC", VA = "0xF55BC")]
	public void Free()
	{
	}
}
