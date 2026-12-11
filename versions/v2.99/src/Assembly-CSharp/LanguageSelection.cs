using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200002F")]
[Attribute(Name = "RequireComponent", RVA = "0x3C4B20", Offset = "0x3C4B20")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4B20", Offset = "0x3C4B20")]
public class LanguageSelection : MonoBehaviour
{
	[Token(Token = "0x40000D2")]
	[FieldOffset(Offset = "0xC")]
	private UIPopupList mList;

	[Token(Token = "0x60000B7")]
	[Address(RVA = "0x1FD028", Offset = "0x1FD028", VA = "0x1FD028")]
	public LanguageSelection()
	{
	}

	[Token(Token = "0x60000B8")]
	[Address(RVA = "0x1FD030", Offset = "0x1FD030", VA = "0x1FD030")]
	private void Start()
	{
	}

	[Token(Token = "0x60000B9")]
	[Address(RVA = "0x1FD0E8", Offset = "0x1FD0E8", VA = "0x1FD0E8")]
	private void UpdateList()
	{
	}

	[Token(Token = "0x60000BA")]
	[Address(RVA = "0x1FD5C8", Offset = "0x1FD5C8", VA = "0x1FD5C8")]
	private void OnLanguageSelection(string language)
	{
	}
}
