using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SatanMachineBall : SatanMachineProjectile
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private GameObject explosionSmoke;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private GameObject poisonGas;

	[Token(Token = "0xB04")]
	[Address(RVA = "0x130060", Offset = "0x130060", VA = "0x134060")]
	public SatanMachineBall()
	{
	}

	[Token(Token = "0xB05")]
	[Address(RVA = "0x130078", Offset = "0x130078", VA = "0x134078", Slot = "4")]
	protected override void OnInit()
	{
	}

	[Token(Token = "0xB06")]
	[Address(RVA = "0x13019C", Offset = "0x13019C", VA = "0x13419C", Slot = "5")]
	protected override void OnExplode()
	{
	}

	[Token(Token = "0xB07")]
	[Address(RVA = "0x130354", Offset = "0x130354", VA = "0x134354", Slot = "7")]
	protected override void OnTouchGround()
	{
	}

	[Token(Token = "0xB08")]
	[Address(RVA = "0x13044C", Offset = "0x13044C", VA = "0x13444C", Slot = "6")]
	protected override bool IsToDestroy()
	{
		return default;
	}
}
