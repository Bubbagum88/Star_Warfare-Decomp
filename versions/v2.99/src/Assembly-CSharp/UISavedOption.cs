using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000055")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C53FC", Offset = "0x3C53FC")]
public class UISavedOption : MonoBehaviour
{
	[Token(Token = "0x40001CC")]
	[FieldOffset(Offset = "0xC")]
	public string keyName;

	[Token(Token = "0x40001CD")]
	[FieldOffset(Offset = "0x10")]
	private UIPopupList mList;

	[Token(Token = "0x40001CE")]
	[FieldOffset(Offset = "0x14")]
	private UICheckbox mCheck;

	[Token(Token = "0x17000020")]
	private string key
	{
		[Token(Token = "0x6000187")]
		[Address(RVA = "0x423DBC", Offset = "0x423DBC", VA = "0x423DBC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6000186")]
	[Address(RVA = "0x423DB4", Offset = "0x423DB4", VA = "0x423DB4")]
	public UISavedOption()
	{
	}

	[Token(Token = "0x6000188")]
	[Address(RVA = "0x423EB0", Offset = "0x423EB0", VA = "0x423EB0")]
	private void Awake()
	{
	}

	[Token(Token = "0x6000189")]
	[Address(RVA = "0x424180", Offset = "0x424180", VA = "0x424180")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0x600018A")]
	[Address(RVA = "0x424418", Offset = "0x424418", VA = "0x424418")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x600018B")]
	[Address(RVA = "0x4246E4", Offset = "0x4246E4", VA = "0x4246E4")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x600018C")]
	[Address(RVA = "0x424898", Offset = "0x424898", VA = "0x424898")]
	private void SaveSelection(string selection)
	{
	}

	[Token(Token = "0x600018D")]
	[Address(RVA = "0x4248C0", Offset = "0x4248C0", VA = "0x4248C0")]
	private void SaveState(bool state)
	{
	}
}
