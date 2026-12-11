using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003BD")]
public class StateSeatId : MonoBehaviour
{
	[Token(Token = "0x4001884")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private UISprite seatIcon;

	[Token(Token = "0x4001885")]
	[FieldOffset(Offset = "0x10")]
	private int lastSeatId;

	[Token(Token = "0x6001842")]
	[Address(RVA = "0x11F92C", Offset = "0x11F92C", VA = "0x11F92C")]
	public StateSeatId()
	{
	}

	[Token(Token = "0x6001843")]
	[Address(RVA = "0x11F93C", Offset = "0x11F93C", VA = "0x11F93C")]
	private void Update()
	{
	}
}
