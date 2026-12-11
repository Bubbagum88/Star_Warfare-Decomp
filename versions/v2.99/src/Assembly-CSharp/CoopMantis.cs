using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200014F")]
public class CoopMantis : Mantis
{
	[Token(Token = "0x2000150")]
	public enum TargetPointType
	{
		[Token(Token = "0x40007CB")]
		LEFT_MID,
		[Token(Token = "0x40007CC")]
		RIGHT_MID,
		[Token(Token = "0x40007CD")]
		LEFT_TOP,
		[Token(Token = "0x40007CE")]
		RIGHT_TOP,
		[Token(Token = "0x40007CF")]
		LEFT_BOTTOM,
		[Token(Token = "0x40007D0")]
		RIGHT_BOTTOM,
		[Token(Token = "0x40007D1")]
		NUM
	}

	[Token(Token = "0x40007A3")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState JOIN_START_FLY_STATE;

	[Token(Token = "0x40007A4")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState COOP_START_FLY_STATE;

	[Token(Token = "0x40007A5")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState COOP_FLY_STATE;

	[Token(Token = "0x40007A6")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState COOP_FLY_IDLE_STATE;

	[Token(Token = "0x40007A7")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState COOP_FLY_LASER_STATE;

	[Token(Token = "0x40007A8")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState COOP_FLY_SHOT_STATE;

	[Token(Token = "0x40007A9")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState COOP_FLY_START_DIVE_STATE;

	[Token(Token = "0x40007AA")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState COOP_FLY_DIVE_STATE;

	[Token(Token = "0x40007AB")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState COOP_FLY_DIVE_END_STATE;

	[Token(Token = "0x40007AC")]
	protected const float FLY_HEIGHT_PLATFORM = 8.5f;

	[Token(Token = "0x40007AD")]
	[FieldOffset(Offset = "0x360")]
	protected TargetPointType mCurrentPoint;

	[Token(Token = "0x40007AE")]
	[FieldOffset(Offset = "0x364")]
	protected TargetPointType mTargetPoint;

	[Token(Token = "0x40007AF")]
	[FieldOffset(Offset = "0x368")]
	protected CoopMantis mCoopMantis;

	[Token(Token = "0x40007B0")]
	[FieldOffset(Offset = "0x36C")]
	protected bool mIsInDefent;

	[Token(Token = "0x40007B1")]
	[FieldOffset(Offset = "0x370")]
	protected Collider mHitCheckCollider;

	[Token(Token = "0x40007B2")]
	[FieldOffset(Offset = "0x374")]
	protected GameObject defentObj;

	[Token(Token = "0x40007B3")]
	[FieldOffset(Offset = "0x378")]
	protected FadeInAlphaAnimationScript[] defentScript;

	[Token(Token = "0x40007B4")]
	[FieldOffset(Offset = "0x37C")]
	protected DefentOneByOneScript[] defentOnebyOneScript;

	[Token(Token = "0x40007B5")]
	[FieldOffset(Offset = "0x380")]
	protected Timer showDefentTimer;

	[Token(Token = "0x40007B6")]
	[FieldOffset(Offset = "0x384")]
	protected Vector3[] mTargetPoints;

	[Token(Token = "0x40007B7")]
	[FieldOffset(Offset = "0x388")]
	protected float mLastCoopFlyTime;

	[Token(Token = "0x40007B8")]
	[FieldOffset(Offset = "0x38C")]
	protected float mLastCoopIdleTime;

	[Token(Token = "0x40007B9")]
	[FieldOffset(Offset = "0x390")]
	protected float mLastDefentTime;

	[Token(Token = "0x40007BA")]
	[FieldOffset(Offset = "0x394")]
	protected float mCoopDiveDistance;

	[Token(Token = "0x40007BB")]
	[FieldOffset(Offset = "0x398")]
	protected float mMaxDoubleSingleTime;

	[Token(Token = "0x40007BC")]
	[FieldOffset(Offset = "0x39C")]
	protected float mMaxCoopIdleTime;

	[Token(Token = "0x40007BD")]
	[FieldOffset(Offset = "0x3A0")]
	protected float mMaxDefentTime;

	[Token(Token = "0x40007BE")]
	[FieldOffset(Offset = "0x3A4")]
	protected float mMaxCoopFlyTime;

	[Token(Token = "0x40007BF")]
	[FieldOffset(Offset = "0x3A8")]
	protected int mMaxCoopAttackTimes;

	[Token(Token = "0x40007C0")]
	[FieldOffset(Offset = "0x3AC")]
	protected int mMaxCoopDiveTimes;

	[Token(Token = "0x40007C1")]
	[FieldOffset(Offset = "0x3B0")]
	protected float mCoopHookSpeed;

	[Token(Token = "0x17000155")]
	[field: Token(Token = "0x40007C2")]
	[field: FieldOffset(Offset = "0x3B4")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7E08", Offset = "0x3C7E08")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7E08", Offset = "0x3C7E08")]
	public bool CanDive
	{
		[Token(Token = "0x6000931")]
		[Address(RVA = "0x262AB0", Offset = "0x262AB0", VA = "0x262AB0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7FA8", Offset = "0x3C7FA8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000932")]
		[Address(RVA = "0x262AB8", Offset = "0x262AB8", VA = "0x262AB8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7FB8", Offset = "0x3C7FB8")]
		set
		{
		}
	}

	[Token(Token = "0x17000156")]
	[field: Token(Token = "0x40007C3")]
	[field: FieldOffset(Offset = "0x3B8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7E3C", Offset = "0x3C7E3C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7E3C", Offset = "0x3C7E3C")]
	public int CoopAttackCount
	{
		[Token(Token = "0x6000933")]
		[Address(RVA = "0x262AC0", Offset = "0x262AC0", VA = "0x262AC0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7FC8", Offset = "0x3C7FC8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000934")]
		[Address(RVA = "0x262AC8", Offset = "0x262AC8", VA = "0x262AC8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7FD8", Offset = "0x3C7FD8")]
		set
		{
		}
	}

	[Token(Token = "0x17000157")]
	[field: Token(Token = "0x40007C4")]
	[field: FieldOffset(Offset = "0x3BC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7E70", Offset = "0x3C7E70")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7E70", Offset = "0x3C7E70")]
	public int CoopDiveCount
	{
		[Token(Token = "0x6000935")]
		[Address(RVA = "0x262AD0", Offset = "0x262AD0", VA = "0x262AD0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7FE8", Offset = "0x3C7FE8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000936")]
		[Address(RVA = "0x262AD8", Offset = "0x262AD8", VA = "0x262AD8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7FF8", Offset = "0x3C7FF8")]
		set
		{
		}
	}

	[Token(Token = "0x17000158")]
	[field: Token(Token = "0x40007C5")]
	[field: FieldOffset(Offset = "0x3C0")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7EA4", Offset = "0x3C7EA4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7EA4", Offset = "0x3C7EA4")]
	public bool NeedChangeToCoop
	{
		[Token(Token = "0x6000937")]
		[Address(RVA = "0x262AE0", Offset = "0x262AE0", VA = "0x262AE0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8008", Offset = "0x3C8008")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000938")]
		[Address(RVA = "0x262AE8", Offset = "0x262AE8", VA = "0x262AE8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8018", Offset = "0x3C8018")]
		set
		{
		}
	}

	[Token(Token = "0x17000159")]
	[field: Token(Token = "0x40007C6")]
	[field: FieldOffset(Offset = "0x3C1")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7ED8", Offset = "0x3C7ED8")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7ED8", Offset = "0x3C7ED8")]
	public bool NeedRageForCoopDead
	{
		[Token(Token = "0x6000939")]
		[Address(RVA = "0x262AF0", Offset = "0x262AF0", VA = "0x262AF0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8028", Offset = "0x3C8028")]
		get
		{
			return default;
		}
		[Token(Token = "0x600093A")]
		[Address(RVA = "0x262AF8", Offset = "0x262AF8", VA = "0x262AF8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8038", Offset = "0x3C8038")]
		set
		{
		}
	}

	[Token(Token = "0x1700015A")]
	[field: Token(Token = "0x40007C7")]
	[field: FieldOffset(Offset = "0x3C4")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7F0C", Offset = "0x3C7F0C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7F0C", Offset = "0x3C7F0C")]
	public string InitAniamtion
	{
		[Token(Token = "0x600093B")]
		[Address(RVA = "0x262B00", Offset = "0x262B00", VA = "0x262B00")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8048", Offset = "0x3C8048")]
		get
		{
			return null;
		}
		[Token(Token = "0x600093C")]
		[Address(RVA = "0x262B08", Offset = "0x262B08", VA = "0x262B08")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8058", Offset = "0x3C8058")]
		set
		{
		}
	}

	[Token(Token = "0x1700015B")]
	[field: Token(Token = "0x40007C8")]
	[field: FieldOffset(Offset = "0x3C8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7F40", Offset = "0x3C7F40")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7F40", Offset = "0x3C7F40")]
	public float InitIdleTime
	{
		[Token(Token = "0x600093D")]
		[Address(RVA = "0x262B10", Offset = "0x262B10", VA = "0x262B10")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8068", Offset = "0x3C8068")]
		get
		{
			return default;
		}
		[Token(Token = "0x600093E")]
		[Address(RVA = "0x262B18", Offset = "0x262B18", VA = "0x262B18")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8078", Offset = "0x3C8078")]
		set
		{
		}
	}

	[Token(Token = "0x1700015C")]
	[field: Token(Token = "0x40007C9")]
	[field: FieldOffset(Offset = "0x3CC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7F74", Offset = "0x3C7F74")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7F74", Offset = "0x3C7F74")]
	public float SeePlayerIdleTime
	{
		[Token(Token = "0x600093F")]
		[Address(RVA = "0x262B20", Offset = "0x262B20", VA = "0x262B20")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8088", Offset = "0x3C8088")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000940")]
		[Address(RVA = "0x262B28", Offset = "0x262B28", VA = "0x262B28")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8098", Offset = "0x3C8098")]
		set
		{
		}
	}

	[Token(Token = "0x1700015D")]
	public TargetPointType CoopTargetPoint
	{
		[Token(Token = "0x6000941")]
		[Address(RVA = "0x262B30", Offset = "0x262B30", VA = "0x262B30")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1700015E")]
	public float MaxCoopFlyTime
	{
		[Token(Token = "0x6000942")]
		[Address(RVA = "0x262B38", Offset = "0x262B38", VA = "0x262B38")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6000930")]
	[Address(RVA = "0x2629B8", Offset = "0x2629B8", VA = "0x2629B8")]
	public CoopMantis()
	{
	}

	[Token(Token = "0x6000943")]
	[Address(RVA = "0x262B40", Offset = "0x262B40", VA = "0x262B40", Slot = "55")]
	public virtual void SetDoubleSingleTimeNow()
	{
	}

	[Token(Token = "0x6000944")]
	[Address(RVA = "0x262B44", Offset = "0x262B44", VA = "0x262B44", Slot = "56")]
	public virtual float GetDoubleSingleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x6000945")]
	[Address(RVA = "0x262B4C", Offset = "0x262B4C", VA = "0x262B4C")]
	public void SetCoopIdleTimeNow()
	{
	}

	[Token(Token = "0x6000946")]
	[Address(RVA = "0x262B6C", Offset = "0x262B6C", VA = "0x262B6C")]
	public float GetCoopIdleDuration()
	{
		return default;
	}

	[Token(Token = "0x6000947")]
	[Address(RVA = "0x262B98", Offset = "0x262B98", VA = "0x262B98")]
	public void SetCoopFlyTimeNow()
	{
	}

	[Token(Token = "0x6000948")]
	[Address(RVA = "0x262BB8", Offset = "0x262BB8", VA = "0x262BB8")]
	public float GetCoopFlyDuration()
	{
		return default;
	}

	[Token(Token = "0x6000949")]
	[Address(RVA = "0x262BE4", Offset = "0x262BE4", VA = "0x262BE4")]
	public void SetDefentTimeNow()
	{
	}

	[Token(Token = "0x600094A")]
	[Address(RVA = "0x262C04", Offset = "0x262C04", VA = "0x262C04")]
	public float GetDefentDuration()
	{
		return default;
	}

	[Token(Token = "0x600094B")]
	[Address(RVA = "0x262C30", Offset = "0x262C30", VA = "0x262C30")]
	public void SetCoopMantis(CoopMantis enemy)
	{
	}

	[Token(Token = "0x600094C")]
	[Address(RVA = "0x262C38", Offset = "0x262C38", VA = "0x262C38")]
	public CoopMantis GetCoopMantis()
	{
		return null;
	}

	[Token(Token = "0x600094D")]
	[Address(RVA = "0x262C40", Offset = "0x262C40", VA = "0x262C40", Slot = "57")]
	public virtual void AddCashAndExp()
	{
	}

	[Token(Token = "0x600094E")]
	[Address(RVA = "0x262C44", Offset = "0x262C44", VA = "0x262C44")]
	public void SetTargetPoint(TargetPointType type)
	{
	}

	[Token(Token = "0x600094F")]
	[Address(RVA = "0x262D40", Offset = "0x262D40", VA = "0x262D40", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0x6000950")]
	[Address(RVA = "0x262D88", Offset = "0x262D88", VA = "0x262D88")]
	public void InitCoopAttackCount()
	{
	}

	[Token(Token = "0x6000951")]
	[Address(RVA = "0x262D94", Offset = "0x262D94", VA = "0x262D94")]
	public void DecreaseCoopAttackCount()
	{
	}

	[Token(Token = "0x6000952")]
	[Address(RVA = "0x262DA4", Offset = "0x262DA4", VA = "0x262DA4")]
	public void ClearCoopAttackCount()
	{
	}

	[Token(Token = "0x6000953")]
	[Address(RVA = "0x262DB0", Offset = "0x262DB0", VA = "0x262DB0")]
	public void InitCoopDiveCount()
	{
	}

	[Token(Token = "0x6000954")]
	[Address(RVA = "0x262DBC", Offset = "0x262DBC", VA = "0x262DBC")]
	public void DecreaseCoopDiveCount()
	{
	}

	[Token(Token = "0x6000955")]
	[Address(RVA = "0x262DCC", Offset = "0x262DCC", VA = "0x262DCC")]
	public void ClearCoopDiveCount()
	{
	}

	[Token(Token = "0x6000956")]
	[Address(RVA = "0x262DD8", Offset = "0x262DD8", VA = "0x262DD8")]
	public void SetCoopDiveAttackTargetPoint()
	{
	}

	[Token(Token = "0x6000957")]
	[Address(RVA = "0x262E30", Offset = "0x262E30", VA = "0x262E30")]
	public void SetCoopAttackTargetPoint(bool isLeftToTop)
	{
	}

	[Token(Token = "0x6000958")]
	[Address(RVA = "0x262EAC", Offset = "0x262EAC", VA = "0x262EAC", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x6000959")]
	[Address(RVA = "0x26399C", Offset = "0x26399C", VA = "0x26399C", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0x600095A")]
	[Address(RVA = "0x263A04", Offset = "0x263A04", VA = "0x263A04", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x600095B")]
	[Address(RVA = "0x263A78", Offset = "0x263A78", VA = "0x263A78", Slot = "53")]
	protected override void ChangeStateAfterHit()
	{
	}

	[Token(Token = "0x600095C")]
	[Address(RVA = "0x263AD4", Offset = "0x263AD4", VA = "0x263AD4")]
	public void StartFlyHigh()
	{
	}

	[Token(Token = "0x600095D")]
	[Address(RVA = "0x263B84", Offset = "0x263B84", VA = "0x263B84")]
	public void FlyUpHigh()
	{
	}

	[Token(Token = "0x600095E")]
	[Address(RVA = "0x263D80", Offset = "0x263D80", VA = "0x263D80")]
	public byte GoToTargetPoint()
	{
		return default;
	}

	[Token(Token = "0x600095F")]
	[Address(RVA = "0x26400C", Offset = "0x26400C", VA = "0x26400C")]
	public void CoopFly()
	{
	}

	[Token(Token = "0x6000960")]
	[Address(RVA = "0x2641F0", Offset = "0x2641F0", VA = "0x2641F0")]
	public bool CloseToTargetPoint()
	{
		return default;
	}

	[Token(Token = "0x6000961")]
	[Address(RVA = "0x264340", Offset = "0x264340", VA = "0x264340", Slot = "20")]
	public override void OnIdle()
	{
	}

	[Token(Token = "0x6000962")]
	[Address(RVA = "0x265410", Offset = "0x265410", VA = "0x265410", Slot = "58")]
	public virtual void CoopFlyIdle()
	{
	}

	[Token(Token = "0x6000963")]
	[Address(RVA = "0x265414", Offset = "0x265414", VA = "0x265414", Slot = "52")]
	public override void FlyIdle()
	{
	}

	[Token(Token = "0x6000964")]
	[Address(RVA = "0x2663A0", Offset = "0x2663A0", VA = "0x2663A0")]
	public void CoopFlyShot()
	{
	}

	[Token(Token = "0x6000965")]
	[Address(RVA = "0x2669A0", Offset = "0x2669A0", VA = "0x2669A0")]
	public void CoopFlyLaserStart()
	{
	}

	[Token(Token = "0x6000966")]
	[Address(RVA = "0x266D08", Offset = "0x266D08", VA = "0x266D08")]
	public void OnCoopDive()
	{
	}

	[Token(Token = "0x6000967")]
	[Address(RVA = "0x266E84", Offset = "0x266E84", VA = "0x266E84")]
	public void LookAtTargetPoint()
	{
	}

	[Token(Token = "0x6000968")]
	[Address(RVA = "0x266F7C", Offset = "0x266F7C", VA = "0x266F7C")]
	protected void OnTouchPlayer()
	{
	}

	[Token(Token = "0x6000969")]
	[Address(RVA = "0x266FA4", Offset = "0x266FA4", VA = "0x266FA4", Slot = "54")]
	public override void OnRage()
	{
	}

	[Token(Token = "0x600096A")]
	[Address(RVA = "0x266FE0", Offset = "0x266FE0", VA = "0x266FE0", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x600096B")]
	[Address(RVA = "0x267608", Offset = "0x267608", VA = "0x267608", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0x600096C")]
	[Address(RVA = "0x267AD8", Offset = "0x267AD8", VA = "0x267AD8", Slot = "39")]
	public override bool NeedShowDefent()
	{
		return default;
	}

	[Token(Token = "0x600096D")]
	[Address(RVA = "0x267AE0", Offset = "0x267AE0", VA = "0x267AE0", Slot = "46")]
	public override void TouchPlayer()
	{
	}

	[Token(Token = "0x600096E")]
	[Address(RVA = "0x267D90", Offset = "0x267D90", VA = "0x267D90")]
	public void RageForCoopDead()
	{
	}

	[Token(Token = "0x600096F")]
	[Address(RVA = "0x267D9C", Offset = "0x267D9C", VA = "0x267D9C", Slot = "59")]
	public virtual void EnableWallDefent()
	{
	}

	[Token(Token = "0x6000970")]
	[Address(RVA = "0x267DA0", Offset = "0x267DA0", VA = "0x267DA0", Slot = "60")]
	public virtual void DisableWallDefent()
	{
	}

	[Token(Token = "0x6000971")]
	[Address(RVA = "0x2635F8", Offset = "0x2635F8", VA = "0x2635F8")]
	public void CreateDefent()
	{
	}

	[Token(Token = "0x6000972")]
	[Address(RVA = "0x2674EC", Offset = "0x2674EC", VA = "0x2674EC")]
	public void ShowDefent()
	{
	}

	[Token(Token = "0x6000973")]
	[Address(RVA = "0x267DA4", Offset = "0x267DA4", VA = "0x267DA4")]
	public void EnableHitCollider()
	{
	}
}
