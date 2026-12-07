using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class CoopMantis : Mantis
{
	[Token(Token = "0x0")]
	public enum TargetPointType
	{
		[Token(Token = "0x0")]
		LEFT_MID,
		[Token(Token = "0x0")]
		RIGHT_MID,
		[Token(Token = "0x0")]
		LEFT_TOP,
		[Token(Token = "0x0")]
		RIGHT_TOP,
		[Token(Token = "0x0")]
		LEFT_BOTTOM,
		[Token(Token = "0x0")]
		RIGHT_BOTTOM,
		[Token(Token = "0x0")]
		NUM
	}

	[Token(Token = "0x0")]
	protected const float FLY_HEIGHT_PLATFORM = 8.5f;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState JOIN_START_FLY_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static EnemyState COOP_START_FLY_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static EnemyState COOP_FLY_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static EnemyState COOP_FLY_IDLE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static EnemyState COOP_FLY_LASER_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public static EnemyState COOP_FLY_SHOT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public static EnemyState COOP_FLY_START_DIVE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public static EnemyState COOP_FLY_DIVE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public static EnemyState COOP_FLY_DIVE_END_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x358")]
	protected TargetPointType mCurrentPoint;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x35C")]
	protected TargetPointType mTargetPoint;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x360")]
	protected CoopMantis mCoopMantis;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x364")]
	protected bool mIsInDefent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x368")]
	protected Collider mHitCheckCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x36C")]
	protected GameObject defentObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x370")]
	protected FadeInAlphaAnimationScript[] defentScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x374")]
	protected DefentOneByOneScript[] defentOnebyOneScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x378")]
	protected Timer showDefentTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x37C")]
	protected Vector3[] mTargetPoints;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x380")]
	protected float mLastCoopFlyTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x384")]
	protected float mLastCoopIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x388")]
	protected float mLastDefentTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38C")]
	protected float mCoopDiveDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x390")]
	protected float mMaxDoubleSingleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x394")]
	protected float mMaxCoopIdleTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x398")]
	protected float mMaxDefentTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x39C")]
	protected float mMaxCoopFlyTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3A0")]
	protected int mMaxCoopAttackTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3A4")]
	protected int mMaxCoopDiveTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3A8")]
	protected float mCoopHookSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private static Dictionary<string, int> _003C_003Ef__switch_0024map0;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x3AC")]
	public bool CanDive
	{
		[Token(Token = "0x893")]
		[Address(RVA = "0x1086A4", Offset = "0x1086A4", VA = "0x10C6A4")]
		get
		{
			return default;
		}
		[Token(Token = "0x894")]
		[Address(RVA = "0x105630", Offset = "0x105630", VA = "0x109630")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x3B0")]
	public int CoopAttackCount
	{
		[Token(Token = "0x895")]
		[Address(RVA = "0x105660", Offset = "0x105660", VA = "0x109660")]
		get
		{
			return default;
		}
		[Token(Token = "0x896")]
		[Address(RVA = "0x1086AC", Offset = "0x1086AC", VA = "0x10C6AC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x3B4")]
	public int CoopDiveCount
	{
		[Token(Token = "0x897")]
		[Address(RVA = "0x105658", Offset = "0x105658", VA = "0x109658")]
		get
		{
			return default;
		}
		[Token(Token = "0x898")]
		[Address(RVA = "0x1086B4", Offset = "0x1086B4", VA = "0x10C6B4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x3B8")]
	public bool NeedChangeToCoop
	{
		[Token(Token = "0x899")]
		[Address(RVA = "0x105CB8", Offset = "0x105CB8", VA = "0x109CB8")]
		get
		{
			return default;
		}
		[Token(Token = "0x89A")]
		[Address(RVA = "0x1086BC", Offset = "0x1086BC", VA = "0x10C6BC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x3B9")]
	public bool NeedRageForCoopDead
	{
		[Token(Token = "0x89B")]
		[Address(RVA = "0x1086C4", Offset = "0x1086C4", VA = "0x10C6C4")]
		get
		{
			return default;
		}
		[Token(Token = "0x89C")]
		[Address(RVA = "0x1086CC", Offset = "0x1086CC", VA = "0x10C6CC")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x3BC")]
	public string InitAniamtion
	{
		[Token(Token = "0x89D")]
		[Address(RVA = "0x1086D4", Offset = "0x1086D4", VA = "0x10C6D4")]
		get
		{
			return null;
		}
		[Token(Token = "0x89E")]
		[Address(RVA = "0x1049A0", Offset = "0x1049A0", VA = "0x1089A0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x3C0")]
	public float InitIdleTime
	{
		[Token(Token = "0x89F")]
		[Address(RVA = "0x1086DC", Offset = "0x1086DC", VA = "0x10C6DC")]
		get
		{
			return default;
		}
		[Token(Token = "0x8A0")]
		[Address(RVA = "0x1049A8", Offset = "0x1049A8", VA = "0x1089A8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x3C4")]
	public float SeePlayerIdleTime
	{
		[Token(Token = "0x8A1")]
		[Address(RVA = "0x1086E4", Offset = "0x1086E4", VA = "0x10C6E4")]
		get
		{
			return default;
		}
		[Token(Token = "0x8A2")]
		[Address(RVA = "0x1049B0", Offset = "0x1049B0", VA = "0x1089B0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public TargetPointType CoopTargetPoint
	{
		[Token(Token = "0x8A3")]
		[Address(RVA = "0x1086EC", Offset = "0x1086EC", VA = "0x10C6EC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float MaxCoopFlyTime
	{
		[Token(Token = "0x8A4")]
		[Address(RVA = "0x1086F4", Offset = "0x1086F4", VA = "0x10C6F4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x891")]
	[Address(RVA = "0x103F3C", Offset = "0x103F3C", VA = "0x107F3C")]
	public CoopMantis()
	{
	}

	[Token(Token = "0x8A5")]
	[Address(RVA = "0x1086FC", Offset = "0x1086FC", VA = "0x10C6FC", Slot = "55")]
	public virtual void SetDoubleSingleTimeNow()
	{
	}

	[Token(Token = "0x8A6")]
	[Address(RVA = "0x108700", Offset = "0x108700", VA = "0x10C700", Slot = "56")]
	public virtual float GetDoubleSingleTimeDuration()
	{
		return default;
	}

	[Token(Token = "0x8A7")]
	[Address(RVA = "0x108704", Offset = "0x108704", VA = "0x10C704")]
	public void SetCoopIdleTimeNow()
	{
	}

	[Token(Token = "0x8A8")]
	[Address(RVA = "0x105638", Offset = "0x105638", VA = "0x109638")]
	public float GetCoopIdleDuration()
	{
		return default;
	}

	[Token(Token = "0x8A9")]
	[Address(RVA = "0x108718", Offset = "0x108718", VA = "0x10C718")]
	public void SetCoopFlyTimeNow()
	{
	}

	[Token(Token = "0x8AA")]
	[Address(RVA = "0x10872C", Offset = "0x10872C", VA = "0x10C72C")]
	public float GetCoopFlyDuration()
	{
		return default;
	}

	[Token(Token = "0x8AB")]
	[Address(RVA = "0x10874C", Offset = "0x10874C", VA = "0x10C74C")]
	public void SetDefentTimeNow()
	{
	}

	[Token(Token = "0x8AC")]
	[Address(RVA = "0x108760", Offset = "0x108760", VA = "0x10C760")]
	public float GetDefentDuration()
	{
		return default;
	}

	[Token(Token = "0x8AD")]
	[Address(RVA = "0x108780", Offset = "0x108780", VA = "0x10C780")]
	public void SetCoopMantis(CoopMantis enemy)
	{
	}

	[Token(Token = "0x8AE")]
	[Address(RVA = "0x108788", Offset = "0x108788", VA = "0x10C788")]
	public CoopMantis GetCoopMantis()
	{
		return null;
	}

	[Token(Token = "0x8AF")]
	[Address(RVA = "0x108790", Offset = "0x108790", VA = "0x10C790", Slot = "57")]
	public virtual void AddCashAndExp()
	{
	}

	[Token(Token = "0x8B0")]
	[Address(RVA = "0x105298", Offset = "0x105298", VA = "0x109298")]
	public void SetTargetPoint(TargetPointType type)
	{
	}

	[Token(Token = "0x8B1")]
	[Address(RVA = "0x108794", Offset = "0x108794", VA = "0x10C794", Slot = "42")]
	public override void InitBossLevelTime()
	{
	}

	[Token(Token = "0x8B2")]
	[Address(RVA = "0x1087C8", Offset = "0x1087C8", VA = "0x10C7C8")]
	public void InitCoopAttackCount()
	{
	}

	[Token(Token = "0x8B3")]
	[Address(RVA = "0x1087D4", Offset = "0x1087D4", VA = "0x10C7D4")]
	public void DecreaseCoopAttackCount()
	{
	}

	[Token(Token = "0x8B4")]
	[Address(RVA = "0x1087E0", Offset = "0x1087E0", VA = "0x10C7E0")]
	public void ClearCoopAttackCount()
	{
	}

	[Token(Token = "0x8B5")]
	[Address(RVA = "0x1087E8", Offset = "0x1087E8", VA = "0x10C7E8")]
	public void InitCoopDiveCount()
	{
	}

	[Token(Token = "0x8B6")]
	[Address(RVA = "0x1087F4", Offset = "0x1087F4", VA = "0x10C7F4")]
	public void DecreaseCoopDiveCount()
	{
	}

	[Token(Token = "0x8B7")]
	[Address(RVA = "0x108800", Offset = "0x108800", VA = "0x10C800")]
	public void ClearCoopDiveCount()
	{
	}

	[Token(Token = "0x8B8")]
	[Address(RVA = "0x108808", Offset = "0x108808", VA = "0x10C808")]
	public void SetCoopDiveAttackTargetPoint()
	{
	}

	[Token(Token = "0x8B9")]
	[Address(RVA = "0x108834", Offset = "0x108834", VA = "0x10C834")]
	public void SetCoopAttackTargetPoint(bool isLeftToTop)
	{
	}

	[Token(Token = "0x8BA")]
	[Address(RVA = "0x104294", Offset = "0x104294", VA = "0x108294", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x8BB")]
	[Address(RVA = "0x104944", Offset = "0x104944", VA = "0x108944", Slot = "43")]
	protected override void loadParameters()
	{
	}

	[Token(Token = "0x8BC")]
	[Address(RVA = "0x108AD0", Offset = "0x108AD0", VA = "0x10CAD0", Slot = "31")]
	public override void OnDead()
	{
	}

	[Token(Token = "0x8BD")]
	[Address(RVA = "0x108B00", Offset = "0x108B00", VA = "0x10CB00", Slot = "53")]
	protected override void ChangeStateAfterHit()
	{
	}

	[Token(Token = "0x8BE")]
	[Address(RVA = "0x108B38", Offset = "0x108B38", VA = "0x10CB38")]
	public void StartFlyHigh()
	{
	}

	[Token(Token = "0x8BF")]
	[Address(RVA = "0x108BA8", Offset = "0x108BA8", VA = "0x10CBA8")]
	public void FlyUpHigh()
	{
	}

	[Token(Token = "0x8C0")]
	[Address(RVA = "0x108C84", Offset = "0x108C84", VA = "0x10CC84")]
	public byte GoToTargetPoint()
	{
		return default;
	}

	[Token(Token = "0x8C1")]
	[Address(RVA = "0x108DF4", Offset = "0x108DF4", VA = "0x10CDF4")]
	public void CoopFly()
	{
	}

	[Token(Token = "0x8C2")]
	[Address(RVA = "0x108EFC", Offset = "0x108EFC", VA = "0x10CEFC")]
	public bool CloseToTargetPoint()
	{
		return default;
	}

	[Token(Token = "0x8C3")]
	[Address(RVA = "0x108FA0", Offset = "0x108FA0", VA = "0x10CFA0", Slot = "20")]
	public override void OnIdle()
	{
	}

	[Token(Token = "0x8C4")]
	[Address(RVA = "0x109E28", Offset = "0x109E28", VA = "0x10DE28", Slot = "58")]
	public virtual void CoopFlyIdle()
	{
	}

	[Token(Token = "0x8C5")]
	[Address(RVA = "0x109E2C", Offset = "0x109E2C", VA = "0x10DE2C", Slot = "52")]
	public override void FlyIdle()
	{
	}

	[Token(Token = "0x8C6")]
	[Address(RVA = "0x10A834", Offset = "0x10A834", VA = "0x10E834")]
	public void CoopFlyShot()
	{
	}

	[Token(Token = "0x8C7")]
	[Address(RVA = "0x10AC28", Offset = "0x10AC28", VA = "0x10EC28")]
	public void CoopFlyLaserStart()
	{
	}

	[Token(Token = "0x8C8")]
	[Address(RVA = "0x10AE10", Offset = "0x10AE10", VA = "0x10EE10")]
	public void OnCoopDive()
	{
	}

	[Token(Token = "0x8C9")]
	[Address(RVA = "0x10AED0", Offset = "0x10AED0", VA = "0x10EED0")]
	public void LookAtTargetPoint()
	{
	}

	[Token(Token = "0x8CA")]
	[Address(RVA = "0x10AF8C", Offset = "0x10AF8C", VA = "0x10EF8C")]
	protected void OnTouchPlayer()
	{
	}

	[Token(Token = "0x8CB")]
	[Address(RVA = "0x10AFA8", Offset = "0x10AFA8", VA = "0x10EFA8", Slot = "54")]
	public override void OnRage()
	{
	}

	[Token(Token = "0x8CC")]
	[Address(RVA = "0x10AFD4", Offset = "0x10AFD4", VA = "0x10EFD4", Slot = "17")]
	public override void OnHit(DamageProperty dp)
	{
	}

	[Token(Token = "0x8CD")]
	[Address(RVA = "0x10B3F4", Offset = "0x10B3F4", VA = "0x10F3F4", Slot = "18")]
	public override void OnHitResponse()
	{
	}

	[Token(Token = "0x8CE")]
	[Address(RVA = "0x10B71C", Offset = "0x10B71C", VA = "0x10F71C", Slot = "39")]
	public override bool NeedShowDefent()
	{
		return default;
	}

	[Token(Token = "0x8CF")]
	[Address(RVA = "0x10B724", Offset = "0x10B724", VA = "0x10F724", Slot = "46")]
	public override void TouchPlayer()
	{
	}

	[Token(Token = "0x8D0")]
	[Address(RVA = "0x10BAD4", Offset = "0x10BAD4", VA = "0x10FAD4")]
	public void RageForCoopDead()
	{
	}

	[Token(Token = "0x8D1")]
	[Address(RVA = "0x10BADC", Offset = "0x10BADC", VA = "0x10FADC", Slot = "59")]
	public virtual void EnableWallDefent()
	{
	}

	[Token(Token = "0x8D2")]
	[Address(RVA = "0x10BAE0", Offset = "0x10BAE0", VA = "0x10FAE0", Slot = "60")]
	public virtual void DisableWallDefent()
	{
	}

	[Token(Token = "0x8D3")]
	[Address(RVA = "0x108874", Offset = "0x108874", VA = "0x10C874")]
	public void CreateDefent()
	{
	}

	[Token(Token = "0x8D4")]
	[Address(RVA = "0x10B32C", Offset = "0x10B32C", VA = "0x10F32C")]
	public void ShowDefent()
	{
	}

	[Token(Token = "0x8D5")]
	[Address(RVA = "0x10BAE4", Offset = "0x10BAE4", VA = "0x10FAE4")]
	public void EnableHitCollider()
	{
	}
}
