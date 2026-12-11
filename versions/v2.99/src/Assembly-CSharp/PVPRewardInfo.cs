using Il2CppDummyDll;

[Token(Token = "0x200021A")]
public class PVPRewardInfo
{
	[Token(Token = "0x4000B7A")]
	[FieldOffset(Offset = "0x8")]
	public int cashPerKill;

	[Token(Token = "0x4000B7B")]
	[FieldOffset(Offset = "0xC")]
	public int cashPerAssist;

	[Token(Token = "0x6000E68")]
	[Address(RVA = "0x326378", Offset = "0x326378", VA = "0x326378")]
	public PVPRewardInfo()
	{
	}
}
