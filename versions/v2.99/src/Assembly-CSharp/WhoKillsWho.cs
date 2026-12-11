using Il2CppDummyDll;

[Token(Token = "0x20001FD")]
public class WhoKillsWho
{
	[Token(Token = "0x4000ADB")]
	[FieldOffset(Offset = "0x8")]
	public string killerName;

	[Token(Token = "0x4000ADC")]
	[FieldOffset(Offset = "0xC")]
	public string killedName;

	[Token(Token = "0x6000DC1")]
	[Address(RVA = "0x2CAD40", Offset = "0x2CAD40", VA = "0x2CAD40")]
	public WhoKillsWho()
	{
	}
}
