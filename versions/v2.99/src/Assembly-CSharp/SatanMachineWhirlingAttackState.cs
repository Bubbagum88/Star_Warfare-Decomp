using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20001DD")]
public class SatanMachineWhirlingAttackState : EnemyState
{
	[Token(Token = "0x4000A80")]
	[FieldOffset(Offset = "0x8")]
	private float startTime;

	[Token(Token = "0x4000A81")]
	[FieldOffset(Offset = "0xC")]
	private GameObject effect;

	[Token(Token = "0x6000D0D")]
	[Address(RVA = "0x1C5A28", Offset = "0x1C5A28", VA = "0x1C5A28")]
	public SatanMachineWhirlingAttackState()
	{
	}

	[Token(Token = "0x6000D0E")]
	[Address(RVA = "0x1C9A6C", Offset = "0x1C9A6C", VA = "0x1C9A6C", Slot = "4")]
	public override void NextState(Enemy enemy, float deltaTime, Player player)
	{
	}
}
