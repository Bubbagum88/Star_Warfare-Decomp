using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200026B")]
public class FlyBagAnimationScript : MonoBehaviour
{
	[Token(Token = "0x4000E17")]
	[FieldOffset(Offset = "0xC")]
	public Player player;

	[Token(Token = "0x4000E18")]
	[FieldOffset(Offset = "0x10")]
	protected bool enabledFire;

	[Token(Token = "0x4000E19")]
	[FieldOffset(Offset = "0x14")]
	protected Timer enableFireTimer;

	[Token(Token = "0x4000E1A")]
	[FieldOffset(Offset = "0x18")]
	protected Timer disableFireTimer;

	[Token(Token = "0x60010F6")]
	[Address(RVA = "0x23A500", Offset = "0x23A500", VA = "0x23A500")]
	public FlyBagAnimationScript()
	{
	}

	[Token(Token = "0x60010F7")]
	[Address(RVA = "0x23A594", Offset = "0x23A594", VA = "0x23A594")]
	private void Start()
	{
	}

	[Token(Token = "0x60010F8")]
	[Address(RVA = "0x23A7D4", Offset = "0x23A7D4", VA = "0x23A7D4")]
	private void Update()
	{
	}
}
