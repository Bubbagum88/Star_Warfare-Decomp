using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003BC")]
public class StateRemotePlayer : MonoBehaviour
{
	[Token(Token = "0x400187F")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private UISprite hpSprite;

	[Token(Token = "0x4001880")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private UISprite hpBGSprite;

	[Token(Token = "0x4001881")]
	[FieldOffset(Offset = "0x14")]
	[SerializeField]
	private UISprite iconSprite;

	[Token(Token = "0x4001882")]
	[FieldOffset(Offset = "0x18")]
	[SerializeField]
	private int playerIndex;

	[Token(Token = "0x4001883")]
	[FieldOffset(Offset = "0x1C")]
	private bool mIsActive;

	[Token(Token = "0x600183D")]
	[Address(RVA = "0x11F4C8", Offset = "0x11F4C8", VA = "0x11F4C8")]
	public StateRemotePlayer()
	{
	}

	[Token(Token = "0x600183E")]
	[Address(RVA = "0x11F4D8", Offset = "0x11F4D8", VA = "0x11F4D8")]
	private void Awake()
	{
	}

	[Token(Token = "0x600183F")]
	[Address(RVA = "0x11F5B4", Offset = "0x11F5B4", VA = "0x11F5B4")]
	private void ActiveSprite(int seatID)
	{
	}

	[Token(Token = "0x6001840")]
	[Address(RVA = "0x11F4DC", Offset = "0x11F4DC", VA = "0x11F4DC")]
	private void InactiveSprite()
	{
	}

	[Token(Token = "0x6001841")]
	[Address(RVA = "0x11F7BC", Offset = "0x11F7BC", VA = "0x11F7BC")]
	private void Update()
	{
	}
}
