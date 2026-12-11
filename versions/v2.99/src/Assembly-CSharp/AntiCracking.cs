using Il2CppDummyDll;

[Token(Token = "0x200028F")]
public class AntiCracking
{
	[Token(Token = "0x4000ED5")]
	public const string CASH_KEY = "sw_acc";

	[Token(Token = "0x4000ED6")]
	public const string MITHRIL_KEY = "sw_mod";

	[Token(Token = "0x4000ED7")]
	public const string EXP_KEY = "no_add";

	[Token(Token = "0x4000ED8")]
	public const string SKILL_POINT_KEY = "skillZ";

	[Token(Token = "0x4000ED9")]
	public const string HP_KEY = "xue";

	[Token(Token = "0x4000EDA")]
	public const string SHIELD_KEY = "dun";

	[Token(Token = "0x60011BE")]
	[Address(RVA = "0x3E87A0", Offset = "0x3E87A0", VA = "0x3E87A0")]
	public AntiCracking()
	{
	}

	[Token(Token = "0x60011BF")]
	[Address(RVA = "0x3E87A8", Offset = "0x3E87A8", VA = "0x3E87A8")]
	public static string CryptBufferStr(int n, string key)
	{
		return null;
	}

	[Token(Token = "0x60011C0")]
	[Address(RVA = "0x3E8A08", Offset = "0x3E8A08", VA = "0x3E8A08")]
	public static int DecryptBufferStr(string str, string key)
	{
		return default;
	}
}
