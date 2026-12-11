using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20001F0")]
public class Zergling : Enemy
{
	[Token(Token = "0x4000AA1")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState STARTJUMP_STATE;

	[Token(Token = "0x4000AA2")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState JUMP_STATE;

	[Token(Token = "0x4000AA3")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState LOOKAROUND_STATE;

	[Token(Token = "0x4000AA4")]
	[FieldOffset(Offset = "0x1F0")]
	protected Collider handCollider;

	[Token(Token = "0x4000AA5")]
	[FieldOffset(Offset = "0x1F4")]
	protected Vector3 targetPosition;

	[Token(Token = "0x4000AA6")]
	[FieldOffset(Offset = "0x200")]
	protected Vector3[] p;

	[Token(Token = "0x4000AA7")]
	[FieldOffset(Offset = "0x204")]
	protected float lastRushingTime;

	[Token(Token = "0x4000AA8")]
	[FieldOffset(Offset = "0x208")]
	protected bool jumpended;

	[Token(Token = "0x4000AA9")]
	[FieldOffset(Offset = "0x20C")]
	protected float lookAroundStartTime;

	[Token(Token = "0x4000AAA")]
	[FieldOffset(Offset = "0x210")]
	public Vector3 speed;

	[Token(Token = "0x170001B8")]
	public bool JumpEnded
	{
		[Token(Token = "0x6000D6F")]
		[Address(RVA = "0xB3517C", Offset = "0xB3517C", VA = "0xB3517C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000D62")]
	[Address(RVA = "0xB33610", Offset = "0xB33610", VA = "0xB33610")]
	public Zergling()
	{
	}

	[Token(Token = "0x6000D63")]
	[Address(RVA = "0xB336BC", Offset = "0xB336BC", VA = "0xB336BC")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0x6000D64")]
	[Address(RVA = "0xB33750", Offset = "0xB33750", VA = "0xB33750", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x6000D65")]
	[Address(RVA = "0xB33804", Offset = "0xB33804", VA = "0xB33804", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000D66")]
	[Address(RVA = "0xB33A08", Offset = "0xB33A08", VA = "0xB33A08", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x6000D67")]
	[Address(RVA = "0xB33C90", Offset = "0xB33C90", VA = "0xB33C90")]
	public void CheckPuAttack()
	{
	}

	[Token(Token = "0x6000D68")]
	[Address(RVA = "0xB33E0C", Offset = "0xB33E0C", VA = "0xB33E0C", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x6000D69")]
	[Address(RVA = "0xB34130", Offset = "0xB34130", VA = "0xB34130", Slot = "21")]
	public override void OnAttack()
	{
	}

	[Token(Token = "0x6000D6A")]
	[Address(RVA = "0xB341FC", Offset = "0xB341FC", VA = "0xB341FC", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}

	[Token(Token = "0x6000D6B")]
	[Address(RVA = "0xB34B8C", Offset = "0xB34B8C", VA = "0xB34B8C", Slot = "34")]
	public override void DoMove(float deltaTime)
	{
	}

	[Token(Token = "0x6000D6C")]
	[Address(RVA = "0xB347A0", Offset = "0xB347A0", VA = "0xB347A0")]
	public bool ReadyForJump()
	{
		return default;
	}

	[Token(Token = "0x6000D6D")]
	[Address(RVA = "0xB34EA8", Offset = "0xB34EA8", VA = "0xB34EA8")]
	public bool JumpInOne(float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x6000D6E")]
	[Address(RVA = "0xB35138", Offset = "0xB35138", VA = "0xB35138")]
	public bool LookAroundTimOut()
	{
		return default;
	}
}
