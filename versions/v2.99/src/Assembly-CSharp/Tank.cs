using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20001EC")]
public class Tank : Enemy
{
	[Token(Token = "0x4000A82")]
	[FieldOffset(Offset = "0x1F0")]
	protected Collider handCollider;

	[Token(Token = "0x4000A83")]
	[FieldOffset(Offset = "0x1F4")]
	protected Vector3 targetPosition;

	[Token(Token = "0x4000A84")]
	[FieldOffset(Offset = "0x200")]
	protected Vector3[] p;

	[Token(Token = "0x4000A85")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState STARTRUSH_STATE;

	[Token(Token = "0x4000A86")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState RUSH_STATE;

	[Token(Token = "0x4000A87")]
	[FieldOffset(Offset = "0x204")]
	protected float lastRushingTime;

	[Token(Token = "0x4000A88")]
	[FieldOffset(Offset = "0x208")]
	protected float rushSpeed;

	[Token(Token = "0x4000A89")]
	[FieldOffset(Offset = "0x20C")]
	protected bool rushCollidesWall;

	[Token(Token = "0x4000A8A")]
	[FieldOffset(Offset = "0x210")]
	protected float lastGotHitStateTime;

	[Token(Token = "0x4000A8C")]
	[FieldOffset(Offset = "0x215")]
	protected bool rushed;

	[Token(Token = "0x170001B7")]
	[field: Token(Token = "0x4000A8B")]
	[field: FieldOffset(Offset = "0x214")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C88F8", Offset = "0x3C88F8")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C88F8", Offset = "0x3C88F8")]
	public bool NeedLookAtTarget
	{
		[Token(Token = "0x6000D3A")]
		[Address(RVA = "0x181598", Offset = "0x181598", VA = "0x181598")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C892C", Offset = "0x3C892C")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000D3B")]
		[Address(RVA = "0x1815A0", Offset = "0x1815A0", VA = "0x1815A0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C893C", Offset = "0x3C893C")]
		set
		{
		}
	}

	[Token(Token = "0x6000D39")]
	[Address(RVA = "0x1814EC", Offset = "0x1814EC", VA = "0x1814EC")]
	public Tank()
	{
	}

	[Token(Token = "0x6000D3C")]
	[Address(RVA = "0x1815A8", Offset = "0x1815A8", VA = "0x1815A8")]
	protected void RandomRunAnimation()
	{
	}

	[Token(Token = "0x6000D3D")]
	[Address(RVA = "0x18163C", Offset = "0x18163C", VA = "0x18163C", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x6000D3E")]
	[Address(RVA = "0x1816F0", Offset = "0x1816F0", VA = "0x1816F0", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000D3F")]
	[Address(RVA = "0x1819F4", Offset = "0x1819F4", VA = "0x1819F4", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x6000D40")]
	[Address(RVA = "0x181C7C", Offset = "0x181C7C", VA = "0x181C7C")]
	public void RushCollidesWall()
	{
	}

	[Token(Token = "0x6000D41")]
	[Address(RVA = "0x181C88", Offset = "0x181C88", VA = "0x181C88", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x6000D42")]
	[Address(RVA = "0x181E8C", Offset = "0x181E8C", VA = "0x181E8C", Slot = "19")]
	public override void SetCriticalAttack(bool criticalAttack)
	{
	}

	[Token(Token = "0x6000D43")]
	[Address(RVA = "0x181E98", Offset = "0x181E98", VA = "0x181E98", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0x6000D44")]
	[Address(RVA = "0x18211C", Offset = "0x18211C", VA = "0x18211C", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x6000D45")]
	[Address(RVA = "0x182124", Offset = "0x182124", VA = "0x182124")]
	public void OnStartRush()
	{
	}

	[Token(Token = "0x6000D46")]
	[Address(RVA = "0x18230C", Offset = "0x18230C", VA = "0x18230C")]
	public void OnRush()
	{
	}

	[Token(Token = "0x6000D47")]
	[Address(RVA = "0x18245C", Offset = "0x18245C", VA = "0x18245C")]
	public bool Rush()
	{
		return default;
	}

	[Token(Token = "0x6000D48")]
	[Address(RVA = "0x1826E0", Offset = "0x1826E0", VA = "0x1826E0")]
	public bool CouldRush()
	{
		return default;
	}

	[Token(Token = "0x6000D49")]
	[Address(RVA = "0x183034", Offset = "0x183034", VA = "0x183034", Slot = "21")]
	public override void OnAttack()
	{
	}

	[Token(Token = "0x6000D4A")]
	[Address(RVA = "0x183100", Offset = "0x183100", VA = "0x183100", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}
}
