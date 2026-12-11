using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200017A")]
public class Spider : EnemyBoss
{
	[Token(Token = "0x4000A2C")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState START_JUMP_STATE;

	[Token(Token = "0x4000A2D")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState JUMP_STATE;

	[Token(Token = "0x4000A2E")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState LANDING_STATE;

	[Token(Token = "0x4000A2F")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState RUSH_STATE;

	[Token(Token = "0x4000A30")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState SHOT_STATE;

	[Token(Token = "0x4000A31")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState CONTINUOUS_SHOT_STATE;

	[Token(Token = "0x4000A32")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState DOUBLE_ATTACK_STATE;

	[Token(Token = "0x4000A33")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState NORMAL_ATTACK_STATE;

	[Token(Token = "0x4000A34")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState RAGE_STATE;

	[Token(Token = "0x4000A35")]
	[FieldOffset(Offset = "0x24")]
	public static EnemyState SPIDER_GOTHIT_STATE;

	[Token(Token = "0x4000A36")]
	[FieldOffset(Offset = "0x28")]
	public static EnemyState START_RUSH_STATE;

	[Token(Token = "0x4000A37")]
	[FieldOffset(Offset = "0x294")]
	protected Collider leftArmCollider;

	[Token(Token = "0x4000A38")]
	[FieldOffset(Offset = "0x298")]
	protected Collider rightArmCollider;

	[Token(Token = "0x4000A39")]
	[FieldOffset(Offset = "0x29C")]
	protected Transform leftHandTransform;

	[Token(Token = "0x4000A3A")]
	[FieldOffset(Offset = "0x2A0")]
	protected Transform rightHandTransform;

	[Token(Token = "0x4000A3B")]
	[FieldOffset(Offset = "0x2A4")]
	protected AlphaAnimationScript eyeAnimationScript;

	[Token(Token = "0x4000A3D")]
	[FieldOffset(Offset = "0x2AC")]
	public Vector3 jumpSpeed;

	[Token(Token = "0x4000A3E")]
	[FieldOffset(Offset = "0x2B8")]
	protected float lastIdleTime;

	[Token(Token = "0x4000A3F")]
	[FieldOffset(Offset = "0x2BC")]
	protected float lastJumpIdleTime;

	[Token(Token = "0x4000A40")]
	[FieldOffset(Offset = "0x2C0")]
	protected Timer spiderRunAudioTimer;

	[Token(Token = "0x4000A41")]
	[FieldOffset(Offset = "0x2C4")]
	protected Timer spiderRightArmAudioTimer;

	[Token(Token = "0x4000A42")]
	[FieldOffset(Offset = "0x2C8")]
	protected Timer spiderLeftArmAudioTimer;

	[Token(Token = "0x4000A43")]
	[FieldOffset(Offset = "0x2CC")]
	protected Timer spiderLeftArmGroundTimer;

	[Token(Token = "0x4000A44")]
	[FieldOffset(Offset = "0x2D0")]
	protected Timer spiderRightArmGroundTimer;

	[Token(Token = "0x4000A45")]
	[FieldOffset(Offset = "0x2D4")]
	protected bool canJump;

	[Token(Token = "0x4000A46")]
	[FieldOffset(Offset = "0x2D5")]
	protected bool hasLanded;

	[Token(Token = "0x4000A47")]
	[FieldOffset(Offset = "0x2D6")]
	protected bool isContinuousShot;

	[Token(Token = "0x4000A48")]
	[FieldOffset(Offset = "0x2D8")]
	protected Timer slowShotTimer;

	[Token(Token = "0x4000A49")]
	[FieldOffset(Offset = "0x2DC")]
	protected Timer fastShotTimer;

	[Token(Token = "0x4000A4A")]
	[FieldOffset(Offset = "0x2E0")]
	protected Timer slimeTimer;

	[Token(Token = "0x4000A4B")]
	[FieldOffset(Offset = "0x2E4")]
	protected float stopRushDistance;

	[Token(Token = "0x4000A4C")]
	[FieldOffset(Offset = "0x2E8")]
	protected float startRushDistance;

	[Token(Token = "0x4000A4D")]
	[FieldOffset(Offset = "0x2EC")]
	protected float[] maxIdleTime;

	[Token(Token = "0x4000A4E")]
	[FieldOffset(Offset = "0x2F0")]
	protected float rushSpeed;

	[Token(Token = "0x4000A4F")]
	[FieldOffset(Offset = "0x2F4")]
	protected float spitSpeed;

	[Token(Token = "0x4000A50")]
	[FieldOffset(Offset = "0x2F8")]
	protected new float attackDetectionAngle;

	[Token(Token = "0x4000A51")]
	[FieldOffset(Offset = "0x2FC")]
	protected float shotHorizontalRange;

	[Token(Token = "0x4000A52")]
	[FieldOffset(Offset = "0x300")]
	protected float shotVerticalRange;

	[Token(Token = "0x4000A53")]
	[FieldOffset(Offset = "0x304")]
	protected float minScale;

	[Token(Token = "0x4000A54")]
	[FieldOffset(Offset = "0x308")]
	protected float maxScale;

	[Token(Token = "0x4000A55")]
	[FieldOffset(Offset = "0x30C")]
	protected float normalScale;

	[Token(Token = "0x4000A56")]
	[FieldOffset(Offset = "0x310")]
	protected int spitDamage;

	[Token(Token = "0x4000A57")]
	[FieldOffset(Offset = "0x314")]
	protected int slimeDamage;

	[Token(Token = "0x4000A58")]
	[FieldOffset(Offset = "0x318")]
	protected float touchDamageDistance;

	[Token(Token = "0x4000A59")]
	[FieldOffset(Offset = "0x31C")]
	protected float attackDamageDistance;

	[Token(Token = "0x4000A5A")]
	[FieldOffset(Offset = "0x320")]
	protected float rushDamageDistance;

	[Token(Token = "0x4000A5B")]
	[FieldOffset(Offset = "0x324")]
	protected float shotSlowInterval;

	[Token(Token = "0x4000A5C")]
	[FieldOffset(Offset = "0x328")]
	protected float shotFastInterval;

	[Token(Token = "0x4000A5D")]
	[FieldOffset(Offset = "0x32C")]
	protected float poisonZoneInterval;

	[Token(Token = "0x4000A5E")]
	[FieldOffset(Offset = "0x330")]
	protected float poisonZoneTime;

	[Token(Token = "0x4000A5F")]
	[FieldOffset(Offset = "0x334")]
	protected int jumpBigDamage;

	[Token(Token = "0x4000A60")]
	[FieldOffset(Offset = "0x338")]
	protected int jumpMidDamage;

	[Token(Token = "0x4000A61")]
	[FieldOffset(Offset = "0x33C")]
	protected float bigDamageDistance;

	[Token(Token = "0x4000A62")]
	[FieldOffset(Offset = "0x340")]
	protected float midDamageDistance;

	[Token(Token = "0x4000A63")]
	[FieldOffset(Offset = "0x344")]
	protected float jumpVerticalSpeed;

	[Token(Token = "0x4000A64")]
	[FieldOffset(Offset = "0x348")]
	protected float jumpGravity;

	[Token(Token = "0x4000A65")]
	[FieldOffset(Offset = "0x34C")]
	protected float[] maxJumpIdleTime;

	[Token(Token = "0x4000A66")]
	[FieldOffset(Offset = "0x350")]
	protected float landingGravity;

	[Token(Token = "0x4000A67")]
	[FieldOffset(Offset = "0x354")]
	protected float attackKnockSpeed;

	[Token(Token = "0x4000A68")]
	[FieldOffset(Offset = "0x358")]
	protected float rushKnockSpeed;

	[Token(Token = "0x4000A69")]
	[FieldOffset(Offset = "0x35C")]
	protected float jumpBigKnockSpeed;

	[Token(Token = "0x4000A6A")]
	[FieldOffset(Offset = "0x360")]
	protected float jumpMidKnockSpeed;

	[Token(Token = "0x4000A6B")]
	[FieldOffset(Offset = "0x364")]
	protected int[] maxRushTimes;

	[Token(Token = "0x4000A6C")]
	[FieldOffset(Offset = "0x368")]
	protected int[] maxRushTimesOnePlayer;

	[Token(Token = "0x4000A6D")]
	[FieldOffset(Offset = "0x36C")]
	protected int[] probability1;

	[Token(Token = "0x4000A6E")]
	[FieldOffset(Offset = "0x370")]
	protected int[] probability2;

	[Token(Token = "0x4000A6F")]
	[FieldOffset(Offset = "0x374")]
	protected int[] probability3;

	[Token(Token = "0x4000A70")]
	[FieldOffset(Offset = "0x378")]
	protected int[] probability4;

	[Token(Token = "0x4000A71")]
	[FieldOffset(Offset = "0x37C")]
	protected int[] probability5;

	[Token(Token = "0x170001AB")]
	[field: Token(Token = "0x4000A3C")]
	[field: FieldOffset(Offset = "0x2A8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C88A4", Offset = "0x3C88A4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C88A4", Offset = "0x3C88A4")]
	public float StartLandTime
	{
		[Token(Token = "0x6000BC1")]
		[Address(RVA = "0x1E00D4", Offset = "0x1E00D4", VA = "0x1E00D4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C88D8", Offset = "0x3C88D8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000BC2")]
		[Address(RVA = "0x1E00DC", Offset = "0x1E00DC", VA = "0x1E00DC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C88E8", Offset = "0x3C88E8")]
		set
		{
		}
	}

	[Token(Token = "0x170001AC")]
	public bool CanJump
	{
		[Token(Token = "0x6000BC3")]
		[Address(RVA = "0x1E00E4", Offset = "0x1E00E4", VA = "0x1E00E4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000BC4")]
		[Address(RVA = "0x1E00EC", Offset = "0x1E00EC", VA = "0x1E00EC")]
		set
		{
		}
	}

	[Token(Token = "0x170001AD")]
	public bool HasLanded
	{
		[Token(Token = "0x6000BC5")]
		[Address(RVA = "0x1E00F4", Offset = "0x1E00F4", VA = "0x1E00F4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000BC6")]
		[Address(RVA = "0x1E00FC", Offset = "0x1E00FC", VA = "0x1E00FC")]
		set
		{
		}
	}

	[Token(Token = "0x170001AE")]
	public float StartRushDistance
	{
		[Token(Token = "0x6000BC7")]
		[Address(RVA = "0x1E0104", Offset = "0x1E0104", VA = "0x1E0104")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170001AF")]
	public float MaxIdleTime
	{
		[Token(Token = "0x6000BC8")]
		[Address(RVA = "0x1E010C", Offset = "0x1E010C", VA = "0x1E010C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170001B0")]
	public float MaxJumpIdleTime
	{
		[Token(Token = "0x6000BC9")]
		[Address(RVA = "0x1E014C", Offset = "0x1E014C", VA = "0x1E014C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170001B1")]
	public int MaxRushTimes
	{
		[Token(Token = "0x6000BCA")]
		[Address(RVA = "0x1E018C", Offset = "0x1E018C", VA = "0x1E018C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170001B2")]
	public int Probability1
	{
		[Token(Token = "0x6000BCB")]
		[Address(RVA = "0x1E01F8", Offset = "0x1E01F8", VA = "0x1E01F8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170001B3")]
	public int Probability2
	{
		[Token(Token = "0x6000BCC")]
		[Address(RVA = "0x1E0238", Offset = "0x1E0238", VA = "0x1E0238")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170001B4")]
	public int Probability3
	{
		[Token(Token = "0x6000BCD")]
		[Address(RVA = "0x1E0278", Offset = "0x1E0278", VA = "0x1E0278")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170001B5")]
	public int Probability4
	{
		[Token(Token = "0x6000BCE")]
		[Address(RVA = "0x1E02B8", Offset = "0x1E02B8", VA = "0x1E02B8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x170001B6")]
	public int Probability5
	{
		[Token(Token = "0x6000BCF")]
		[Address(RVA = "0x1E02F8", Offset = "0x1E02F8", VA = "0x1E02F8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000BC0")]
	[Address(RVA = "0x1DFE28", Offset = "0x1DFE28", VA = "0x1DFE28")]
	public Spider()
	{
	}

	[Token(Token = "0x6000BD0")]
	[Address(RVA = "0x1E0338", Offset = "0x1E0338", VA = "0x1E0338", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0x6000BD1")]
	[Address(RVA = "0x1E0370", Offset = "0x1E0370", VA = "0x1E0370")]
	public void SetIdleTimeNow()
	{
	}

	[Token(Token = "0x6000BD2")]
	[Address(RVA = "0x1E0390", Offset = "0x1E0390", VA = "0x1E0390")]
	public float GetIdleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x6000BD3")]
	[Address(RVA = "0x1E03BC", Offset = "0x1E03BC", VA = "0x1E03BC")]
	public void SetJumpIdleTimeNow()
	{
	}

	[Token(Token = "0x6000BD4")]
	[Address(RVA = "0x1E03DC", Offset = "0x1E03DC", VA = "0x1E03DC")]
	public float GetJumpIdleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x6000BD5")]
	[Address(RVA = "0x1E0408", Offset = "0x1E0408", VA = "0x1E0408", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x6000BD6")]
	[Address(RVA = "0x1E0860", Offset = "0x1E0860", VA = "0x1E0860", Slot = "37")]
	public override bool RemoveDeadBodyTimer()
	{
		return default;
	}

	[Token(Token = "0x6000BD7")]
	[Address(RVA = "0x1E0888", Offset = "0x1E0888", VA = "0x1E0888", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000BD8")]
	[Address(RVA = "0x1E10F0", Offset = "0x1E10F0", VA = "0x1E10F0", Slot = "13")]
	public override void SetState(EnemyState newState)
	{
	}

	[Token(Token = "0x6000BD9")]
	[Address(RVA = "0x1E11A4", Offset = "0x1E11A4", VA = "0x1E11A4", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0x6000BDA")]
	[Address(RVA = "0x1E1734", Offset = "0x1E1734", VA = "0x1E1734", Slot = "44")]
	public override bool NearGround()
	{
		return default;
	}

	[Token(Token = "0x6000BDB")]
	[Address(RVA = "0x1E18F8", Offset = "0x1E18F8", VA = "0x1E18F8")]
	public bool CloseToRushTarget()
	{
		return default;
	}

	[Token(Token = "0x6000BDC")]
	[Address(RVA = "0x1E19D4", Offset = "0x1E19D4", VA = "0x1E19D4")]
	public void OnRush()
	{
	}

	[Token(Token = "0x6000BDD")]
	[Address(RVA = "0x1E0818", Offset = "0x1E0818", VA = "0x1E0818")]
	public void DisableAllEffect()
	{
	}

	[Token(Token = "0x6000BDE")]
	[Address(RVA = "0x1E1C78", Offset = "0x1E1C78", VA = "0x1E1C78")]
	public void Rush()
	{
	}

	[Token(Token = "0x6000BDF")]
	[Address(RVA = "0x1E1DE4", Offset = "0x1E1DE4", VA = "0x1E1DE4")]
	public void Shot()
	{
	}

	[Token(Token = "0x6000BE0")]
	[Address(RVA = "0x1E1E68", Offset = "0x1E1E68", VA = "0x1E1E68")]
	public void Shot(float angleH, float angleV, float scale)
	{
	}

	[Token(Token = "0x6000BE1")]
	[Address(RVA = "0x1E25F4", Offset = "0x1E25F4", VA = "0x1E25F4")]
	public void DoContinuousShot()
	{
	}

	[Token(Token = "0x6000BE2")]
	[Address(RVA = "0x1E28CC", Offset = "0x1E28CC", VA = "0x1E28CC")]
	public void StartContinuousShot()
	{
	}

	[Token(Token = "0x6000BE3")]
	[Address(RVA = "0x1E28D8", Offset = "0x1E28D8", VA = "0x1E28D8")]
	public void StopContinuousShot()
	{
	}

	[Token(Token = "0x6000BE4")]
	[Address(RVA = "0x1E28E4", Offset = "0x1E28E4", VA = "0x1E28E4")]
	public void NormalAttack()
	{
	}

	[Token(Token = "0x6000BE5")]
	[Address(RVA = "0x1E2E28", Offset = "0x1E2E28", VA = "0x1E2E28")]
	public void DoubleAttack()
	{
	}

	[Token(Token = "0x6000BE6")]
	[Address(RVA = "0x1E3754", Offset = "0x1E3754", VA = "0x1E3754", Slot = "14")]
	public override void CheckHit()
	{
	}

	[Token(Token = "0x6000BE7")]
	[Address(RVA = "0x1E3938", Offset = "0x1E3938", VA = "0x1E3938", Slot = "46")]
	public override void TouchPlayer()
	{
	}

	[Token(Token = "0x6000BE8")]
	[Address(RVA = "0x1E3C04", Offset = "0x1E3C04", VA = "0x1E3C04", Slot = "47")]
	public override bool CanTurn()
	{
		return default;
	}

	[Token(Token = "0x6000BE9")]
	[Address(RVA = "0x1E3D88", Offset = "0x1E3D88", VA = "0x1E3D88", Slot = "48")]
	public override bool NeedMoveDown()
	{
		return default;
	}

	[Token(Token = "0x6000BEA")]
	[Address(RVA = "0x1E3E70", Offset = "0x1E3E70", VA = "0x1E3E70", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x6000BEB")]
	[Address(RVA = "0x1E428C", Offset = "0x1E428C", VA = "0x1E428C")]
	public void StartRush()
	{
	}

	[Token(Token = "0x6000BEC")]
	[Address(RVA = "0x1E4378", Offset = "0x1E4378", VA = "0x1E4378")]
	public void StartJump()
	{
	}

	[Token(Token = "0x6000BED")]
	[Address(RVA = "0x1E4594", Offset = "0x1E4594", VA = "0x1E4594")]
	public bool Jump(float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x6000BEE")]
	[Address(RVA = "0x1E47F0", Offset = "0x1E47F0", VA = "0x1E47F0")]
	public void StartLand()
	{
	}

	[Token(Token = "0x6000BEF")]
	[Address(RVA = "0x1E49A4", Offset = "0x1E49A4", VA = "0x1E49A4")]
	public void Land(float deltaTime)
	{
	}

	[Token(Token = "0x6000BF0")]
	[Address(RVA = "0x1E4D68", Offset = "0x1E4D68", VA = "0x1E4D68")]
	public void OnLand()
	{
	}

	[Token(Token = "0x6000BF1")]
	[Address(RVA = "0x1E51C0", Offset = "0x1E51C0", VA = "0x1E51C0")]
	public byte ChangeStateFar()
	{
		return default;
	}

	[Token(Token = "0x6000BF2")]
	[Address(RVA = "0x1E544C", Offset = "0x1E544C", VA = "0x1E544C")]
	public byte ChangeStateNear()
	{
		return default;
	}

	[Token(Token = "0x6000BF3")]
	[Address(RVA = "0x1E55FC", Offset = "0x1E55FC", VA = "0x1E55FC", Slot = "20")]
	public override void OnIdle()
	{
	}

	[Token(Token = "0x6000BF4")]
	[Address(RVA = "0x1E5A60", Offset = "0x1E5A60", VA = "0x1E5A60", Slot = "50")]
	protected override void StopSoundOnHit()
	{
	}

	[Token(Token = "0x6000BF5")]
	[Address(RVA = "0x1E5B00", Offset = "0x1E5B00", VA = "0x1E5B00", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x6000BF6")]
	[Address(RVA = "0x1E601C", Offset = "0x1E601C", VA = "0x1E601C", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0x6000BF7")]
	[Address(RVA = "0x1E6510", Offset = "0x1E6510", VA = "0x1E6510", Slot = "33")]
	public override EnemyState EnterSpecialState(float deltaTime)
	{
		return null;
	}
}
