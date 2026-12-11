using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000177")]
public class SatanMachineLaserScript : MonoBehaviour
{
	[Token(Token = "0x4000A1D")]
	[FieldOffset(Offset = "0xC")]
	public int mDamage;

	[Token(Token = "0x4000A1E")]
	[FieldOffset(Offset = "0x10")]
	public Enemy mEnemy;

	[Token(Token = "0x4000A1F")]
	[FieldOffset(Offset = "0x14")]
	private Player mTargetPlayer;

	[Token(Token = "0x4000A20")]
	[FieldOffset(Offset = "0x18")]
	private Timer mPlayerHitTimer;

	[Token(Token = "0x4000A21")]
	[FieldOffset(Offset = "0x1C")]
	private Vector3 mTargetPos;

	[Token(Token = "0x6000BA7")]
	[Address(RVA = "0x1C7B7C", Offset = "0x1C7B7C", VA = "0x1C7B7C")]
	public SatanMachineLaserScript()
	{
	}

	[Token(Token = "0x6000BA8")]
	[Address(RVA = "0x1C4CB4", Offset = "0x1C4CB4", VA = "0x1C4CB4")]
	public void SetTargetPlayer(Player target, Vector3 targetPos)
	{
	}

	[Token(Token = "0x6000BA9")]
	[Address(RVA = "0x1C7BF8", Offset = "0x1C7BF8", VA = "0x1C7BF8")]
	private void Start()
	{
	}

	[Token(Token = "0x6000BAA")]
	[Address(RVA = "0x1C7CB4", Offset = "0x1C7CB4", VA = "0x1C7CB4")]
	private void Update()
	{
	}

	[Token(Token = "0x6000BAB")]
	[Address(RVA = "0x1C7CB8", Offset = "0x1C7CB8", VA = "0x1C7CB8")]
	private void OnTriggerEnter(Collider other)
	{
	}

	[Token(Token = "0x6000BAC")]
	[Address(RVA = "0x1C7E64", Offset = "0x1C7E64", VA = "0x1C7E64")]
	private void OnTriggerStay(Collider other)
	{
	}

	[Token(Token = "0x6000BAD")]
	[Address(RVA = "0x1C7CBC", Offset = "0x1C7CBC", VA = "0x1C7CBC")]
	private void Hit(Collider other)
	{
	}
}
