using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003B0")]
public class StateDoubleBossHp : MonoBehaviour
{
	[Token(Token = "0x400184D")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private UISprite leftBossHp;

	[Token(Token = "0x400184E")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private UISprite rightBossHp;

	[Token(Token = "0x6001810")]
	[Address(RVA = "0x11A6F4", Offset = "0x11A6F4", VA = "0x11A6F4")]
	public StateDoubleBossHp()
	{
	}

	[Token(Token = "0x6001811")]
	[Address(RVA = "0x11A6FC", Offset = "0x11A6FC", VA = "0x11A6FC")]
	private void Update()
	{
	}
}
