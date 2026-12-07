using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Spider : EnemyBoss
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState START_JUMP_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState JUMP_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState LANDING_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState RUSH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState SHOT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState CONTINUOUS_SHOT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState DOUBLE_ATTACK_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState NORMAL_ATTACK_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState RAGE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public static EnemyState SPIDER_GOTHIT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public static EnemyState START_RUSH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28C")]
	protected Collider leftArmCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x290")]
	protected Collider rightArmCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x294")]
	protected Transform leftHandTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x298")]
	protected Transform rightHandTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x29C")]
	protected AlphaAnimationScript eyeAnimationScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A0")]
	public Vector3 jumpSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2AC")]
	protected float lastIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B0")]
	protected float lastJumpIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B4")]
	protected Timer spiderRunAudioTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2B8")]
	protected Timer spiderRightArmAudioTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2BC")]
	protected Timer spiderLeftArmAudioTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C0")]
	protected Timer spiderLeftArmGroundTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C4")]
	protected Timer spiderRightArmGroundTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C8")]
	protected bool canJump;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C9")]
	protected bool hasLanded;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2CA")]
	protected bool isContinuousShot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2CC")]
	protected Timer slowShotTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D0")]
	protected Timer fastShotTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D4")]
	protected Timer slimeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2D8")]
	protected float stopRushDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2DC")]
	protected float startRushDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E0")]
	protected float[] maxIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E4")]
	protected float rushSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2E8")]
	protected float spitSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2EC")]
	protected new float attackDetectionAngle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F0")]
	protected float shotHorizontalRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F4")]
	protected float shotVerticalRange;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2F8")]
	protected float minScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2FC")]
	protected float maxScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x300")]
	protected float normalScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x304")]
	protected int spitDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x308")]
	protected int slimeDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30C")]
	protected float touchDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x310")]
	protected float attackDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x314")]
	protected float rushDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x318")]
	protected float shotSlowInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x31C")]
	protected float shotFastInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x320")]
	protected float poisonZoneInterval;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x324")]
	protected float poisonZoneTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x328")]
	protected int jumpBigDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x32C")]
	protected int jumpMidDamage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x330")]
	protected float bigDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x334")]
	protected float midDamageDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x338")]
	protected float jumpVerticalSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x33C")]
	protected float jumpGravity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x340")]
	protected float[] maxJumpIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x344")]
	protected float landingGravity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x348")]
	protected float attackKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34C")]
	protected float rushKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x350")]
	protected float jumpBigKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x354")]
	protected float jumpMidKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x358")]
	protected int[] maxRushTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x35C")]
	protected int[] maxRushTimesOnePlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x360")]
	protected int[] probability1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x364")]
	protected int[] probability2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x368")]
	protected int[] probability3;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x36C")]
	protected int[] probability4;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x370")]
	protected int[] probability5;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x374")]
	public float StartLandTime
	{
		[Token(Token = "0xB29")]
		[Address(RVA = "0x131CD0", Offset = "0x131CD0", VA = "0x135CD0")]
		get
		{
			return default;
		}
		[Token(Token = "0xB2A")]
		[Address(RVA = "0x131CD8", Offset = "0x131CD8", VA = "0x135CD8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool CanJump
	{
		[Token(Token = "0xB2B")]
		[Address(RVA = "0x131CE0", Offset = "0x131CE0", VA = "0x135CE0")]
		get
		{
			return default;
		}
		[Token(Token = "0xB2C")]
		[Address(RVA = "0x131CE8", Offset = "0x131CE8", VA = "0x135CE8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool HasLanded
	{
		[Token(Token = "0xB2D")]
		[Address(RVA = "0x131CF0", Offset = "0x131CF0", VA = "0x135CF0")]
		get
		{
			return default;
		}
		[Token(Token = "0xB2E")]
		[Address(RVA = "0x131CF8", Offset = "0x131CF8", VA = "0x135CF8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float StartRushDistance
	{
		[Token(Token = "0xB2F")]
		[Address(RVA = "0x131D00", Offset = "0x131D00", VA = "0x135D00")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxIdleTime
	{
		[Token(Token = "0xB30")]
		[Address(RVA = "0x131D08", Offset = "0x131D08", VA = "0x135D08")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxJumpIdleTime
	{
		[Token(Token = "0xB31")]
		[Address(RVA = "0x131D30", Offset = "0x131D30", VA = "0x135D30")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int MaxRushTimes
	{
		[Token(Token = "0xB32")]
		[Address(RVA = "0x131D58", Offset = "0x131D58", VA = "0x135D58")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability1
	{
		[Token(Token = "0xB33")]
		[Address(RVA = "0x131D98", Offset = "0x131D98", VA = "0x135D98")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability2
	{
		[Token(Token = "0xB34")]
		[Address(RVA = "0x131DC0", Offset = "0x131DC0", VA = "0x135DC0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability3
	{
		[Token(Token = "0xB35")]
		[Address(RVA = "0x131DE8", Offset = "0x131DE8", VA = "0x135DE8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability4
	{
		[Token(Token = "0xB36")]
		[Address(RVA = "0x131E10", Offset = "0x131E10", VA = "0x135E10")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int Probability5
	{
		[Token(Token = "0xB37")]
		[Address(RVA = "0x131E38", Offset = "0x131E38", VA = "0x135E38")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0xB27")]
	[Address(RVA = "0x1317B4", Offset = "0x1317B4", VA = "0x1357B4")]
	public Spider()
	{
	}

	[Token(Token = "0xB38")]
	[Address(RVA = "0x131E60", Offset = "0x131E60", VA = "0x135E60", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0xB39")]
	[Address(RVA = "0x131E8C", Offset = "0x131E8C", VA = "0x135E8C")]
	public void SetIdleTimeNow()
	{
	}

	[Token(Token = "0xB3A")]
	[Address(RVA = "0x131EA0", Offset = "0x131EA0", VA = "0x135EA0")]
	public float GetIdleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0xB3B")]
	[Address(RVA = "0x131EC0", Offset = "0x131EC0", VA = "0x135EC0")]
	public void SetJumpIdleTimeNow()
	{
	}

	[Token(Token = "0xB3C")]
	[Address(RVA = "0x131ED4", Offset = "0x131ED4", VA = "0x135ED4")]
	public float GetJumpIdleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0xB3D")]
	[Address(RVA = "0x131EF4", Offset = "0x131EF4", VA = "0x135EF4", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0xB3E")]
	[Address(RVA = "0x1321E0", Offset = "0x1321E0", VA = "0x1361E0", Slot = "37")]
	public override bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0xB3F")]
	[Address(RVA = "0x1321F8", Offset = "0x1321F8", VA = "0x1361F8", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0xB40")]
	[Address(RVA = "0x132728", Offset = "0x132728", VA = "0x136728", Slot = "13")]
	public override void SetState(EnemyState newState)
	{
	}

	[Token(Token = "0xB41")]
	[Address(RVA = "0x132798", Offset = "0x132798", VA = "0x136798", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0xB42")]
	[Address(RVA = "0x132B7C", Offset = "0x132B7C", VA = "0x136B7C", Slot = "44")]
	public override bool NearGround()
	{
		return default;
	}

	[Token(Token = "0xB43")]
	[Address(RVA = "0x132C88", Offset = "0x132C88", VA = "0x136C88")]
	public bool CloseToRushTarget()
	{
		return default;
	}

	[Token(Token = "0xB44")]
	[Address(RVA = "0x132CD4", Offset = "0x132CD4", VA = "0x136CD4")]
	public void OnRush()
	{
	}

	[Token(Token = "0xB45")]
	[Address(RVA = "0x1321B0", Offset = "0x1321B0", VA = "0x1361B0")]
	public void DisableAllEffect()
	{
	}

	[Token(Token = "0xB46")]
	[Address(RVA = "0x132E34", Offset = "0x132E34", VA = "0x136E34")]
	public void Rush()
	{
	}

	[Token(Token = "0xB47")]
	[Address(RVA = "0x132EEC", Offset = "0x132EEC", VA = "0x136EEC")]
	public void Shot()
	{
	}

	[Token(Token = "0xB48")]
	[Address(RVA = "0x132F44", Offset = "0x132F44", VA = "0x136F44")]
	public void Shot(float angleH, float angleV, float scale)
	{
	}

	[Token(Token = "0xB49")]
	[Address(RVA = "0x1333B8", Offset = "0x1333B8", VA = "0x1373B8")]
	public void DoContinuousShot()
	{
	}

	[Token(Token = "0xB4A")]
	[Address(RVA = "0x1335C8", Offset = "0x1335C8", VA = "0x1375C8")]
	public void StartContinuousShot()
	{
	}

	[Token(Token = "0xB4B")]
	[Address(RVA = "0x1335D0", Offset = "0x1335D0", VA = "0x1375D0")]
	public void StopContinuousShot()
	{
	}

	[Token(Token = "0xB4C")]
	[Address(RVA = "0x1335D8", Offset = "0x1335D8", VA = "0x1375D8")]
	public void NormalAttack()
	{
	}

	[Token(Token = "0xB4D")]
	[Address(RVA = "0x133948", Offset = "0x133948", VA = "0x137948")]
	public void DoubleAttack()
	{
	}

	[Token(Token = "0xB4E")]
	[Address(RVA = "0x133F10", Offset = "0x133F10", VA = "0x137F10", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0xB4F")]
	[Address(RVA = "0x134034", Offset = "0x134034", VA = "0x138034", Slot = "46")]
	public override void TouchPlayer()
	{
	}

	[Token(Token = "0xB50")]
	[Address(RVA = "0x1341E8", Offset = "0x1341E8", VA = "0x1381E8", Slot = "47")]
	public override bool CanTurn()
	{
		return default;
	}

	[Token(Token = "0xB51")]
	[Address(RVA = "0x1342DC", Offset = "0x1342DC", VA = "0x1382DC", Slot = "48")]
	public override bool NeedMoveDown()
	{
		return default;
	}

	[Token(Token = "0xB52")]
	[Address(RVA = "0x134374", Offset = "0x134374", VA = "0x138374", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0xB53")]
	[Address(RVA = "0x134578", Offset = "0x134578", VA = "0x138578")]
	public void StartRush()
	{
	}

	[Token(Token = "0xB54")]
	[Address(RVA = "0x134618", Offset = "0x134618", VA = "0x138618")]
	public void StartJump()
	{
	}

	[Token(Token = "0xB55")]
	[Address(RVA = "0x13475C", Offset = "0x13475C", VA = "0x13875C")]
	public bool Jump(float deltaTime)
	{
		return default;
	}

	[Token(Token = "0xB56")]
	[Address(RVA = "0x1348A4", Offset = "0x1348A4", VA = "0x1388A4")]
	public void StartLand()
	{
	}

	[Token(Token = "0xB57")]
	[Address(RVA = "0x1349A0", Offset = "0x1349A0", VA = "0x1389A0")]
	public void Land(float deltaTime)
	{
	}

	[Token(Token = "0xB58")]
	[Address(RVA = "0x134BDC", Offset = "0x134BDC", VA = "0x138BDC")]
	public void OnLand()
	{
	}

	[Token(Token = "0xB59")]
	[Address(RVA = "0x134E68", Offset = "0x134E68", VA = "0x138E68")]
	public byte ChangeStateFar()
	{
		return default;
	}

	[Token(Token = "0xB5A")]
	[Address(RVA = "0x135020", Offset = "0x135020", VA = "0x139020")]
	public byte ChangeStateNear()
	{
		return default;
	}

	[Token(Token = "0xB5B")]
	[Address(RVA = "0x13513C", Offset = "0x13513C", VA = "0x13913C", Slot = "20")]
	public override void OnIdle()
	{
	}

	[Token(Token = "0xB5C")]
	[Address(RVA = "0x135440", Offset = "0x135440", VA = "0x139440", Slot = "50")]
	protected override void StopSoundOnHit()
	{
	}

	[Token(Token = "0xB5D")]
	[Address(RVA = "0x1354D4", Offset = "0x1354D4", VA = "0x1394D4", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0xB5E")]
	[Address(RVA = "0x1357E8", Offset = "0x1357E8", VA = "0x1397E8", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0xB5F")]
	[Address(RVA = "0x135ADC", Offset = "0x135ADC", VA = "0x139ADC", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}
}
