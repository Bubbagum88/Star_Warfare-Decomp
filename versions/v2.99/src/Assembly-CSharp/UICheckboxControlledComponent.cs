using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000041")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4F34", Offset = "0x3C4F34")]
public class UICheckboxControlledComponent : MonoBehaviour
{
	[Token(Token = "0x400013D")]
	[FieldOffset(Offset = "0xC")]
	public MonoBehaviour target;

	[Token(Token = "0x400013E")]
	[FieldOffset(Offset = "0x10")]
	public bool inverse;

	[Token(Token = "0x400013F")]
	[FieldOffset(Offset = "0x11")]
	private bool mUsingDelegates;

	[Token(Token = "0x6000116")]
	[Address(RVA = "0x497A34", Offset = "0x497A34", VA = "0x497A34")]
	public UICheckboxControlledComponent()
	{
	}

	[Token(Token = "0x6000117")]
	[Address(RVA = "0x497A3C", Offset = "0x497A3C", VA = "0x497A3C")]
	private void Start()
	{
	}

	[Token(Token = "0x6000118")]
	[Address(RVA = "0x497BD0", Offset = "0x497BD0", VA = "0x497BD0")]
	private void OnActivateDelegate(bool isActive)
	{
	}

	[Token(Token = "0x6000119")]
	[Address(RVA = "0x497CB4", Offset = "0x497CB4", VA = "0x497CB4")]
	private void OnActivate(bool isActive)
	{
	}
}
