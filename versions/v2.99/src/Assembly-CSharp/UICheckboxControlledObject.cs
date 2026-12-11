using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000042")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4F68", Offset = "0x3C4F68")]
public class UICheckboxControlledObject : MonoBehaviour
{
	[Token(Token = "0x4000140")]
	[FieldOffset(Offset = "0xC")]
	public GameObject target;

	[Token(Token = "0x4000141")]
	[FieldOffset(Offset = "0x10")]
	public bool inverse;

	[Token(Token = "0x600011A")]
	[Address(RVA = "0x497CC4", Offset = "0x497CC4", VA = "0x497CC4")]
	public UICheckboxControlledObject()
	{
	}

	[Token(Token = "0x600011B")]
	[Address(RVA = "0x497CCC", Offset = "0x497CCC", VA = "0x497CCC")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x600011C")]
	[Address(RVA = "0x497D94", Offset = "0x497D94", VA = "0x497D94")]
	private void OnActivate(bool isActive)
	{
	}
}
