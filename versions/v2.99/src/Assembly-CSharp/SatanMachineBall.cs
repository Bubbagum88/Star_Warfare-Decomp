using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000175")]
public class SatanMachineBall : SatanMachineProjectile
{
	[Token(Token = "0x4000A18")]
	[FieldOffset(Offset = "0x24")]
	private GameObject explosionSmoke;

	[Token(Token = "0x4000A19")]
	[FieldOffset(Offset = "0x28")]
	private GameObject poisonGas;

	[Token(Token = "0x6000B9D")]
	[Address(RVA = "0x1C5A38", Offset = "0x1C5A38", VA = "0x1C5A38")]
	public SatanMachineBall()
	{
	}

	[Token(Token = "0x6000B9E")]
	[Address(RVA = "0x1C5A58", Offset = "0x1C5A58", VA = "0x1C5A58", Slot = "4")]
	protected override void OnInit()
	{
	}

	[Token(Token = "0x6000B9F")]
	[Address(RVA = "0x1C5BE0", Offset = "0x1C5BE0", VA = "0x1C5BE0", Slot = "5")]
	protected override void OnExplode()
	{
	}

	[Token(Token = "0x6000BA0")]
	[Address(RVA = "0x1C5F00", Offset = "0x1C5F00", VA = "0x1C5F00", Slot = "7")]
	protected override void OnTouchGround()
	{
	}

	[Token(Token = "0x6000BA1")]
	[Address(RVA = "0x1C60B0", Offset = "0x1C60B0", VA = "0x1C60B0", Slot = "6")]
	protected override bool IsToDestroy()
	{
		return default;
	}
}
