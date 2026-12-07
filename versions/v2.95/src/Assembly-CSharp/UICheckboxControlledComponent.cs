using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UICheckboxControlledComponent : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public MonoBehaviour target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public bool inverse;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x15")]
	private bool mUsingDelegates;

	[Token(Token = "0x63")]
	[Address(RVA = "0x2DA24", Offset = "0x2DA24", VA = "0x31A24")]
	public UICheckboxControlledComponent()
	{
	}

	[Token(Token = "0x64")]
	[Address(RVA = "0x2DA2C", Offset = "0x2DA2C", VA = "0x31A2C")]
	private void Start()
	{
	}

	[Token(Token = "0x65")]
	[Address(RVA = "0x2DC38", Offset = "0x2DC38", VA = "0x31C38")]
	private void OnActivateDelegate(bool isActive)
	{
	}

	[Token(Token = "0x66")]
	[Address(RVA = "0x2DC7C", Offset = "0x2DC7C", VA = "0x31C7C")]
	private void OnActivate(bool isActive)
	{
	}
}
