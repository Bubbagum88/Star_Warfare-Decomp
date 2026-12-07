using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FlyBagAnimationScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Player player;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected bool enabledFire;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected Timer enableFireTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected Timer disableFireTimer;

	[Token(Token = "0x10C2")]
	[Address(RVA = "0x18D284", Offset = "0x18D284", VA = "0x191284")]
	public FlyBagAnimationScript()
	{
	}

	[Token(Token = "0x10C3")]
	[Address(RVA = "0x18D2F8", Offset = "0x18D2F8", VA = "0x1912F8")]
	private void Start()
	{
	}

	[Token(Token = "0x10C4")]
	[Address(RVA = "0x18D45C", Offset = "0x18D45C", VA = "0x19145C")]
	private void Update()
	{
	}
}
