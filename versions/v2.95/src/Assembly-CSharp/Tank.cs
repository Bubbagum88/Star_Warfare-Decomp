using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Tank : Enemy
{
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
	[FieldOffset(Offset = "0x0")]
	public static EnemyState STARTRUSH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState RUSH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x200")]
	protected float lastRushingTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x204")]
	protected float rushSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x208")]
	protected bool rushCollidesWall;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20C")]
	protected float lastGotHitStateTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x210")]
	protected bool rushed;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x211")]
	public bool NeedLookAtTarget
	{
		[Token(Token = "0xCA2")]
		[Address(RVA = "0x146344", Offset = "0x146344", VA = "0x14A344")]
		get
		{
			return default;
		}
		[Token(Token = "0xCA3")]
		[Address(RVA = "0x14650C", Offset = "0x14650C", VA = "0x14A50C")]
		set
		{
		}
	}

	[Token(Token = "0xCA0")]
	[Address(RVA = "0x1463D4", Offset = "0x1463D4", VA = "0x14A3D4")]
	public Tank()
	{
	}

	[Token(Token = "0xCA4")]
	[Address(RVA = "0x146514", Offset = "0x146514", VA = "0x14A514")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0xCA5")]
	[Address(RVA = "0x14657C", Offset = "0x14657C", VA = "0x14A57C", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0xCA6")]
	[Address(RVA = "0x1465F4", Offset = "0x1465F4", VA = "0x14A5F4", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0xCA7")]
	[Address(RVA = "0x1467A8", Offset = "0x1467A8", VA = "0x14A7A8", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0xCA8")]
	[Address(RVA = "0x14690C", Offset = "0x14690C", VA = "0x14A90C")]
	public void RushCollidesWall()
	{
	}

	[Token(Token = "0xCA9")]
	[Address(RVA = "0x146914", Offset = "0x146914", VA = "0x14A914", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0xCAA")]
	[Address(RVA = "0x146A70", Offset = "0x146A70", VA = "0x14AA70", Slot = "19")]
	public override void SetCriticalAttack(bool criticalAttack)
	{
	}

	[Token(Token = "0xCAB")]
	[Address(RVA = "0x146A78", Offset = "0x146A78", VA = "0x14AA78", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0xCAC")]
	[Address(RVA = "0x146BFC", Offset = "0x146BFC", VA = "0x14ABFC", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0xCAD")]
	[Address(RVA = "0x146C04", Offset = "0x146C04", VA = "0x14AC04")]
	public void OnStartRush()
	{
	}

	[Token(Token = "0xCAE")]
	[Address(RVA = "0x14634C", Offset = "0x14634C", VA = "0x14A34C")]
	public void OnRush()
	{
	}

	[Token(Token = "0xCAF")]
	[Address(RVA = "0x142888", Offset = "0x142888", VA = "0x146888")]
	public bool Rush()
	{
		return default;
	}

	[Token(Token = "0xCB0")]
	[Address(RVA = "0x146D2C", Offset = "0x146D2C", VA = "0x14AD2C")]
	public bool CouldRush()
	{
		return default;
	}

	[Token(Token = "0xCB1")]
	[Address(RVA = "0x147318", Offset = "0x147318", VA = "0x14B318", Slot = "21")]
	public override void OnAttack()
	{
	}

	[Token(Token = "0xCB2")]
	[Address(RVA = "0x1473AC", Offset = "0x1473AC", VA = "0x14B3AC", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}
}
