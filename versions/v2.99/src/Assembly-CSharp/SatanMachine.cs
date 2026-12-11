using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000174")]
public class SatanMachine : EnemyBoss
{
	[Token(Token = "0x40009DC")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState SATANMACHINE_CATCHING_STATE;

	[Token(Token = "0x40009DD")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState IDLE_A_STATE;

	[Token(Token = "0x40009DE")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState IDLE_B_STATE;

	[Token(Token = "0x40009DF")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState SHOT_GIFT_BOMB_STATE;

	[Token(Token = "0x40009E0")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState SHOT_LASER_STATE;

	[Token(Token = "0x40009E1")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState STOMP_STATE;

	[Token(Token = "0x40009E2")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState LAUNCH_MISSILE_A_STATE;

	[Token(Token = "0x40009E3")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState LAUNCH_MISSILE_B_STATE;

	[Token(Token = "0x40009E4")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState START_RAGE_STATE;

	[Token(Token = "0x40009E5")]
	[FieldOffset(Offset = "0x24")]
	public static EnemyState THROW_BALL_STATE;

	[Token(Token = "0x40009E6")]
	[FieldOffset(Offset = "0x28")]
	public static EnemyState WHIRLING_ATTACK_STATE;

	[Token(Token = "0x40009E7")]
	[FieldOffset(Offset = "0x2C")]
	public static EnemyState END_RAGE_STATE;

	[Token(Token = "0x40009F1")]
	[FieldOffset(Offset = "0x2A4")]
	protected float lastIdleTime;

	[Token(Token = "0x40009F2")]
	[FieldOffset(Offset = "0x2A8")]
	protected float lastStompTime;

	[Token(Token = "0x40009F3")]
	[FieldOffset(Offset = "0x2AC")]
	protected float lastMissileTime;

	[Token(Token = "0x40009F4")]
	[FieldOffset(Offset = "0x2B0")]
	protected float lastLaserTime;

	[Token(Token = "0x40009F5")]
	[FieldOffset(Offset = "0x2B4")]
	protected float lastGiftBombTime;

	[Token(Token = "0x40009F6")]
	[FieldOffset(Offset = "0x2B8")]
	protected float[] maxIdleTime;

	[Token(Token = "0x40009F7")]
	[FieldOffset(Offset = "0x2BC")]
	protected float stompInterval;

	[Token(Token = "0x40009F8")]
	[FieldOffset(Offset = "0x2C0")]
	protected float missileInterval;

	[Token(Token = "0x40009F9")]
	[FieldOffset(Offset = "0x2C4")]
	protected float laserInterval;

	[Token(Token = "0x40009FA")]
	[FieldOffset(Offset = "0x2C8")]
	protected float giftBombInterval;

	[Token(Token = "0x40009FB")]
	[FieldOffset(Offset = "0x2CC")]
	protected float startStompDistance;

	[Token(Token = "0x40009FC")]
	[FieldOffset(Offset = "0x2D0")]
	protected float startLaserDistance;

	[Token(Token = "0x40009FD")]
	[FieldOffset(Offset = "0x2D4")]
	protected int stompDamage;

	[Token(Token = "0x40009FE")]
	[FieldOffset(Offset = "0x2D8")]
	protected int whirlDamage;

	[Token(Token = "0x40009FF")]
	[FieldOffset(Offset = "0x2DC")]
	protected float stompKnockSpeed;

	[Token(Token = "0x4000A00")]
	[FieldOffset(Offset = "0x2E0")]
	protected float whirlKnockSpeed;

	[Token(Token = "0x4000A01")]
	[FieldOffset(Offset = "0x2E4")]
	protected int giftBombTotal;

	[Token(Token = "0x4000A02")]
	[FieldOffset(Offset = "0x2E8")]
	private int launchMissileEffectIndex;

	[Token(Token = "0x4000A03")]
	[FieldOffset(Offset = "0x2EC")]
	protected int launchMissileTimes;

	[Token(Token = "0x4000A04")]
	[FieldOffset(Offset = "0x2F0")]
	protected int launchMissileMaxTimes;

	[Token(Token = "0x4000A05")]
	[FieldOffset(Offset = "0x2F4")]
	protected int[] launchMissileTarget;

	[Token(Token = "0x4000A06")]
	[FieldOffset(Offset = "0x2F8")]
	protected int rageAttackTimes;

	[Token(Token = "0x4000A07")]
	[FieldOffset(Offset = "0x2FC")]
	protected int rageAttackMaxTimes;

	[Token(Token = "0x4000A08")]
	[FieldOffset(Offset = "0x300")]
	protected bool[] rageTimes;

	[Token(Token = "0x4000A09")]
	[FieldOffset(Offset = "0x304")]
	protected int rageMaxTime;

	[Token(Token = "0x4000A0A")]
	[FieldOffset(Offset = "0x308")]
	protected Vector3 laserTarget;

	[Token(Token = "0x4000A0B")]
	[FieldOffset(Offset = "0x314")]
	protected GameObject[] launchMissileEffect;

	[Token(Token = "0x4000A0C")]
	[FieldOffset(Offset = "0x318")]
	protected GameObject[] jokeBalls;

	[Token(Token = "0x4000A0D")]
	[FieldOffset(Offset = "0x31C")]
	public Collider whirlingAttackCollider;

	[Token(Token = "0x4000A0E")]
	[FieldOffset(Offset = "0x320")]
	protected Transform rightHandFrontTrans;

	[Token(Token = "0x4000A0F")]
	[FieldOffset(Offset = "0x324")]
	protected Transform leftHandFrontTrans;

	[Token(Token = "0x4000A10")]
	[FieldOffset(Offset = "0x328")]
	protected Transform rightHandBackTrans;

	[Token(Token = "0x4000A11")]
	[FieldOffset(Offset = "0x32C")]
	protected Transform leftHandBackTrans;

	[Token(Token = "0x4000A12")]
	[FieldOffset(Offset = "0x330")]
	protected Transform mouseTrans;

	[Token(Token = "0x4000A13")]
	[FieldOffset(Offset = "0x334")]
	protected Transform bagTrans;

	[Token(Token = "0x4000A14")]
	[FieldOffset(Offset = "0x338")]
	protected Transform bodyCenterTrans;

	[Token(Token = "0x4000A15")]
	[FieldOffset(Offset = "0x33C")]
	protected new bool attacked;

	[Token(Token = "0x4000A16")]
	[FieldOffset(Offset = "0x340")]
	protected float[] maxRunTime;

	[Token(Token = "0x4000A17")]
	[FieldOffset(Offset = "0x344")]
	private Timer mPlayerHitTimer;

	[Token(Token = "0x170001A1")]
	[field: Token(Token = "0x40009E8")]
	[field: FieldOffset(Offset = "0x294")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C85B0", Offset = "0x3C85B0")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C85B0", Offset = "0x3C85B0")]
	public bool IsDoShotLaser
	{
		[Token(Token = "0x6000B5B")]
		[Address(RVA = "0x1BFA54", Offset = "0x1BFA54", VA = "0x1BFA54")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8784", Offset = "0x3C8784")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000B5C")]
		[Address(RVA = "0x1BFA5C", Offset = "0x1BFA5C", VA = "0x1BFA5C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8794", Offset = "0x3C8794")]
		set
		{
		}
	}

	[Token(Token = "0x170001A2")]
	[field: Token(Token = "0x40009E9")]
	[field: FieldOffset(Offset = "0x295")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C85E4", Offset = "0x3C85E4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C85E4", Offset = "0x3C85E4")]
	public bool IsDoStomp
	{
		[Token(Token = "0x6000B5D")]
		[Address(RVA = "0x1BFA64", Offset = "0x1BFA64", VA = "0x1BFA64")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C87A4", Offset = "0x3C87A4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000B5E")]
		[Address(RVA = "0x1BFA6C", Offset = "0x1BFA6C", VA = "0x1BFA6C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C87B4", Offset = "0x3C87B4")]
		set
		{
		}
	}

	[Token(Token = "0x170001A3")]
	[field: Token(Token = "0x40009EA")]
	[field: FieldOffset(Offset = "0x298")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8618", Offset = "0x3C8618")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8618", Offset = "0x3C8618")]
	public bool[] IsDoLaunchMissile
	{
		[Token(Token = "0x6000B5F")]
		[Address(RVA = "0x1BFA74", Offset = "0x1BFA74", VA = "0x1BFA74")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C87C4", Offset = "0x3C87C4")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000B60")]
		[Address(RVA = "0x1BFA7C", Offset = "0x1BFA7C", VA = "0x1BFA7C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C87D4", Offset = "0x3C87D4")]
		set
		{
		}
	}

	[Token(Token = "0x170001A4")]
	[field: Token(Token = "0x40009EB")]
	[field: FieldOffset(Offset = "0x29C")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C864C", Offset = "0x3C864C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C864C", Offset = "0x3C864C")]
	public bool IsDoGiftBomb
	{
		[Token(Token = "0x6000B61")]
		[Address(RVA = "0x1BFA84", Offset = "0x1BFA84", VA = "0x1BFA84")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C87E4", Offset = "0x3C87E4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000B62")]
		[Address(RVA = "0x1BFA8C", Offset = "0x1BFA8C", VA = "0x1BFA8C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C87F4", Offset = "0x3C87F4")]
		set
		{
		}
	}

	[Token(Token = "0x170001A5")]
	[field: Token(Token = "0x40009EC")]
	[field: FieldOffset(Offset = "0x29D")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8680", Offset = "0x3C8680")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8680", Offset = "0x3C8680")]
	public bool IsDoWhirlingAttackBegin
	{
		[Token(Token = "0x6000B63")]
		[Address(RVA = "0x1BFA94", Offset = "0x1BFA94", VA = "0x1BFA94")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8804", Offset = "0x3C8804")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000B64")]
		[Address(RVA = "0x1BFA9C", Offset = "0x1BFA9C", VA = "0x1BFA9C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8814", Offset = "0x3C8814")]
		set
		{
		}
	}

	[Token(Token = "0x170001A6")]
	[field: Token(Token = "0x40009ED")]
	[field: FieldOffset(Offset = "0x29E")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C86B4", Offset = "0x3C86B4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C86B4", Offset = "0x3C86B4")]
	public bool IsDoWhirlingAttackProcess
	{
		[Token(Token = "0x6000B65")]
		[Address(RVA = "0x1BFAA4", Offset = "0x1BFAA4", VA = "0x1BFAA4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8824", Offset = "0x3C8824")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000B66")]
		[Address(RVA = "0x1BFAAC", Offset = "0x1BFAAC", VA = "0x1BFAAC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8834", Offset = "0x3C8834")]
		set
		{
		}
	}

	[Token(Token = "0x170001A7")]
	[field: Token(Token = "0x40009EE")]
	[field: FieldOffset(Offset = "0x29F")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C86E8", Offset = "0x3C86E8")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C86E8", Offset = "0x3C86E8")]
	public bool IsDoWhirlingAttackEnd
	{
		[Token(Token = "0x6000B67")]
		[Address(RVA = "0x1BFAB4", Offset = "0x1BFAB4", VA = "0x1BFAB4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8844", Offset = "0x3C8844")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000B68")]
		[Address(RVA = "0x1BFABC", Offset = "0x1BFABC", VA = "0x1BFABC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8854", Offset = "0x3C8854")]
		set
		{
		}
	}

	[Token(Token = "0x170001A8")]
	[field: Token(Token = "0x40009EF")]
	[field: FieldOffset(Offset = "0x2A0")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C871C", Offset = "0x3C871C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C871C", Offset = "0x3C871C")]
	public bool IsDoThrowBall
	{
		[Token(Token = "0x6000B69")]
		[Address(RVA = "0x1BFAC4", Offset = "0x1BFAC4", VA = "0x1BFAC4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8864", Offset = "0x3C8864")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000B6A")]
		[Address(RVA = "0x1BFACC", Offset = "0x1BFACC", VA = "0x1BFACC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8874", Offset = "0x3C8874")]
		set
		{
		}
	}

	[Token(Token = "0x170001A9")]
	[field: Token(Token = "0x40009F0")]
	[field: FieldOffset(Offset = "0x2A1")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8750", Offset = "0x3C8750")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8750", Offset = "0x3C8750")]
	public bool IsDoPlayReloadSound
	{
		[Token(Token = "0x6000B6B")]
		[Address(RVA = "0x1BFAD4", Offset = "0x1BFAD4", VA = "0x1BFAD4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8884", Offset = "0x3C8884")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000B6C")]
		[Address(RVA = "0x1BFADC", Offset = "0x1BFADC", VA = "0x1BFADC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8894", Offset = "0x3C8894")]
		set
		{
		}
	}

	[Token(Token = "0x170001AA")]
	public float MaxIdleTime
	{
		[Token(Token = "0x6000B6D")]
		[Address(RVA = "0x1BFAE4", Offset = "0x1BFAE4", VA = "0x1BFAE4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000B5A")]
	[Address(RVA = "0x1BF910", Offset = "0x1BF910", VA = "0x1BF910")]
	public SatanMachine()
	{
	}

	[Token(Token = "0x6000B6E")]
	[Address(RVA = "0x1BFB24", Offset = "0x1BFB24", VA = "0x1BFB24", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0x6000B6F")]
	[Address(RVA = "0x1BFB4C", Offset = "0x1BFB4C", VA = "0x1BFB4C", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x6000B70")]
	[Address(RVA = "0x1BFF20", Offset = "0x1BFF20", VA = "0x1BFF20", Slot = "37")]
	public override bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0x6000B71")]
	[Address(RVA = "0x1BFF48", Offset = "0x1BFF48", VA = "0x1BFF48", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000B72")]
	[Address(RVA = "0x1C061C", Offset = "0x1C061C", VA = "0x1C061C", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0x6000B73")]
	[Address(RVA = "0x1C0C10", Offset = "0x1C0C10", VA = "0x1C0C10", Slot = "44")]
	public override bool NearGround()
	{
		return default;
	}

	[Token(Token = "0x6000B74")]
	[Address(RVA = "0x1C0DD4", Offset = "0x1C0DD4", VA = "0x1C0DD4")]
	public void SetIdleTimeNow()
	{
	}

	[Token(Token = "0x6000B75")]
	[Address(RVA = "0x1C0DF4", Offset = "0x1C0DF4", VA = "0x1C0DF4")]
	public float GetIdleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x6000B76")]
	[Address(RVA = "0x1C0E20", Offset = "0x1C0E20", VA = "0x1C0E20", Slot = "20")]
	public override void OnIdle()
	{
	}

	[Token(Token = "0x6000B77")]
	[Address(RVA = "0x1C1378", Offset = "0x1C1378", VA = "0x1C1378")]
	protected bool IsCanRage()
	{
		return default;
	}

	[Token(Token = "0x6000B78")]
	[Address(RVA = "0x1C1584", Offset = "0x1C1584", VA = "0x1C1584")]
	public void ReadyToStartRage()
	{
	}

	[Token(Token = "0x6000B79")]
	[Address(RVA = "0x1C1F90", Offset = "0x1C1F90", VA = "0x1C1F90")]
	public void ReadyToEndRage()
	{
	}

	[Token(Token = "0x6000B7A")]
	[Address(RVA = "0x1C20AC", Offset = "0x1C20AC", VA = "0x1C20AC")]
	public bool IsRageEnd()
	{
		return default;
	}

	[Token(Token = "0x6000B7B")]
	[Address(RVA = "0x1C20C4", Offset = "0x1C20C4", VA = "0x1C20C4")]
	public void ReadyToWhirlingAttack()
	{
	}

	[Token(Token = "0x6000B7C")]
	[Address(RVA = "0x1C2178", Offset = "0x1C2178", VA = "0x1C2178")]
	public void ReadyToThrowBall()
	{
	}

	[Token(Token = "0x6000B7D")]
	[Address(RVA = "0x1C2244", Offset = "0x1C2244", VA = "0x1C2244")]
	public void ThrowBall()
	{
	}

	[Token(Token = "0x6000B7E")]
	[Address(RVA = "0x1C2710", Offset = "0x1C2710", VA = "0x1C2710")]
	public void ThrowBall(Vector3 launchPos, List<Vector3> forceList, List<short> typeList)
	{
	}

	[Token(Token = "0x6000B7F")]
	[Address(RVA = "0x1C18DC", Offset = "0x1C18DC", VA = "0x1C18DC")]
	protected bool IsCanStomp()
	{
		return default;
	}

	[Token(Token = "0x6000B80")]
	[Address(RVA = "0x1C1960", Offset = "0x1C1960", VA = "0x1C1960")]
	public void ReadyToStomp()
	{
	}

	[Token(Token = "0x6000B81")]
	[Address(RVA = "0x1C2DE4", Offset = "0x1C2DE4", VA = "0x1C2DE4")]
	public void ResetStomp()
	{
	}

	[Token(Token = "0x6000B82")]
	[Address(RVA = "0x1C2E04", Offset = "0x1C2E04", VA = "0x1C2E04")]
	public void CheckStomp()
	{
	}

	[Token(Token = "0x6000B83")]
	[Address(RVA = "0x1C1A20", Offset = "0x1C1A20", VA = "0x1C1A20")]
	protected bool IsCanLaunchMissile()
	{
		return default;
	}

	[Token(Token = "0x6000B84")]
	[Address(RVA = "0x1C3534", Offset = "0x1C3534", VA = "0x1C3534")]
	protected void ReadyToLaunchMissile()
	{
	}

	[Token(Token = "0x6000B85")]
	[Address(RVA = "0x1C1A60", Offset = "0x1C1A60", VA = "0x1C1A60")]
	public void ReadyToLaunchMissileA()
	{
	}

	[Token(Token = "0x6000B86")]
	[Address(RVA = "0x1C1B0C", Offset = "0x1C1B0C", VA = "0x1C1B0C")]
	public void ReadyToLaunchMissileB()
	{
	}

	[Token(Token = "0x6000B87")]
	[Address(RVA = "0x1C37F8", Offset = "0x1C37F8", VA = "0x1C37F8")]
	public void ResetMissile()
	{
	}

	[Token(Token = "0x6000B88")]
	[Address(RVA = "0x1C3820", Offset = "0x1C3820", VA = "0x1C3820")]
	public void LaunchMissile()
	{
	}

	[Token(Token = "0x6000B89")]
	[Address(RVA = "0x1C3C48", Offset = "0x1C3C48", VA = "0x1C3C48")]
	public void LaunchMissile(int missileIndex, int targetId)
	{
	}

	[Token(Token = "0x6000B8A")]
	[Address(RVA = "0x1C17DC", Offset = "0x1C17DC", VA = "0x1C17DC")]
	protected bool IsCanShotGiftBomb()
	{
		return default;
	}

	[Token(Token = "0x6000B8B")]
	[Address(RVA = "0x1C181C", Offset = "0x1C181C", VA = "0x1C181C")]
	public void ReadyToShotGiftBomb()
	{
	}

	[Token(Token = "0x6000B8C")]
	[Address(RVA = "0x1C42CC", Offset = "0x1C42CC", VA = "0x1C42CC")]
	public void ShotGiftBomb()
	{
	}

	[Token(Token = "0x6000B8D")]
	[Address(RVA = "0x1C47B0", Offset = "0x1C47B0", VA = "0x1C47B0")]
	public void ShotGiftBomb(Vector3 launchPos, List<Vector3> forceList, List<short> typeList)
	{
	}

	[Token(Token = "0x6000B8E")]
	[Address(RVA = "0x1C4AD0", Offset = "0x1C4AD0", VA = "0x1C4AD0")]
	public void ResetGiftBomb()
	{
	}

	[Token(Token = "0x6000B8F")]
	[Address(RVA = "0x1C1BB8", Offset = "0x1C1BB8", VA = "0x1C1BB8")]
	protected bool IsCanShotLaser()
	{
		return default;
	}

	[Token(Token = "0x6000B90")]
	[Address(RVA = "0x1C1C3C", Offset = "0x1C1C3C", VA = "0x1C1C3C")]
	public void ReadyToShotLaser()
	{
	}

	[Token(Token = "0x6000B91")]
	[Address(RVA = "0x1C4AF0", Offset = "0x1C4AF0", VA = "0x1C4AF0")]
	public void ShotLaser()
	{
	}

	[Token(Token = "0x6000B92")]
	[Address(RVA = "0x1C4CC8", Offset = "0x1C4CC8", VA = "0x1C4CC8")]
	public void ResetLaser()
	{
	}

	[Token(Token = "0x6000B93")]
	[Address(RVA = "0x1C1EEC", Offset = "0x1C1EEC", VA = "0x1C1EEC")]
	public void SearchNearestPlayer()
	{
	}

	[Token(Token = "0x6000B94")]
	[Address(RVA = "0x1C4CE8", Offset = "0x1C4CE8", VA = "0x1C4CE8")]
	public bool CheckWhirlingAttackHit()
	{
		return default;
	}

	[Token(Token = "0x6000B95")]
	[Address(RVA = "0x1C5084", Offset = "0x1C5084", VA = "0x1C5084")]
	private bool CheckHit(Collider collider, int damage, float knockSpeed)
	{
		return default;
	}

	[Token(Token = "0x6000B96")]
	[Address(RVA = "0x1C5184", Offset = "0x1C5184", VA = "0x1C5184")]
	private bool CheckHitRemotePlayer(Collider collider)
	{
		return default;
	}

	[Token(Token = "0x6000B97")]
	[Address(RVA = "0x1C31C4", Offset = "0x1C31C4", VA = "0x1C31C4")]
	protected new void CheckKnocked(float speed)
	{
	}

	[Token(Token = "0x6000B98")]
	[Address(RVA = "0x1C5400", Offset = "0x1C5400", VA = "0x1C5400", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}

	[Token(Token = "0x6000B99")]
	[Address(RVA = "0x1C54DC", Offset = "0x1C54DC", VA = "0x1C54DC", Slot = "46")]
	public override void TouchPlayer()
	{
	}

	[Token(Token = "0x6000B9A")]
	[Address(RVA = "0x1C5640", Offset = "0x1C5640", VA = "0x1C5640", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x6000B9B")]
	[Address(RVA = "0x1C5768", Offset = "0x1C5768", VA = "0x1C5768", Slot = "18")]
	public override void OnHitResponse()
	{
	}
}
