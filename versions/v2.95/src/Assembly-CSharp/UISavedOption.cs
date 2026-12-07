using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UISavedOption : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public string keyName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private UIPopupList mList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UICheckbox mCheck;

	[Token(Token = "0x0")]
	private string key
	{
		[Token(Token = "0xD4")]
		[Address(RVA = "0x35950", Offset = "0x35950", VA = "0x39950")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0xD3")]
	[Address(RVA = "0x35948", Offset = "0x35948", VA = "0x39948")]
	public UISavedOption()
	{
	}

	[Token(Token = "0xD5")]
	[Address(RVA = "0x35A04", Offset = "0x35A04", VA = "0x39A04")]
	private void Awake()
	{
	}

	[Token(Token = "0xD6")]
	[Address(RVA = "0x35B9C", Offset = "0x35B9C", VA = "0x39B9C")]
	private void OnDestroy()
	{
	}

	[Token(Token = "0xD7")]
	[Address(RVA = "0x35CD0", Offset = "0x35CD0", VA = "0x39CD0")]
	private void OnEnable()
	{
	}

	[Token(Token = "0xD8")]
	[Address(RVA = "0x35E78", Offset = "0x35E78", VA = "0x39E78")]
	private void OnDisable()
	{
	}

	[Token(Token = "0xD9")]
	[Address(RVA = "0x35F44", Offset = "0x35F44", VA = "0x39F44")]
	private void SaveSelection(string selection)
	{
	}

	[Token(Token = "0xDA")]
	[Address(RVA = "0x35F60", Offset = "0x35F60", VA = "0x39F60")]
	private void SaveState(bool state)
	{
	}
}
