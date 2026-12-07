using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UIInputSaved : UIInput
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public string playerPrefsField;

	[Token(Token = "0x0")]
	public override string text
	{
		[Token(Token = "0x349")]
		[Address(RVA = "0x4F130", Offset = "0x4F130", VA = "0x53130", Slot = "4")]
		get
		{
			return null;
		}
		[Token(Token = "0x34A")]
		[Address(RVA = "0x4F148", Offset = "0x4F148", VA = "0x53148", Slot = "5")]
		set
		{
		}
	}

	[Token(Token = "0x348")]
	[Address(RVA = "0x4F12C", Offset = "0x4F12C", VA = "0x5312C")]
	public UIInputSaved()
	{
	}

	[Token(Token = "0x34B")]
	[Address(RVA = "0x4F1E8", Offset = "0x4F1E8", VA = "0x531E8")]
	private void Awake()
	{
	}

	[Token(Token = "0x34C")]
	[Address(RVA = "0x4F160", Offset = "0x4F160", VA = "0x53160")]
	private void SaveToPlayerPrefs(string val)
	{
	}

	[Token(Token = "0x34D")]
	[Address(RVA = "0x4F2E4", Offset = "0x4F2E4", VA = "0x532E4")]
	private void OnApplicationQuit()
	{
	}
}
