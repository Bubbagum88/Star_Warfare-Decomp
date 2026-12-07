using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIButtonActivate : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public GameObject target;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public bool state;

	[Token(Token = "0xF")]
	[Address(RVA = "0x2A028", Offset = "0x2A028", VA = "0x2E028")]
	public UIButtonActivate()
	{
	}

	[Token(Token = "0x10")]
	[Address(RVA = "0x2A034", Offset = "0x2A034", VA = "0x2E034")]
	private void OnClick()
	{
	}
}
