using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Zergling : Enemy
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState STARTJUMP_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState JUMP_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState LOOKAROUND_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1EC")]
	protected Collider handCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1F0")]
	protected Vector3 targetPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1FC")]
	protected Vector3[] p;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x200")]
	protected float lastRushingTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x204")]
	protected bool jumpended;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x208")]
	protected float lookAroundStartTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20C")]
	public Vector3 speed;

	[Token(Token = "0x0")]
	public bool JumpEnded
	{
		[Token(Token = "0xCD7")]
		[Address(RVA = "0x149A20", Offset = "0x149A20", VA = "0x14DA20")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0xCC9")]
	[Address(RVA = "0x148964", Offset = "0x148964", VA = "0x14C964")]
	public Zergling()
	{
	}

	[Token(Token = "0xCCB")]
	[Address(RVA = "0x148AD0", Offset = "0x148AD0", VA = "0x14CAD0")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0xCCC")]
	[Address(RVA = "0x148B38", Offset = "0x148B38", VA = "0x14CB38", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0xCCD")]
	[Address(RVA = "0x148BB0", Offset = "0x148BB0", VA = "0x14CBB0", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0xCCE")]
	[Address(RVA = "0x148CE0", Offset = "0x148CE0", VA = "0x14CCE0", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0xCCF")]
	[Address(RVA = "0x148E44", Offset = "0x148E44", VA = "0x14CE44")]
	public void CheckPuAttack()
	{
	}

	[Token(Token = "0xCD0")]
	[Address(RVA = "0x148EF8", Offset = "0x148EF8", VA = "0x14CEF8", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0xCD1")]
	[Address(RVA = "0x1490E0", Offset = "0x1490E0", VA = "0x14D0E0", Slot = "21")]
	public override void OnAttack()
	{
	}

	[Token(Token = "0xCD2")]
	[Address(RVA = "0x149174", Offset = "0x149174", VA = "0x14D174", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}

	[Token(Token = "0xCD3")]
	[Address(RVA = "0x1496EC", Offset = "0x1496EC", VA = "0x14D6EC", Slot = "34")]
	public override void DoMove(float deltaTime)
	{
	}

	[Token(Token = "0xCD4")]
	[Address(RVA = "0x1494F0", Offset = "0x1494F0", VA = "0x14D4F0")]
	public bool ReadyForJump()
	{
		return default;
	}

	[Token(Token = "0xCD5")]
	[Address(RVA = "0x149898", Offset = "0x149898", VA = "0x14D898")]
	public bool JumpInOne(float deltaTime)
	{
		return default;
	}

	[Token(Token = "0xCD6")]
	[Address(RVA = "0x1499F0", Offset = "0x1499F0", VA = "0x14D9F0")]
	public bool LookAroundTimOut()
	{
		return default;
	}
}
