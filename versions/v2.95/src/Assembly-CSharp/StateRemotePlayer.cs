using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class StateRemotePlayer : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private UISprite hpSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private UISprite hpBGSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private UISprite iconSprite;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private int playerIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private bool mIsActive;

	[Token(Token = "0x17A2")]
	[Address(RVA = "0x231E7C", Offset = "0x231E7C", VA = "0x235E7C")]
	public StateRemotePlayer()
	{
	}

	[Token(Token = "0x17A3")]
	[Address(RVA = "0x231E88", Offset = "0x231E88", VA = "0x235E88")]
	private void Awake()
	{
	}

	[Token(Token = "0x17A4")]
	[Address(RVA = "0x231EE4", Offset = "0x231EE4", VA = "0x235EE4")]
	private void ActiveSprite(int seatID)
	{
	}

	[Token(Token = "0x17A5")]
	[Address(RVA = "0x231E8C", Offset = "0x231E8C", VA = "0x235E8C")]
	private void InactiveSprite()
	{
	}

	[Token(Token = "0x17A6")]
	[Address(RVA = "0x231FEC", Offset = "0x231FEC", VA = "0x235FEC")]
	private void Update()
	{
	}
}
