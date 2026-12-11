using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000031")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4BF4", Offset = "0x3C4BF4")]
public class UIButtonActivate : MonoBehaviour
{
	[Token(Token = "0x40000D4")]
	[FieldOffset(Offset = "0xC")]
	public GameObject target;

	[Token(Token = "0x40000D5")]
	[FieldOffset(Offset = "0x10")]
	public bool state;

	[Token(Token = "0x60000C2")]
	[Address(RVA = "0x1A6924", Offset = "0x1A6924", VA = "0x1A6924")]
	public UIButtonActivate()
	{
	}

	[Token(Token = "0x60000C3")]
	[Address(RVA = "0x1A6934", Offset = "0x1A6934", VA = "0x1A6934")]
	private void OnClick()
	{
	}
}
