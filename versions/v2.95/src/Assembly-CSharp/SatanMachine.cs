using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SatanMachine : EnemyBoss
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState SATANMACHINE_CATCHING_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState IDLE_A_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState IDLE_B_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState SHOT_GIFT_BOMB_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState SHOT_LASER_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState STOMP_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState LAUNCH_MISSILE_A_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState LAUNCH_MISSILE_B_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState START_RAGE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public static EnemyState THROW_BALL_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public static EnemyState WHIRLING_ATTACK_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public static EnemyState END_RAGE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28C")]
	protected float lastIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x290")]
	protected float lastStompTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x294")]
	protected float lastMissileTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x298")]
	protected float lastLaserTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x29C")]
	protected float lastGiftBombTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A0")]
	protected float[] maxIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A4")]
	protected float stompInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A8")]
	protected float missileInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2AC")]
	protected float laserInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B0")]
	protected float giftBombInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B4")]
	protected float startStompDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B8")]
	protected float startLaserDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2BC")]
	protected int stompDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C0")]
	protected int whirlDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C4")]
	protected float stompKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C8")]
	protected float whirlKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2CC")]
	protected int giftBombTotal;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D0")]
	private int launchMissileEffectIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D4")]
	protected int launchMissileTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D8")]
	protected int launchMissileMaxTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2DC")]
	protected int[] launchMissileTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E0")]
	protected int rageAttackTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E4")]
	protected int rageAttackMaxTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E8")]
	protected bool[] rageTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2EC")]
	protected int rageMaxTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F0")]
	protected Vector3 laserTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2FC")]
	protected GameObject[] launchMissileEffect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x300")]
	protected GameObject[] jokeBalls;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x304")]
	public Collider whirlingAttackCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x308")]
	protected Transform rightHandFrontTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30C")]
	protected Transform leftHandFrontTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x310")]
	protected Transform rightHandBackTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x314")]
	protected Transform leftHandBackTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x318")]
	protected Transform mouseTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x31C")]
	protected Transform bagTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x320")]
	protected Transform bodyCenterTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x324")]
	protected new bool attacked;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x328")]
	protected float[] maxRunTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x32C")]
	private Timer mPlayerHitTimer;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x330")]
	public bool IsDoShotLaser
	{
		[Token(Token = "0xAC3")]
		[Address(RVA = "0x12C368", Offset = "0x12C368", VA = "0x130368")]
		get
		{
			return default;
		}
		[Token(Token = "0xAC4")]
		[Address(RVA = "0x12C370", Offset = "0x12C370", VA = "0x130370")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x331")]
	public bool IsDoStomp
	{
		[Token(Token = "0xAC5")]
		[Address(RVA = "0x12C378", Offset = "0x12C378", VA = "0x130378")]
		get
		{
			return default;
		}
		[Token(Token = "0xAC6")]
		[Address(RVA = "0x12C380", Offset = "0x12C380", VA = "0x130380")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x334")]
	public bool[] IsDoLaunchMissile
	{
		[Token(Token = "0xAC7")]
		[Address(RVA = "0x12C388", Offset = "0x12C388", VA = "0x130388")]
		get
		{
			return null;
		}
		[Token(Token = "0xAC8")]
		[Address(RVA = "0x12C390", Offset = "0x12C390", VA = "0x130390")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x338")]
	public bool IsDoGiftBomb
	{
		[Token(Token = "0xAC9")]
		[Address(RVA = "0x12C398", Offset = "0x12C398", VA = "0x130398")]
		get
		{
			return default;
		}
		[Token(Token = "0xACA")]
		[Address(RVA = "0x12C3A0", Offset = "0x12C3A0", VA = "0x1303A0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x339")]
	public bool IsDoWhirlingAttackBegin
	{
		[Token(Token = "0xACB")]
		[Address(RVA = "0x12C3A8", Offset = "0x12C3A8", VA = "0x1303A8")]
		get
		{
			return default;
		}
		[Token(Token = "0xACC")]
		[Address(RVA = "0x12C3B0", Offset = "0x12C3B0", VA = "0x1303B0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x33A")]
	public bool IsDoWhirlingAttackProcess
	{
		[Token(Token = "0xACD")]
		[Address(RVA = "0x12C3B8", Offset = "0x12C3B8", VA = "0x1303B8")]
		get
		{
			return default;
		}
		[Token(Token = "0xACE")]
		[Address(RVA = "0x12C3C0", Offset = "0x12C3C0", VA = "0x1303C0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x33B")]
	public bool IsDoWhirlingAttackEnd
	{
		[Token(Token = "0xACF")]
		[Address(RVA = "0x12C3C8", Offset = "0x12C3C8", VA = "0x1303C8")]
		get
		{
			return default;
		}
		[Token(Token = "0xAD0")]
		[Address(RVA = "0x12C3D0", Offset = "0x12C3D0", VA = "0x1303D0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x33C")]
	public bool IsDoThrowBall
	{
		[Token(Token = "0xAD1")]
		[Address(RVA = "0x12C3D8", Offset = "0x12C3D8", VA = "0x1303D8")]
		get
		{
			return default;
		}
		[Token(Token = "0xAD2")]
		[Address(RVA = "0x12C3E0", Offset = "0x12C3E0", VA = "0x1303E0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x33D")]
	public bool IsDoPlayReloadSound
	{
		[Token(Token = "0xAD3")]
		[Address(RVA = "0x12C3E8", Offset = "0x12C3E8", VA = "0x1303E8")]
		get
		{
			return default;
		}
		[Token(Token = "0xAD4")]
		[Address(RVA = "0x12C3F0", Offset = "0x12C3F0", VA = "0x1303F0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float MaxIdleTime
	{
		[Token(Token = "0xAD5")]
		[Address(RVA = "0x12C3F8", Offset = "0x12C3F8", VA = "0x1303F8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0xAC1")]
	[Address(RVA = "0x12BF7C", Offset = "0x12BF7C", VA = "0x12FF7C")]
	public SatanMachine()
	{
	}

	[Token(Token = "0xAD6")]
	[Address(RVA = "0x12C420", Offset = "0x12C420", VA = "0x130420", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0xAD7")]
	[Address(RVA = "0x12C440", Offset = "0x12C440", VA = "0x130440", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0xAD8")]
	[Address(RVA = "0x12C6FC", Offset = "0x12C6FC", VA = "0x1306FC", Slot = "37")]
	public override bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0xAD9")]
	[Address(RVA = "0x12C714", Offset = "0x12C714", VA = "0x130714", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0xADA")]
	[Address(RVA = "0x12CA5C", Offset = "0x12CA5C", VA = "0x130A5C", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0xADB")]
	[Address(RVA = "0x12CE9C", Offset = "0x12CE9C", VA = "0x130E9C", Slot = "44")]
	public override bool NearGround()
	{
		return default;
	}

	[Token(Token = "0xADC")]
	[Address(RVA = "0x12CFA8", Offset = "0x12CFA8", VA = "0x130FA8")]
	public void SetIdleTimeNow()
	{
	}

	[Token(Token = "0xADD")]
	[Address(RVA = "0x12CFBC", Offset = "0x12CFBC", VA = "0x130FBC")]
	public float GetIdleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0xADE")]
	[Address(RVA = "0x12CFDC", Offset = "0x12CFDC", VA = "0x130FDC", Slot = "20")]
	public override void OnIdle()
	{
	}

	[Token(Token = "0xADF")]
	[Address(RVA = "0x12D374", Offset = "0x12D374", VA = "0x131374")]
	protected bool IsCanRage()
	{
		return default;
	}

	[Token(Token = "0xAE0")]
	[Address(RVA = "0x12D4BC", Offset = "0x12D4BC", VA = "0x1314BC")]
	public void ReadyToStartRage()
	{
	}

	[Token(Token = "0xAE1")]
	[Address(RVA = "0x12DBDC", Offset = "0x12DBDC", VA = "0x131BDC")]
	public void ReadyToEndRage()
	{
	}

	[Token(Token = "0xAE2")]
	[Address(RVA = "0x12DC98", Offset = "0x12DC98", VA = "0x131C98")]
	public bool IsRageEnd()
	{
		return default;
	}

	[Token(Token = "0xAE3")]
	[Address(RVA = "0x12DCA8", Offset = "0x12DCA8", VA = "0x131CA8")]
	public void ReadyToWhirlingAttack()
	{
	}

	[Token(Token = "0xAE4")]
	[Address(RVA = "0x12DD30", Offset = "0x12DD30", VA = "0x131D30")]
	public void ReadyToThrowBall()
	{
	}

	[Token(Token = "0xAE5")]
	[Address(RVA = "0x12DDC0", Offset = "0x12DDC0", VA = "0x131DC0")]
	public void ThrowBall()
	{
	}

	[Token(Token = "0xAE6")]
	[Address(RVA = "0x12E1A0", Offset = "0x12E1A0", VA = "0x1321A0")]
	public void ThrowBall(Vector3 launchPos, List<Vector3> forceList, List<short> typeList)
	{
	}

	[Token(Token = "0xAE7")]
	[Address(RVA = "0x12D704", Offset = "0x12D704", VA = "0x131704")]
	protected bool IsCanStomp()
	{
		return default;
	}

	[Token(Token = "0xAE8")]
	[Address(RVA = "0x12D764", Offset = "0x12D764", VA = "0x131764")]
	public void ReadyToStomp()
	{
	}

	[Token(Token = "0xAE9")]
	[Address(RVA = "0x12E3D4", Offset = "0x12E3D4", VA = "0x1323D4")]
	public void ResetStomp()
	{
	}

	[Token(Token = "0xAEA")]
	[Address(RVA = "0x12E3E8", Offset = "0x12E3E8", VA = "0x1323E8")]
	public void CheckStomp()
	{
	}

	[Token(Token = "0xAEB")]
	[Address(RVA = "0x12D7EC", Offset = "0x12D7EC", VA = "0x1317EC")]
	protected bool IsCanLaunchMissile()
	{
		return default;
	}

	[Token(Token = "0xAEC")]
	[Address(RVA = "0x12E7F4", Offset = "0x12E7F4", VA = "0x1327F4")]
	protected void ReadyToLaunchMissile()
	{
	}

	[Token(Token = "0xAED")]
	[Address(RVA = "0x12D81C", Offset = "0x12D81C", VA = "0x13181C")]
	public void ReadyToLaunchMissileA()
	{
	}

	[Token(Token = "0xAEE")]
	[Address(RVA = "0x12D8A0", Offset = "0x12D8A0", VA = "0x1318A0")]
	public void ReadyToLaunchMissileB()
	{
	}

	[Token(Token = "0xAEF")]
	[Address(RVA = "0x12E998", Offset = "0x12E998", VA = "0x132998")]
	public void ResetMissile()
	{
	}

	[Token(Token = "0xAF0")]
	[Address(RVA = "0x12E9B4", Offset = "0x12E9B4", VA = "0x1329B4")]
	public void LaunchMissile()
	{
	}

	[Token(Token = "0xAF1")]
	[Address(RVA = "0x12EC80", Offset = "0x12EC80", VA = "0x132C80")]
	public void LaunchMissile(int missileIndex, int targetId)
	{
	}

	[Token(Token = "0xAF2")]
	[Address(RVA = "0x12D64C", Offset = "0x12D64C", VA = "0x13164C")]
	protected bool IsCanShotGiftBomb()
	{
		return default;
	}

	[Token(Token = "0xAF3")]
	[Address(RVA = "0x12D67C", Offset = "0x12D67C", VA = "0x13167C")]
	public void ReadyToShotGiftBomb()
	{
	}

	[Token(Token = "0xAF4")]
	[Address(RVA = "0x12F070", Offset = "0x12F070", VA = "0x133070")]
	public void ShotGiftBomb()
	{
	}

	[Token(Token = "0xAF5")]
	[Address(RVA = "0x12F460", Offset = "0x12F460", VA = "0x133460")]
	public void ShotGiftBomb(Vector3 launchPos, List<Vector3> forceList, List<short> typeList)
	{
	}

	[Token(Token = "0xAF6")]
	[Address(RVA = "0x12F65C", Offset = "0x12F65C", VA = "0x13365C")]
	public void ResetGiftBomb()
	{
	}

	[Token(Token = "0xAF7")]
	[Address(RVA = "0x12D924", Offset = "0x12D924", VA = "0x131924")]
	protected bool IsCanShotLaser()
	{
		return default;
	}

	[Token(Token = "0xAF8")]
	[Address(RVA = "0x12D984", Offset = "0x12D984", VA = "0x131984")]
	public void ReadyToShotLaser()
	{
	}

	[Token(Token = "0xAF9")]
	[Address(RVA = "0x12F670", Offset = "0x12F670", VA = "0x133670")]
	public void ShotLaser()
	{
	}

	[Token(Token = "0xAFA")]
	[Address(RVA = "0x12F7B0", Offset = "0x12F7B0", VA = "0x1337B0")]
	public void ResetLaser()
	{
	}

	[Token(Token = "0xAFB")]
	[Address(RVA = "0x12DB5C", Offset = "0x12DB5C", VA = "0x131B5C")]
	public void SearchNearestPlayer()
	{
	}

	[Token(Token = "0xAFC")]
	[Address(RVA = "0x12F7C4", Offset = "0x12F7C4", VA = "0x1337C4")]
	public bool CheckWhirlingAttackHit()
	{
		return default;
	}

	[Token(Token = "0xAFD")]
	[Address(RVA = "0x12FA34", Offset = "0x12FA34", VA = "0x133A34")]
	private bool CheckHit(Collider collider, int damage, float knockSpeed)
	{
		return default;
	}

	[Token(Token = "0xAFE")]
	[Address(RVA = "0x12FAD0", Offset = "0x12FAD0", VA = "0x133AD0")]
	private bool CheckHitRemotePlayer(Collider collider)
	{
		return default;
	}

	[Token(Token = "0xAFF")]
	[Address(RVA = "0x12E61C", Offset = "0x12E61C", VA = "0x13261C")]
	protected new void CheckKnocked(float speed)
	{
	}

	[Token(Token = "0xB00")]
	[Address(RVA = "0x12FE14", Offset = "0x12FE14", VA = "0x133E14", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}

	[Token(Token = "0xB01")]
	[Address(RVA = "0x12FEAC", Offset = "0x12FEAC", VA = "0x133EAC", Slot = "46")]
	public override void TouchPlayer()
	{
	}

	[Token(Token = "0xB02")]
	[Address(RVA = "0x12FF88", Offset = "0x12FF88", VA = "0x133F88", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0xB03")]
	[Address(RVA = "0x130058", Offset = "0x130058", VA = "0x134058", Slot = "18")]
	public override void OnHitResponse()
	{
	}
}
