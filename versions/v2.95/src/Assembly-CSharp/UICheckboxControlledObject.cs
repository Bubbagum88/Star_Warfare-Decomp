using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UICheckboxControlledObject : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public GameObject target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public bool inverse;

	[Token(Token = "0x67")]
	[Address(RVA = "0x2DC88", Offset = "0x2DC88", VA = "0x31C88")]
	public UICheckboxControlledObject()
	{
	}

	[Token(Token = "0x68")]
	[Address(RVA = "0x2DC90", Offset = "0x2DC90", VA = "0x31C90")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x69")]
	[Address(RVA = "0x2DD04", Offset = "0x2DD04", VA = "0x31D04")]
	private void OnActivate(bool isActive)
	{
	}
}
