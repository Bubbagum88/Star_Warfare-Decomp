using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003B2")]
public class StateHp : MonoBehaviour
{
	[Token(Token = "0x4001854")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private UISprite hpSprite;

	[Token(Token = "0x4001855")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private UILabel hpLabel;

	[Token(Token = "0x6001814")]
	[Address(RVA = "0x11ACE4", Offset = "0x11ACE4", VA = "0x11ACE4")]
	public StateHp()
	{
	}

	[Token(Token = "0x6001815")]
	[Address(RVA = "0x11ACEC", Offset = "0x11ACEC", VA = "0x11ACEC")]
	private void Update()
	{
	}
}
