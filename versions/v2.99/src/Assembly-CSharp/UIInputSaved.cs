using Il2CppDummyDll;

[Token(Token = "0x20000A9")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C665C", Offset = "0x3C665C")]
public class UIInputSaved : UIInput
{
	[Token(Token = "0x40003A7")]
	[FieldOffset(Offset = "0x6C")]
	public string playerPrefsField;

	[Token(Token = "0x1700009B")]
	public override string text
	{
		[Token(Token = "0x60003F0")]
		[Address(RVA = "0x4042EC", Offset = "0x4042EC", VA = "0x4042EC", Slot = "4")]
		get
		{
			return null;
		}
		[Token(Token = "0x60003F1")]
		[Address(RVA = "0x404310", Offset = "0x404310", VA = "0x404310", Slot = "5")]
		set
		{
		}
	}

	[Token(Token = "0x60003EF")]
	[Address(RVA = "0x4042E8", Offset = "0x4042E8", VA = "0x4042E8")]
	public UIInputSaved()
	{
	}

	[Token(Token = "0x60003F2")]
	[Address(RVA = "0x4043E0", Offset = "0x4043E0", VA = "0x4043E0")]
	private void Awake()
	{
	}

	[Token(Token = "0x60003F3")]
	[Address(RVA = "0x404334", Offset = "0x404334", VA = "0x404334")]
	private void SaveToPlayerPrefs(string val)
	{
	}

	[Token(Token = "0x60003F4")]
	[Address(RVA = "0x4044F0", Offset = "0x4044F0", VA = "0x4044F0")]
	private void OnApplicationQuit()
	{
	}
}
