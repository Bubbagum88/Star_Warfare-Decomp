using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public abstract class EnemyBoss : Enemy
{
	[Token(Token = "0x0")]
	public enum MindState
	{
		[Token(Token = "0x0")]
		NORMAL,
		[Token(Token = "0x0")]
		RAGE
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static EnemyState INIT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1EB")]
	protected bool enableGravity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1EC")]
	protected GameObject leftArmTrail;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1F0")]
	protected GameObject rightArmTrail;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1F4")]
	protected Collider bodyCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1F8")]
	protected Collider flyBodyCollider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1FC")]
	protected GameObject shadow;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x200")]
	protected GameObject[] trails;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x204")]
	protected GameObject bipObject;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x208")]
	protected Vector3 targetToLookAt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x214")]
	protected Vector3 deltaPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x220")]
	protected int maxDeltaCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x224")]
	protected int currentDeltaCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x228")]
	protected float maxTurnRadian;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x22C")]
	protected bool canShot;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x22D")]
	protected bool hasShadow;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x230")]
	protected Vector3 areaCenter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x23C")]
	protected float areaRadius;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x240")]
	protected float maxOverRushDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x244")]
	protected Timer walkAudioTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x248")]
	protected Timer touchtimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24C")]
	protected Timer firetimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x250")]
	protected Timer criticalTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x254")]
	protected string walkAudioName;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x258")]
	protected MindState mindState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x25C")]
	protected float[] maxCatchingTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x260")]
	protected float lastCatchingTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x264")]
	protected float hpPercentagePerHit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x268")]
	protected int hitTimesForRage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x26C")]
	protected int currentHitTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x270")]
	protected float attackDetectionAngle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x274")]
	protected float turnSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x278")]
	protected float upSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x27C")]
	protected float downSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x280")]
	protected float groupAttackDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x284")]
	protected float touchKnockSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x288")]
	protected int attackCount;

	[Token(Token = "0x0")]
	public bool CanShot
	{
		[Token(Token = "0x9DB")]
		[Address(RVA = "0x11D378", Offset = "0x11D378", VA = "0x121378")]
		get
		{
			return default;
		}
		[Token(Token = "0x9DC")]
		[Address(RVA = "0x11D380", Offset = "0x11D380", VA = "0x121380")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float MaxCatchingTime
	{
		[Token(Token = "0x9DD")]
		[Address(RVA = "0x11D388", Offset = "0x11D388", VA = "0x121388")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float GroupAttackDistance
	{
		[Token(Token = "0x9DE")]
		[Address(RVA = "0x11D3B0", Offset = "0x11D3B0", VA = "0x1213B0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x9D9")]
	[Address(RVA = "0x11D21C", Offset = "0x11D21C", VA = "0x12121C")]
	protected EnemyBoss()
	{
	}

	[Token(Token = "0x9DF")]
	[Address(RVA = "0x11D3B8", Offset = "0x11D3B8", VA = "0x1213B8")]
	public void SetCatchingTimeNow()
	{
	}

	[Token(Token = "0x9E0")]
	[Address(RVA = "0x11D3CC", Offset = "0x11D3CC", VA = "0x1213CC")]
	public float GetCatchingration()
	{
		return default;
	}

	[Token(Token = "0x9E1")]
	[Address(RVA = "0x11D3EC", Offset = "0x11D3EC", VA = "0x1213EC")]
	public void IncreaseAttackCount()
	{
	}

	[Token(Token = "0x9E2")]
	[Address(RVA = "0x11D3F8", Offset = "0x11D3F8", VA = "0x1213F8")]
	public int GetAttackCount()
	{
		return default;
	}

	[Token(Token = "0x9E3")]
	[Address(RVA = "0x11D400", Offset = "0x11D400", VA = "0x121400")]
	public void ResetAttackCount()
	{
	}

	[Token(Token = "0x9E4")]
	[Address(RVA = "0x11D408", Offset = "0x11D408", VA = "0x121408", Slot = "41")]
	protected virtual bool GetHitPoint(out Vector3 hitPoint)
	{
		return default;
	}

	[Token(Token = "0x9E5")]
	[Address(RVA = "0x11D8F8", Offset = "0x11D8F8", VA = "0x1218F8")]
	protected bool GetHitResponsePoint(out Vector3 hitPoint)
	{
		return default;
	}

	[Token(Token = "0x9E6")]
	[Address(RVA = "0x11E0D4", Offset = "0x11E0D4", VA = "0x1220D4", Slot = "42")]
	public virtual void InitBossLevelTime()
	{
	}

	[Token(Token = "0x9E7")]
	[Address(RVA = "0x11E0E8", Offset = "0x11E0E8", VA = "0x1220E8")]
	public bool NeedRage()
	{
		return default;
	}

	[Token(Token = "0x9E8")]
	[Address(RVA = "0x11E134", Offset = "0x11E134", VA = "0x122134")]
	public float GetPlayerHorizontalAbsAngle()
	{
		return default;
	}

	[Token(Token = "0x9E9")]
	[Address(RVA = "0x11E1D4", Offset = "0x11E1D4", VA = "0x1221D4")]
	public float GetPlayerHorizontalAngle()
	{
		return default;
	}

	[Token(Token = "0x9EA")]
	[Address(RVA = "0x11E2B8", Offset = "0x11E2B8", VA = "0x1222B8")]
	public float GetTargetHorizontalAngle()
	{
		return default;
	}

	[Token(Token = "0x9EB")]
	[Address(RVA = "0x11E390", Offset = "0x11E390", VA = "0x122390")]
	public void EnableLeftArmTrail(bool bEnable)
	{
	}

	[Token(Token = "0x9EC")]
	[Address(RVA = "0x11E3F4", Offset = "0x11E3F4", VA = "0x1223F4")]
	public void EnableRightArmTrail(bool bEnable)
	{
	}

	[Token(Token = "0x9ED")]
	[Address(RVA = "0x11E458", Offset = "0x11E458", VA = "0x122458", Slot = "43")]
	protected virtual void loadParameters()
	{
	}

	[Token(Token = "0x9EE")]
	[Address(RVA = "0x11E45C", Offset = "0x11E45C", VA = "0x12245C", Slot = "12")]
	public override void Init(GameObject gObject)
	{
	}

	[Token(Token = "0x9EF")]
	[Address(RVA = "0x11E6E8", Offset = "0x11E6E8", VA = "0x1226E8", Slot = "44")]
	public virtual bool NearGround()
	{
		return default;
	}

	[Token(Token = "0x9F0")]
	[Address(RVA = "0x11E6EC", Offset = "0x11E6EC", VA = "0x1226EC", Slot = "45")]
	public virtual bool isFlying()
	{
		return default;
	}

	[Token(Token = "0x9F1")]
	[Address(RVA = "0x11E6F0", Offset = "0x11E6F0", VA = "0x1226F0")]
	public void SetDir(Vector3 dir)
	{
	}

	[Token(Token = "0x9F2")]
	[Address(RVA = "0x11E6FC", Offset = "0x11E6FC", VA = "0x1226FC")]
	public Vector3 GetDir()
	{
		return default;
	}

	[Token(Token = "0x9F3")]
	[Address(RVA = "0x11E70C", Offset = "0x11E70C", VA = "0x12270C")]
	public void PlaySound(string name)
	{
	}

	[Token(Token = "0x9F4")]
	[Address(RVA = "0x11E758", Offset = "0x11E758", VA = "0x122758")]
	public void PlaySoundSingle(string name)
	{
	}

	[Token(Token = "0x9F5")]
	[Address(RVA = "0x11E7A4", Offset = "0x11E7A4", VA = "0x1227A4")]
	public void StopSound(string name)
	{
	}

	[Token(Token = "0x9F6")]
	[Address(RVA = "0x11E7C8", Offset = "0x11E7C8", VA = "0x1227C8", Slot = "46")]
	public virtual void TouchPlayer()
	{
	}

	[Token(Token = "0x9F7")]
	[Address(RVA = "0x11E998", Offset = "0x11E998", VA = "0x122998", Slot = "47")]
	public virtual bool CanTurn()
	{
		return default;
	}

	[Token(Token = "0x9F8")]
	[Address(RVA = "0x11E99C", Offset = "0x11E99C", VA = "0x12299C", Slot = "48")]
	public virtual bool NeedMoveDown()
	{
		return default;
	}

	[Token(Token = "0x9F9")]
	[Address(RVA = "0x11E9A0", Offset = "0x11E9A0", VA = "0x1229A0", Slot = "25")]
	public override void FindNewTarget()
	{
	}

	[Token(Token = "0x9FA")]
	[Address(RVA = "0x11E9BC", Offset = "0x11E9BC", VA = "0x1229BC", Slot = "35")]
	public override void DoShoutAudio()
	{
	}

	[Token(Token = "0x9FB")]
	[Address(RVA = "0x11E9C0", Offset = "0x11E9C0", VA = "0x1229C0", Slot = "36")]
	public override void DoLogic(float deltaTime)
	{
	}

	[Token(Token = "0x9FC")]
	[Address(RVA = "0x11EEF8", Offset = "0x11EEF8", VA = "0x122EF8", Slot = "30")]
	public override void FindPath()
	{
	}

	[Token(Token = "0x9FD")]
	[Address(RVA = "0x11EEFC", Offset = "0x11EEFC", VA = "0x122EFC", Slot = "34")]
	public override void DoMove(float deltaTime)
	{
	}

	[Token(Token = "0x9FE")]
	[Address(RVA = "0x11F004", Offset = "0x11F004", VA = "0x123004", Slot = "22")]
	public override void LookAtPoint(Vector3 targetPoint)
	{
	}

	[Token(Token = "0x9FF")]
	[Address(RVA = "0x11F0C8", Offset = "0x11F0C8", VA = "0x1230C8", Slot = "4")]
	public override bool CouldEnterAttackState()
	{
		return default;
	}

	[Token(Token = "0xA00")]
	[Address(RVA = "0x11F0CC", Offset = "0x11F0CC", VA = "0x1230CC", Slot = "10")]
	public override void UpdatePosition(Vector3 position)
	{
	}

	[Token(Token = "0xA01")]
	[Address(RVA = "0x11F18C", Offset = "0x11F18C", VA = "0x12318C", Slot = "49")]
	public virtual void EnableTrailEffect(bool bEnable)
	{
	}

	[Token(Token = "0xA02")]
	[Address(RVA = "0x11F284", Offset = "0x11F284", VA = "0x123284", Slot = "50")]
	protected virtual void StopSoundOnHit()
	{
	}

	[Token(Token = "0xA03")]
	[Address(RVA = "0x11F288", Offset = "0x11F288", VA = "0x123288", Slot = "51")]
	public virtual void EnableGravity(bool bEnable)
	{
	}

	[Token(Token = "0xA04")]
	[Address(RVA = "0x11F290", Offset = "0x11F290", VA = "0x123290", Slot = "40")]
	public override Vector3 GetColliderCenterPosition()
	{
		return default;
	}
}
