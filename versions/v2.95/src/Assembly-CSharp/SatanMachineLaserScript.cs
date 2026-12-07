using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SatanMachineLaserScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int mDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Enemy mEnemy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private Player mTargetPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private Timer mPlayerHitTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private Vector3 mTargetPos;

	[Token(Token = "0xB0E")]
	[Address(RVA = "0x130814", Offset = "0x130814", VA = "0x134814")]
	public SatanMachineLaserScript()
	{
	}

	[Token(Token = "0xB0F")]
	[Address(RVA = "0x12F7A0", Offset = "0x12F7A0", VA = "0x1337A0")]
	public void SetTargetPlayer(Player target, Vector3 targetPos)
	{
	}

	[Token(Token = "0xB10")]
	[Address(RVA = "0x13086C", Offset = "0x13086C", VA = "0x13486C")]
	private void Start()
	{
	}

	[Token(Token = "0xB11")]
	[Address(RVA = "0x1308B8", Offset = "0x1308B8", VA = "0x1348B8")]
	private void Update()
	{
	}

	[Token(Token = "0xB12")]
	[Address(RVA = "0x1308BC", Offset = "0x1308BC", VA = "0x1348BC")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0xB13")]
	[Address(RVA = "0x130984", Offset = "0x130984", VA = "0x134984")]
	private void OnTriggerStay(Collider other)
	{
	}

	[Token(Token = "0xB14")]
	[Address(RVA = "0x1308C0", Offset = "0x1308C0", VA = "0x1348C0")]
	private void Hit(Collider other)
	{
	}
}
