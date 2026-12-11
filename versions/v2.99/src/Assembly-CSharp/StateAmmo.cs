using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003AD")]
public class StateAmmo : MonoBehaviour
{
	[Token(Token = "0x4001845")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private UISprite ammoSprite;

	[Token(Token = "0x4001846")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private UILabel ammoLabel;

	[Token(Token = "0x6001809")]
	[Address(RVA = "0x119DDC", Offset = "0x119DDC", VA = "0x119DDC")]
	public StateAmmo()
	{
	}

	[Token(Token = "0x600180A")]
	[Address(RVA = "0x119DE4", Offset = "0x119DE4", VA = "0x119DE4")]
	private void Update()
	{
	}
}
