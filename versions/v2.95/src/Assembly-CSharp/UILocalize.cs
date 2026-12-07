using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UILocalize : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public string key;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private string mLanguage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private bool mStarted;

	[Token(Token = "0x375")]
	[Address(RVA = "0x50A1C", Offset = "0x50A1C", VA = "0x54A1C")]
	public UILocalize()
	{
	}

	[Token(Token = "0x376")]
	[Address(RVA = "0x50A24", Offset = "0x50A24", VA = "0x54A24")]
	private void OnLocalize(Localization loc)
	{
	}

	[Token(Token = "0x377")]
	[Address(RVA = "0x50D94", Offset = "0x50D94", VA = "0x54D94")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x378")]
	[Address(RVA = "0x50DC8", Offset = "0x50DC8", VA = "0x54DC8")]
	private void Start()
	{
	}

	[Token(Token = "0x379")]
	[Address(RVA = "0x50AB4", Offset = "0x50AB4", VA = "0x54AB4")]
	public void Localize()
	{
	}
}
