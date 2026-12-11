using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200015C")]
public abstract class EnemyBoss : Enemy
{
	[Token(Token = "0x200015D")]
	public enum MindState
	{
		[Token(Token = "0x4000917")]
		NORMAL,
		[Token(Token = "0x4000918")]
		RAGE
	}

	[Token(Token = "0x40008F1")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState INIT_STATE;

	[Token(Token = "0x40008F2")]
	[FieldOffset(Offset = "0x1F0")]
	protected bool enableGravity;

	[Token(Token = "0x40008F3")]
	[FieldOffset(Offset = "0x1F4")]
	protected GameObject leftArmTrail;

	[Token(Token = "0x40008F4")]
	[FieldOffset(Offset = "0x1F8")]
	protected GameObject rightArmTrail;

	[Token(Token = "0x40008F5")]
	[FieldOffset(Offset = "0x1FC")]
	protected Collider bodyCollider;

	[Token(Token = "0x40008F6")]
	[FieldOffset(Offset = "0x200")]
	protected Collider flyBodyCollider;

	[Token(Token = "0x40008F7")]
	[FieldOffset(Offset = "0x204")]
	protected GameObject shadow;

	[Token(Token = "0x40008F8")]
	[FieldOffset(Offset = "0x208")]
	protected GameObject[] trails;

	[Token(Token = "0x40008F9")]
	[FieldOffset(Offset = "0x20C")]
	protected GameObject bipObject;

	[Token(Token = "0x40008FA")]
	[FieldOffset(Offset = "0x210")]
	protected Vector3 targetToLookAt;

	[Token(Token = "0x40008FB")]
	[FieldOffset(Offset = "0x21C")]
	protected Vector3 deltaPosition;

	[Token(Token = "0x40008FC")]
	[FieldOffset(Offset = "0x228")]
	protected int maxDeltaCount;

	[Token(Token = "0x40008FD")]
	[FieldOffset(Offset = "0x22C")]
	protected int currentDeltaCount;

	[Token(Token = "0x40008FE")]
	[FieldOffset(Offset = "0x230")]
	protected float maxTurnRadian;

	[Token(Token = "0x40008FF")]
	[FieldOffset(Offset = "0x234")]
	protected bool canShot;

	[Token(Token = "0x4000900")]
	[FieldOffset(Offset = "0x235")]
	protected bool hasShadow;

	[Token(Token = "0x4000901")]
	[FieldOffset(Offset = "0x238")]
	protected Vector3 areaCenter;

	[Token(Token = "0x4000902")]
	[FieldOffset(Offset = "0x244")]
	protected float areaRadius;

	[Token(Token = "0x4000903")]
	[FieldOffset(Offset = "0x248")]
	protected float maxOverRushDistance;

	[Token(Token = "0x4000904")]
	[FieldOffset(Offset = "0x24C")]
	protected Timer walkAudioTimer;

	[Token(Token = "0x4000905")]
	[FieldOffset(Offset = "0x250")]
	protected Timer touchtimer;

	[Token(Token = "0x4000906")]
	[FieldOffset(Offset = "0x254")]
	protected Timer firetimer;

	[Token(Token = "0x4000907")]
	[FieldOffset(Offset = "0x258")]
	protected Timer criticalTimer;

	[Token(Token = "0x4000908")]
	[FieldOffset(Offset = "0x25C")]
	protected string walkAudioName;

	[Token(Token = "0x4000909")]
	[FieldOffset(Offset = "0x260")]
	protected MindState mindState;

	[Token(Token = "0x400090A")]
	[FieldOffset(Offset = "0x264")]
	protected float[] maxCatchingTime;

	[Token(Token = "0x400090B")]
	[FieldOffset(Offset = "0x268")]
	protected float lastCatchingTime;

	[Token(Token = "0x400090C")]
	[FieldOffset(Offset = "0x26C")]
	protected float hpPercentagePerHit;

	[Token(Token = "0x400090D")]
	[FieldOffset(Offset = "0x270")]
	protected int hitTimesForRage;

	[Token(Token = "0x400090E")]
	[FieldOffset(Offset = "0x274")]
	protected int currentHitTime;

	[Token(Token = "0x400090F")]
	[FieldOffset(Offset = "0x278")]
	protected float attackDetectionAngle;

	[Token(Token = "0x4000910")]
	[FieldOffset(Offset = "0x27C")]
	protected float turnSpeed;

	[Token(Token = "0x4000911")]
	[FieldOffset(Offset = "0x280")]
	protected float upSpeed;

	[Token(Token = "0x4000912")]
	[FieldOffset(Offset = "0x284")]
	protected float downSpeed;

	[Token(Token = "0x4000913")]
	[FieldOffset(Offset = "0x288")]
	protected float groupAttackDistance;

	[Token(Token = "0x4000914")]
	[FieldOffset(Offset = "0x28C")]
	protected float touchKnockSpeed;

	[Token(Token = "0x4000915")]
	[FieldOffset(Offset = "0x290")]
	protected int attackCount;

	[Token(Token = "0x17000186")]
	public bool CanShot
	{
		[Token(Token = "0x6000A79")]
		[Address(RVA = "0x2183F8", Offset = "0x2183F8", VA = "0x2183F8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000A7A")]
		[Address(RVA = "0x217CBC", Offset = "0x217CBC", VA = "0x217CBC")]
		set
		{
		}
	}

	[Token(Token = "0x17000187")]
	public float MaxCatchingTime
	{
		[Token(Token = "0x6000A7B")]
		[Address(RVA = "0x226DE0", Offset = "0x226DE0", VA = "0x226DE0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000188")]
	public float GroupAttackDistance
	{
		[Token(Token = "0x6000A7C")]
		[Address(RVA = "0x226E20", Offset = "0x226E20", VA = "0x226E20")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000A78")]
	[Address(RVA = "0x226C64", Offset = "0x226C64", VA = "0x226C64")]
	protected EnemyBoss()
	{
	}

	[Token(Token = "0x6000A7D")]
	[Address(RVA = "0x226E28", Offset = "0x226E28", VA = "0x226E28")]
	public void SetCatchingTimeNow()
	{
	}

	[Token(Token = "0x6000A7E")]
	[Address(RVA = "0x226E48", Offset = "0x226E48", VA = "0x226E48")]
	public float GetCatchingration()
	{
		return default;
	}

	[Token(Token = "0x6000A7F")]
	[Address(RVA = "0x219924", Offset = "0x219924", VA = "0x219924")]
	public void IncreaseAttackCount()
	{
	}

	[Token(Token = "0x6000A80")]
	[Address(RVA = "0x21991C", Offset = "0x21991C", VA = "0x21991C")]
	public int GetAttackCount()
	{
		return default;
	}

	[Token(Token = "0x6000A81")]
	[Address(RVA = "0x21A648", Offset = "0x21A648", VA = "0x21A648")]
	public void ResetAttackCount()
	{
	}

	[Token(Token = "0x6000A82")]
	[Address(RVA = "0x226E74", Offset = "0x226E74", VA = "0x226E74", Slot = "41")]
	protected virtual bool GetHitPoint(out Vector3 hitPoint)
	{
		return default;
	}

	[Token(Token = "0x6000A83")]
	[Address(RVA = "0x22762C", Offset = "0x22762C", VA = "0x22762C")]
	protected bool GetHitResponsePoint(out Vector3 hitPoint)
	{
		return default;
	}

	[Token(Token = "0x6000A84")]
	[Address(RVA = "0x227E38", Offset = "0x227E38", VA = "0x227E38", Slot = "42")]
	public virtual void InitBossLevelTime()
	{
	}

	[Token(Token = "0x6000A85")]
	[Address(RVA = "0x227E58", Offset = "0x227E58", VA = "0x227E58")]
	public bool NeedRage()
	{
		return default;
	}

	[Token(Token = "0x6000A86")]
	[Address(RVA = "0x227EB0", Offset = "0x227EB0", VA = "0x227EB0")]
	public float GetPlayerHorizontalAbsAngle()
	{
		return default;
	}

	[Token(Token = "0x6000A87")]
	[Address(RVA = "0x228094", Offset = "0x228094", VA = "0x228094")]
	public float GetPlayerHorizontalAngle()
	{
		return default;
	}

	[Token(Token = "0x6000A88")]
	[Address(RVA = "0x228288", Offset = "0x228288", VA = "0x228288")]
	public float GetTargetHorizontalAngle()
	{
		return default;
	}

	[Token(Token = "0x6000A89")]
	[Address(RVA = "0x228460", Offset = "0x228460", VA = "0x228460")]
	public void EnableLeftArmTrail(bool bEnable)
	{
	}

	[Token(Token = "0x6000A8A")]
	[Address(RVA = "0x228500", Offset = "0x228500", VA = "0x228500")]
	public void EnableRightArmTrail(bool bEnable)
	{
	}

	[Token(Token = "0x6000A8B")]
	[Address(RVA = "0x2285A0", Offset = "0x2285A0", VA = "0x2285A0", Slot = "43")]
	protected virtual void loadParameters()
	{
	}

	[Token(Token = "0x6000A8C")]
	[Address(RVA = "0x2285A4", Offset = "0x2285A4", VA = "0x2285A4", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000A8D")]
	[Address(RVA = "0x2289D0", Offset = "0x2289D0", VA = "0x2289D0", Slot = "44")]
	public virtual bool NearGround()
	{
		return default;
	}

	[Token(Token = "0x6000A8E")]
	[Address(RVA = "0x2289D8", Offset = "0x2289D8", VA = "0x2289D8", Slot = "45")]
	public virtual bool isFlying()
	{
		return default;
	}

	[Token(Token = "0x6000A8F")]
	[Address(RVA = "0x2289E0", Offset = "0x2289E0", VA = "0x2289E0")]
	public void SetDir(Vector3 dir)
	{
	}

	[Token(Token = "0x6000A90")]
	[Address(RVA = "0x2289EC", Offset = "0x2289EC", VA = "0x2289EC")]
	public Vector3 GetDir()
	{
		return default;
	}

	[Token(Token = "0x6000A91")]
	[Address(RVA = "0x2289FC", Offset = "0x2289FC", VA = "0x2289FC")]
	public void PlaySound(string name)
	{
	}

	[Token(Token = "0x6000A92")]
	[Address(RVA = "0x228A74", Offset = "0x228A74", VA = "0x228A74")]
	public void PlaySoundSingle(string name)
	{
	}

	[Token(Token = "0x6000A93")]
	[Address(RVA = "0x228AEC", Offset = "0x228AEC", VA = "0x228AEC")]
	public void StopSound(string name)
	{
	}

	[Token(Token = "0x6000A94")]
	[Address(RVA = "0x228B28", Offset = "0x228B28", VA = "0x228B28", Slot = "46")]
	public virtual void TouchPlayer()
	{
	}

	[Token(Token = "0x6000A95")]
	[Address(RVA = "0x228DA8", Offset = "0x228DA8", VA = "0x228DA8", Slot = "47")]
	public virtual bool CanTurn()
	{
		return default;
	}

	[Token(Token = "0x6000A96")]
	[Address(RVA = "0x228DB0", Offset = "0x228DB0", VA = "0x228DB0", Slot = "48")]
	public virtual bool NeedMoveDown()
	{
		return default;
	}

	[Token(Token = "0x6000A97")]
	[Address(RVA = "0x228DB8", Offset = "0x228DB8", VA = "0x228DB8", Slot = "25")]
	public override void FindNewTarget()
	{
	}

	[Token(Token = "0x6000A98")]
	[Address(RVA = "0x228DD8", Offset = "0x228DD8", VA = "0x228DD8", Slot = "35")]
	public override void DoShoutAudio()
	{
	}

	[Token(Token = "0x6000A99")]
	[Address(RVA = "0x228DDC", Offset = "0x228DDC", VA = "0x228DDC", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x6000A9A")]
	[Address(RVA = "0x2296E4", Offset = "0x2296E4", VA = "0x2296E4", Slot = "30")]
	public override void FindPath()
	{
	}

	[Token(Token = "0x6000A9B")]
	[Address(RVA = "0x2296E8", Offset = "0x2296E8", VA = "0x2296E8", Slot = "34")]
	public override void DoMove(float deltaTime)
	{
	}

	[Token(Token = "0x6000A9C")]
	[Address(RVA = "0x229908", Offset = "0x229908", VA = "0x229908", Slot = "22")]
	public override void LookAtPoint(Vector3 targetPoint)
	{
	}

	[Token(Token = "0x6000A9D")]
	[Address(RVA = "0x229ADC", Offset = "0x229ADC", VA = "0x229ADC", Slot = "4")]
	public override bool CouldEnterAttackState()
	{
		return default;
	}

	[Token(Token = "0x6000A9E")]
	[Address(RVA = "0x229AE4", Offset = "0x229AE4", VA = "0x229AE4", Slot = "10")]
	public override void UpdatePosition(Vector3 position)
	{
	}

	[Token(Token = "0x6000A9F")]
	[Address(RVA = "0x229C28", Offset = "0x229C28", VA = "0x229C28", Slot = "49")]
	public virtual void EnableTrailEffect(bool bEnable)
	{
	}

	[Token(Token = "0x6000AA0")]
	[Address(RVA = "0x229E04", Offset = "0x229E04", VA = "0x229E04", Slot = "50")]
	protected virtual void StopSoundOnHit()
	{
	}

	[Token(Token = "0x6000AA1")]
	[Address(RVA = "0x229E08", Offset = "0x229E08", VA = "0x229E08", Slot = "51")]
	public virtual void EnableGravity(bool bEnable)
	{
	}

	[Token(Token = "0x6000AA2")]
	[Address(RVA = "0x229E10", Offset = "0x229E10", VA = "0x229E10", Slot = "40")]
	public override Vector3 GetColliderCenterPosition()
	{
		return default;
	}
}
