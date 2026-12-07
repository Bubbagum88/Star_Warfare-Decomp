using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SatanMachineWhirlingAttackState : EnemyState
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private GameObject effect;

	[Token(Token = "0xC74")]
	[Address(RVA = "0x1441D8", Offset = "0x1441D8", VA = "0x1481D8")]
	public SatanMachineWhirlingAttackState()
	{
	}

	[Token(Token = "0xC75")]
	[Address(RVA = "0x1441E0", Offset = "0x1441E0", VA = "0x1481E0", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}
}
