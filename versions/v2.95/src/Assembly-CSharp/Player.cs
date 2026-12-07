using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Player
{
	[Token(Token = "0x0")]
	protected const float SLOW_DOWN_EFFECT = 0.7f;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static PlayerState IDLE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static PlayerState RUN_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public static PlayerState GETHURT_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public static PlayerState ATTACK_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public static PlayerState DEAD_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public static PlayerState KNOCKED_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public static PlayerState GRAVITY_FORCE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public static PlayerState WIN_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public static PlayerState LOSE_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public static PlayerState WAIT_REBIRTH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public static PlayerState WAIT_VS_REBIRTH_STATE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected GameObject playerObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected Transform playerTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected CharacterController cc;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int userID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected byte seatID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected Weapon weapon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected List<Weapon> weaponList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected Timer lastUpdateNearestPointTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected UserState userState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected float speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public byte bagNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected int currentBagIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected GameObject defentObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected FadeInAlphaAnimationScript[] defentScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected DefentOneByOneScript[] defentOnebyOneScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected Timer showDefentTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected PlayerSkill playerSkill;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected float speedBooth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected Transform mSpine;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected Transform mHead;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected Transform mWeapon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected AimArm[] mArms;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected IK1JointAnalytic ikSolver;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected GameObject[] powerObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected Timer[] powerTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected Timer[] powerCDTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected GameObject itemAssistEffectObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	protected int monsterCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	protected int bonusCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	protected int pickupCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	protected int bossCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	protected int bossMithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	protected int exp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected int combo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	protected Timer comboTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	protected float teleportStartFadeTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	protected bool bStartFade;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	protected int initEnegy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	protected int pickupEnegy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	protected int maxCombo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	protected float knockedSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	protected Vector3 mGravityForceTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	protected float mStartGravityForceTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	protected List<AssistItem> assistItems;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	protected GameObject chuangsongObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	protected string name;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	protected bool isSpecialWinIdle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC9")]
	protected bool winSpecialFinish;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xCC")]
	protected int lastAssistItemCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD0")]
	protected Timer rebirthTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD4")]
	protected Timer deadAnimationTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD8")]
	protected Timer winAnimationTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xDC")]
	protected Timer vsRebirthTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE0")]
	protected Timer lastBloodEffectTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE4")]
	protected int runningPhase;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE8")]
	protected bool mIsSlowDown;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xEC")]
	protected Timer mSlowDownTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xF0")]
	protected Timer mAimTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xF4")]
	protected bool mAim;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xF5")]
	public bool isAiming;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xF8")]
	protected GameObject mTrackEffectObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xFC")]
	protected GameObject mSlowDownEffectObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x100")]
	protected AlphaAnimationScript bagAlphaAnimationScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x104")]
	protected UVOffsetScript bagUVOffsetScript;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x108")]
	protected Dictionary<byte, TrackingGrenadeScript> trackingGrenadeDic;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10C")]
	protected Dictionary<byte, FlyGrenadeShotScript> flyGrenadeDic;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x110")]
	protected GameObject mGravityForceBallObj;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x114")]
	protected GameObject mGravityForceBeamObj;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x118")]
	public PlayerState State
	{
		[Token(Token = "0x4B1")]
		[Address(RVA = "0x66C68", Offset = "0x66C68", VA = "0x6AC68")]
		get
		{
			return null;
		}
		[Token(Token = "0x4B2")]
		[Address(RVA = "0x71358", Offset = "0x71358", VA = "0x75358")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x11C")]
	public InputController inputController
	{
		[Token(Token = "0x4B3")]
		[Address(RVA = "0x66C60", Offset = "0x66C60", VA = "0x6AC60")]
		get
		{
			return null;
		}
		[Token(Token = "0x4B4")]
		[Address(RVA = "0x71360", Offset = "0x71360", VA = "0x75360")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x120")]
	public WayPoint NearestPoint
	{
		[Token(Token = "0x4B5")]
		[Address(RVA = "0x71368", Offset = "0x71368", VA = "0x75368")]
		get
		{
			return null;
		}
		[Token(Token = "0x4B6")]
		[Address(RVA = "0x71370", Offset = "0x71370", VA = "0x75370")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x124")]
	public int Hp
	{
		[Token(Token = "0x4B7")]
		[Address(RVA = "0x6F340", Offset = "0x6F340", VA = "0x73340")]
		get
		{
			return default;
		}
		[Token(Token = "0x4B8")]
		[Address(RVA = "0x6A0B0", Offset = "0x6A0B0", VA = "0x6E0B0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x128")]
	public int MaxHp
	{
		[Token(Token = "0x4B9")]
		[Address(RVA = "0x6A0A0", Offset = "0x6A0A0", VA = "0x6E0A0")]
		get
		{
			return default;
		}
		[Token(Token = "0x4BA")]
		[Address(RVA = "0x6A0A8", Offset = "0x6A0A8", VA = "0x6E0A8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x12C")]
	public bool NeverGotHit
	{
		[Token(Token = "0x4BB")]
		[Address(RVA = "0x71378", Offset = "0x71378", VA = "0x75378")]
		get
		{
			return default;
		}
		[Token(Token = "0x4BC")]
		[Address(RVA = "0x71380", Offset = "0x71380", VA = "0x75380")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x130")]
	public int Kills
	{
		[Token(Token = "0x4BD")]
		[Address(RVA = "0x71388", Offset = "0x71388", VA = "0x75388")]
		get
		{
			return default;
		}
		[Token(Token = "0x4BE")]
		[Address(RVA = "0x71390", Offset = "0x71390", VA = "0x75390")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x134")]
	public bool JustMakeAShoot
	{
		[Token(Token = "0x4BF")]
		[Address(RVA = "0x71398", Offset = "0x71398", VA = "0x75398")]
		get
		{
			return default;
		}
		[Token(Token = "0x4C0")]
		[Address(RVA = "0x713A0", Offset = "0x713A0", VA = "0x753A0")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x138")]
	public float AngleV
	{
		[Token(Token = "0x4C1")]
		[Address(RVA = "0x713A8", Offset = "0x713A8", VA = "0x753A8")]
		get
		{
			return default;
		}
		[Token(Token = "0x4C2")]
		[Address(RVA = "0x6F338", Offset = "0x6F338", VA = "0x73338")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x13C")]
	public float TargetAngleV
	{
		[Token(Token = "0x4C3")]
		[Address(RVA = "0x713B0", Offset = "0x713B0", VA = "0x753B0")]
		get
		{
			return default;
		}
		[Token(Token = "0x4C4")]
		[Address(RVA = "0x713B8", Offset = "0x713B8", VA = "0x753B8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x140")]
	public bool SendingRebirthRequest
	{
		[Token(Token = "0x4C5")]
		[Address(RVA = "0x70348", Offset = "0x70348", VA = "0x74348")]
		get
		{
			return default;
		}
		[Token(Token = "0x4C6")]
		[Address(RVA = "0x70350", Offset = "0x70350", VA = "0x74350")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x144")]
	public TeamName Team
	{
		[Token(Token = "0x4C7")]
		[Address(RVA = "0x713C0", Offset = "0x713C0", VA = "0x753C0")]
		get
		{
			return default;
		}
		[Token(Token = "0x4C8")]
		[Address(RVA = "0x713C8", Offset = "0x713C8", VA = "0x753C8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x148")]
	public PlayerVSStatistics VSStatistics
	{
		[Token(Token = "0x4C9")]
		[Address(RVA = "0x713D0", Offset = "0x713D0", VA = "0x753D0")]
		get
		{
			return null;
		}
		[Token(Token = "0x4CA")]
		[Address(RVA = "0x713D8", Offset = "0x713D8", VA = "0x753D8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x14C")]
	public float SlowEffect
	{
		[Token(Token = "0x4CB")]
		[Address(RVA = "0x713E0", Offset = "0x713E0", VA = "0x753E0")]
		get
		{
			return default;
		}
		[Token(Token = "0x4CC")]
		[Address(RVA = "0x713E8", Offset = "0x713E8", VA = "0x753E8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x150")]
	public float LastAttackTimeShared
	{
		[Token(Token = "0x4CD")]
		[Address(RVA = "0x713F0", Offset = "0x713F0", VA = "0x753F0")]
		get
		{
			return default;
		}
		[Token(Token = "0x4CE")]
		[Address(RVA = "0x713F8", Offset = "0x713F8", VA = "0x753F8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x154")]
	public bool SniperAttack
	{
		[Token(Token = "0x4CF")]
		[Address(RVA = "0x71400", Offset = "0x71400", VA = "0x75400")]
		get
		{
			return default;
		}
		[Token(Token = "0x4D0")]
		[Address(RVA = "0x71408", Offset = "0x71408", VA = "0x75408")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public float Speed
	{
		[Token(Token = "0x4EC")]
		[Address(RVA = "0x71514", Offset = "0x71514", VA = "0x75514")]
		get
		{
			return default;
		}
		[Token(Token = "0x4ED")]
		[Address(RVA = "0x7192C", Offset = "0x7192C", VA = "0x7592C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public InputController InputController
	{
		[Token(Token = "0x4EE")]
		[Address(RVA = "0x66B30", Offset = "0x66B30", VA = "0x6AB30")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Dictionary<byte, TrackingGrenadeScript> TrackingGrenadeDic
	{
		[Token(Token = "0x500")]
		[Address(RVA = "0x71A14", Offset = "0x71A14", VA = "0x75A14")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Dictionary<byte, FlyGrenadeShotScript> FlyGrenadeDic
	{
		[Token(Token = "0x501")]
		[Address(RVA = "0x71A1C", Offset = "0x71A1C", VA = "0x75A1C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x4AF")]
	[Address(RVA = "0x66E50", Offset = "0x66E50", VA = "0x6AE50")]
	public Player()
	{
	}

	[Token(Token = "0x4D1")]
	[Address(RVA = "0x71410", Offset = "0x71410", VA = "0x75410")]
	public Timer GetLastBloodEffectTimer()
	{
		return null;
	}

	[Token(Token = "0x4D2")]
	[Address(RVA = "0x71418", Offset = "0x71418", VA = "0x75418")]
	public void ComboClear()
	{
	}

	[Token(Token = "0x4D3")]
	[Address(RVA = "0x71420", Offset = "0x71420", VA = "0x75420")]
	public void MakeCombo()
	{
	}

	[Token(Token = "0x4D4")]
	[Address(RVA = "0x7146C", Offset = "0x7146C", VA = "0x7546C")]
	public string GetName()
	{
		return null;
	}

	[Token(Token = "0x4D5")]
	[Address(RVA = "0x71474", Offset = "0x71474", VA = "0x75474")]
	public int GetInitEnegy()
	{
		return default;
	}

	[Token(Token = "0x4D6")]
	[Address(RVA = "0x7147C", Offset = "0x7147C", VA = "0x7547C")]
	public void SetName(string name)
	{
	}

	[Token(Token = "0x4D7")]
	[Address(RVA = "0x71484", Offset = "0x71484", VA = "0x75484")]
	public int GetCombo()
	{
		return default;
	}

	[Token(Token = "0x4D8")]
	[Address(RVA = "0x7148C", Offset = "0x7148C", VA = "0x7548C")]
	public int GetMaxCombo()
	{
		return default;
	}

	[Token(Token = "0x4D9")]
	[Address(RVA = "0x71494", Offset = "0x71494", VA = "0x75494")]
	public int GetPickupEnegy()
	{
		return default;
	}

	[Token(Token = "0x4DA")]
	[Address(RVA = "0x7149C", Offset = "0x7149C", VA = "0x7549C")]
	public int GetMonsterCash()
	{
		return default;
	}

	[Token(Token = "0x4DB")]
	[Address(RVA = "0x714A0", Offset = "0x714A0", VA = "0x754A0")]
	public void SetMonsterCash(int cash)
	{
	}

	[Token(Token = "0x4DC")]
	[Address(RVA = "0x714A4", Offset = "0x714A4", VA = "0x754A4")]
	public void AddMonsterCash(int cash)
	{
	}

	[Token(Token = "0x4DD")]
	[Address(RVA = "0x714AC", Offset = "0x714AC", VA = "0x754AC")]
	public GameObject GetPlayerObject()
	{
		return null;
	}

	[Token(Token = "0x4DE")]
	[Address(RVA = "0x714B0", Offset = "0x714B0", VA = "0x754B0")]
	public void SetBossCash(int cash)
	{
	}

	[Token(Token = "0x4DF")]
	[Address(RVA = "0x714B8", Offset = "0x714B8", VA = "0x754B8")]
	public int GetBossCash()
	{
		return default;
	}

	[Token(Token = "0x4E0")]
	[Address(RVA = "0x714C0", Offset = "0x714C0", VA = "0x754C0")]
	public void SetBossMithril(int mithril)
	{
	}

	[Token(Token = "0x4E1")]
	[Address(RVA = "0x714C8", Offset = "0x714C8", VA = "0x754C8")]
	public int GetBossMithril()
	{
		return default;
	}

	[Token(Token = "0x4E2")]
	[Address(RVA = "0x714D0", Offset = "0x714D0", VA = "0x754D0")]
	public void SetPickupEnegy(int enegy)
	{
	}

	[Token(Token = "0x4E3")]
	[Address(RVA = "0x714D8", Offset = "0x714D8", VA = "0x754D8")]
	public int GetBounsCash()
	{
		return default;
	}

	[Token(Token = "0x4E4")]
	[Address(RVA = "0x714DC", Offset = "0x714DC", VA = "0x754DC")]
	public void SetBounsCash(int cash)
	{
	}

	[Token(Token = "0x4E5")]
	[Address(RVA = "0x714E0", Offset = "0x714E0", VA = "0x754E0")]
	public void AddBounsCash(int cash)
	{
	}

	[Token(Token = "0x4E6")]
	[Address(RVA = "0x714E8", Offset = "0x714E8", VA = "0x754E8")]
	public int GetPickupCash()
	{
		return default;
	}

	[Token(Token = "0x4E7")]
	[Address(RVA = "0x714EC", Offset = "0x714EC", VA = "0x754EC")]
	public void SetPickupCash(int cash)
	{
	}

	[Token(Token = "0x4E8")]
	[Address(RVA = "0x714F0", Offset = "0x714F0", VA = "0x754F0")]
	public void AddPickupCash(int cash)
	{
	}

	[Token(Token = "0x4E9")]
	[Address(RVA = "0x714F8", Offset = "0x714F8", VA = "0x754F8")]
	public int GetExp()
	{
		return default;
	}

	[Token(Token = "0x4EA")]
	[Address(RVA = "0x71500", Offset = "0x71500", VA = "0x75500")]
	public void SetExp(int exp)
	{
	}

	[Token(Token = "0x4EB")]
	[Address(RVA = "0x71508", Offset = "0x71508", VA = "0x75508")]
	public void AddExp(int exp)
	{
	}

	[Token(Token = "0x4EF")]
	[Address(RVA = "0x71930", Offset = "0x71930", VA = "0x75930")]
	public List<Weapon> GetWeaponList()
	{
		return null;
	}

	[Token(Token = "0x4F0")]
	[Address(RVA = "0x71934", Offset = "0x71934", VA = "0x75934")]
	public Weapon GetWeapon(int id)
	{
		return null;
	}

	[Token(Token = "0x4F1")]
	[Address(RVA = "0x719B0", Offset = "0x719B0", VA = "0x759B0")]
	public string GetWeaponAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x4F2")]
	[Address(RVA = "0x719D4", Offset = "0x719D4", VA = "0x759D4")]
	public string GetWeaponAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x4F3")]
	[Address(RVA = "0x5D3C4", Offset = "0x5D3C4", VA = "0x613C4")]
	public PlayerSkill GetSkills()
	{
		return null;
	}

	[Token(Token = "0x4F4")]
	[Address(RVA = "0x719F8", Offset = "0x719F8", VA = "0x759F8", Slot = "4")]
	public virtual bool IsLocal()
	{
		return default;
	}

	[Token(Token = "0x4F5")]
	[Address(RVA = "0x719FC", Offset = "0x719FC", VA = "0x759FC")]
	public GameObject GetGameObject()
	{
		return null;
	}

	[Token(Token = "0x4F6")]
	[Address(RVA = "0x64E94", Offset = "0x64E94", VA = "0x68E94")]
	public Transform GetTransform()
	{
		return null;
	}

	[Token(Token = "0x4F7")]
	[Address(RVA = "0x6A09C", Offset = "0x6A09C", VA = "0x6E09C")]
	public void SetUserID(int userID)
	{
	}

	[Token(Token = "0x4F8")]
	[Address(RVA = "0x6BF84", Offset = "0x6BF84", VA = "0x6FF84")]
	public int GetUserID()
	{
		return default;
	}

	[Token(Token = "0x4F9")]
	[Address(RVA = "0x71A00", Offset = "0x71A00", VA = "0x75A00")]
	public void SetSeatID(byte seatID)
	{
	}

	[Token(Token = "0x4FA")]
	[Address(RVA = "0x71A04", Offset = "0x71A04", VA = "0x75A04")]
	public byte GetSeatID()
	{
		return default;
	}

	[Token(Token = "0x4FB")]
	[Address(RVA = "0x71A08", Offset = "0x71A08", VA = "0x75A08", Slot = "5")]
	public virtual void SetState(PlayerState state)
	{
	}

	[Token(Token = "0x4FC")]
	[Address(RVA = "0x66C5C", Offset = "0x66C5C", VA = "0x6AC5C")]
	public Weapon GetWeapon()
	{
		return null;
	}

	[Token(Token = "0x4FD")]
	[Address(RVA = "0x71A10", Offset = "0x71A10", VA = "0x75A10")]
	public Collider GetCollider()
	{
		return null;
	}

	[Token(Token = "0x4FE")]
	[Address(RVA = "0x66B38", Offset = "0x66B38", VA = "0x6AB38")]
	public bool InPlayingState()
	{
		return default;
	}

	[Token(Token = "0x4FF")]
	[Address(RVA = "0x6BEF8", Offset = "0x6BEF8", VA = "0x6FEF8")]
	public bool IsSameTeam(Player player)
	{
		return default;
	}

	[Token(Token = "0x502")]
	[Address(RVA = "0x67AE0", Offset = "0x67AE0", VA = "0x6BAE0", Slot = "6")]
	public virtual void Init()
	{
	}

	[Token(Token = "0x503")]
	[Address(RVA = "0x72B54", Offset = "0x72B54", VA = "0x76B54")]
	public void CreateWeaponDamageBooth()
	{
	}

	[Token(Token = "0x504")]
	[Address(RVA = "0x67634", Offset = "0x67634", VA = "0x6B634")]
	public void InitSkills()
	{
	}

	[Token(Token = "0x505")]
	[Address(RVA = "0x6C1F0", Offset = "0x6C1F0", VA = "0x701F0", Slot = "7")]
	public virtual void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x506")]
	[Address(RVA = "0x734D0", Offset = "0x734D0", VA = "0x774D0")]
	public void CreateDeadBlood()
	{
	}

	[Token(Token = "0x507")]
	[Address(RVA = "0x73A80", Offset = "0x73A80", VA = "0x77A80")]
	public void CreatePlayerSign()
	{
	}

	[Token(Token = "0x508")]
	[Address(RVA = "0x74018", Offset = "0x74018", VA = "0x78018")]
	public void PlayTeleportAnimation()
	{
	}

	[Token(Token = "0x509")]
	[Address(RVA = "0x740B4", Offset = "0x740B4", VA = "0x780B4")]
	public bool TeleportAnimationEnds()
	{
		return default;
	}

	[Token(Token = "0x50A")]
	[Address(RVA = "0x74718", Offset = "0x74718", VA = "0x78718")]
	public void EnableTeleportEffect(bool bEnable)
	{
	}

	[Token(Token = "0x50B")]
	[Address(RVA = "0x742EC", Offset = "0x742EC", VA = "0x782EC")]
	public void ActivatePlayer(bool bEnable)
	{
	}

	[Token(Token = "0x50C")]
	[Address(RVA = "0x74738", Offset = "0x74738", VA = "0x78738")]
	public bool UseItem(byte bagIndex)
	{
		return default;
	}

	[Token(Token = "0x50D")]
	[Address(RVA = "0x74818", Offset = "0x74818", VA = "0x78818")]
	public void UseItemByItemID(byte itemID, float hpRate)
	{
	}

	[Token(Token = "0x50E")]
	[Address(RVA = "0x74860", Offset = "0x74860", VA = "0x78860")]
	public int GetItemsCount()
	{
		return default;
	}

	[Token(Token = "0x50F")]
	[Address(RVA = "0x74904", Offset = "0x74904", VA = "0x78904")]
	public void ItemAssist(AssistItem item)
	{
	}

	[Token(Token = "0x510")]
	[Address(RVA = "0x71644", Offset = "0x71644", VA = "0x75644")]
	public float GetSpeedItemAssist()
	{
		return default;
	}

	[Token(Token = "0x511")]
	[Address(RVA = "0x72E88", Offset = "0x72E88", VA = "0x76E88")]
	public float GetAttackItemAssist()
	{
		return default;
	}

	[Token(Token = "0x512")]
	[Address(RVA = "0x73170", Offset = "0x73170", VA = "0x77170")]
	public float GetDamageReduceItemAssist()
	{
		return default;
	}

	[Token(Token = "0x513")]
	[Address(RVA = "0x7492C", Offset = "0x7492C", VA = "0x7892C")]
	public bool IsPowerUpCoolDown(int initiativeSkillIndex)
	{
		return default;
	}

	[Token(Token = "0x514")]
	[Address(RVA = "0x7495C", Offset = "0x7495C", VA = "0x7895C")]
	public Timer GetPowerTimer(int initiativeSkillIndex)
	{
		return null;
	}

	[Token(Token = "0x515")]
	[Address(RVA = "0x74980", Offset = "0x74980", VA = "0x78980")]
	public Timer GetPowerCDTimer(int initiativeSkillIndex)
	{
		return null;
	}

	[Token(Token = "0x516")]
	[Address(RVA = "0x749A4", Offset = "0x749A4", VA = "0x789A4")]
	public void AddTempBuff(EffectsType effectType, int duration, float data)
	{
	}

	[Token(Token = "0x517")]
	[Address(RVA = "0x74A40", Offset = "0x74A40", VA = "0x78A40")]
	public void PlayBagAlphaAnimation()
	{
	}

	[Token(Token = "0x518")]
	[Address(RVA = "0x73414", Offset = "0x73414", VA = "0x77414")]
	public void PlayBagUVAnimation(bool bPlay)
	{
	}

	[Token(Token = "0x519")]
	[Address(RVA = "0x6A4A0", Offset = "0x6A4A0", VA = "0x6E4A0", Slot = "8")]
	public virtual void PowerUp(bool enable, int powerUpSkillIndex)
	{
	}

	[Token(Token = "0x51A")]
	[Address(RVA = "0x6BE9C", Offset = "0x6BE9C", VA = "0x6FE9C")]
	public bool IsPowerUp(int powerUpSkillIndex)
	{
		return default;
	}

	[Token(Token = "0x51B")]
	[Address(RVA = "0x72890", Offset = "0x72890", VA = "0x76890")]
	public void CreateDefent()
	{
	}

	[Token(Token = "0x51C")]
	[Address(RVA = "0x74A70", Offset = "0x74A70", VA = "0x78A70")]
	public void ShowDefent()
	{
	}

	[Token(Token = "0x51D")]
	[Address(RVA = "0x74D24", Offset = "0x74D24", VA = "0x78D24")]
	public void RecoveryWhenMakeKills()
	{
	}

	[Token(Token = "0x51E")]
	[Address(RVA = "0x74E48", Offset = "0x74E48", VA = "0x78E48")]
	public float GetDefenceSkillByWeaponType(WeaponType wType)
	{
		return default;
	}

	[Token(Token = "0x51F")]
	[Address(RVA = "0x74F84", Offset = "0x74F84", VA = "0x78F84", Slot = "9")]
	public virtual bool IsPlayingAnimation(string name)
	{
		return default;
	}

	[Token(Token = "0x520")]
	[Address(RVA = "0x6F370", Offset = "0x6F370", VA = "0x73370", Slot = "10")]
	public virtual void PlayAnimation(string name, WrapMode mode)
	{
	}

	[Token(Token = "0x521")]
	[Address(RVA = "0x750C8", Offset = "0x750C8", VA = "0x790C8", Slot = "11")]
	public virtual void PlayAnimationWithoutBlend(string name, WrapMode mode)
	{
	}

	[Token(Token = "0x522")]
	[Address(RVA = "0x7513C", Offset = "0x7513C", VA = "0x7913C", Slot = "12")]
	public virtual void PlayAnimationAllLayers(string name, WrapMode mode)
	{
	}

	[Token(Token = "0x523")]
	[Address(RVA = "0x751AC", Offset = "0x751AC", VA = "0x791AC", Slot = "13")]
	public virtual void StopAnimation(string name)
	{
	}

	[Token(Token = "0x524")]
	[Address(RVA = "0x74FA8", Offset = "0x74FA8", VA = "0x78FA8")]
	public bool AnimationPlayed(string name, float percent)
	{
		return default;
	}

	[Token(Token = "0x525")]
	[Address(RVA = "0x751D0", Offset = "0x751D0", VA = "0x791D0")]
	public bool AnimationPlayedLoop(string name, float percent)
	{
		return default;
	}

	[Token(Token = "0x526")]
	[Address(RVA = "0x753B4", Offset = "0x753B4", VA = "0x793B4")]
	public void AdjustAnimationInLateUpdate(float deltaTime)
	{
	}

	[Token(Token = "0x527")]
	[Address(RVA = "0x76E84", Offset = "0x76E84", VA = "0x7AE84")]
	public void AddMixingTransformAnimation(string weaponSuffix)
	{
	}

	[Token(Token = "0x528")]
	[Address(RVA = "0x773C4", Offset = "0x773C4", VA = "0x7B3C4")]
	public void SetLowerBodyAnimation(string weaponSuffix, int layer)
	{
	}

	[Token(Token = "0x529")]
	[Address(RVA = "0x71A34", Offset = "0x71A34", VA = "0x75A34")]
	public void SetGameObject(GameObject obj)
	{
	}

	[Token(Token = "0x52A")]
	[Address(RVA = "0x776CC", Offset = "0x776CC", VA = "0x7B6CC")]
	public void PlayWalkSound()
	{
	}

	[Token(Token = "0x52B")]
	[Address(RVA = "0x77974", Offset = "0x77974", VA = "0x7B974")]
	public void ResetRunningPhase()
	{
	}

	[Token(Token = "0x52C")]
	[Address(RVA = "0x77980", Offset = "0x77980", VA = "0x7B980")]
	public void DropAtSpawnPosition()
	{
	}

	[Token(Token = "0x52D")]
	[Address(RVA = "0x77C0C", Offset = "0x77C0C", VA = "0x7BC0C")]
	public void DropAtSpawnPositionVS()
	{
	}

	[Token(Token = "0x52E")]
	[Address(RVA = "0x77E98", Offset = "0x77E98", VA = "0x7BE98")]
	public void ReSpawnAtPoint(int index)
	{
	}

	[Token(Token = "0x52F")]
	[Address(RVA = "0x78268", Offset = "0x78268", VA = "0x7C268")]
	public bool DoWaitVSRebirth()
	{
		return default;
	}

	[Token(Token = "0x530")]
	[Address(RVA = "0x78284", Offset = "0x78284", VA = "0x7C284")]
	public void OnWaitVSRebirth()
	{
	}

	[Token(Token = "0x531")]
	[Address(RVA = "0x78378", Offset = "0x78378", VA = "0x7C378")]
	public int GetVSRebirthRemainingTime()
	{
		return default;
	}

	[Token(Token = "0x532")]
	[Address(RVA = "0x783A4", Offset = "0x783A4", VA = "0x7C3A4", Slot = "14")]
	public virtual bool StartWaitRebirth()
	{
		return default;
	}

	[Token(Token = "0x533")]
	[Address(RVA = "0x783A8", Offset = "0x783A8", VA = "0x7C3A8")]
	public Timer GetRebirthTimer()
	{
		return null;
	}

	[Token(Token = "0x534")]
	[Address(RVA = "0x783B0", Offset = "0x783B0", VA = "0x7C3B0")]
	public void Attack()
	{
	}

	[Token(Token = "0x535")]
	[Address(RVA = "0x783E8", Offset = "0x783E8", VA = "0x7C3E8")]
	public void Move(Vector3 motion)
	{
	}

	[Token(Token = "0x536")]
	[Address(RVA = "0x78458", Offset = "0x78458", VA = "0x7C458", Slot = "15")]
	public virtual void ChangeWeaponInBag(int bagIndex)
	{
	}

	[Token(Token = "0x537")]
	[Address(RVA = "0x6B6FC", Offset = "0x6B6FC", VA = "0x6F6FC")]
	protected void ChangeWeapon(Weapon w)
	{
	}

	[Token(Token = "0x538")]
	[Address(RVA = "0x7845C", Offset = "0x7845C", VA = "0x7C45C")]
	public void GetKnocked()
	{
	}

	[Token(Token = "0x539")]
	[Address(RVA = "0x78660", Offset = "0x78660", VA = "0x7C660")]
	public void DoGravityForce(float deltaTime)
	{
	}

	[Token(Token = "0x53A")]
	[Address(RVA = "0x78B78", Offset = "0x78B78", VA = "0x7CB78")]
	public void UnderAttackSetHP(int hp)
	{
	}

	[Token(Token = "0x53B")]
	[Address(RVA = "0x78D14", Offset = "0x78D14", VA = "0x7CD14")]
	public void UnderAttack(int damage)
	{
	}

	[Token(Token = "0x53C")]
	[Address(RVA = "0x78E90", Offset = "0x78E90", VA = "0x7CE90")]
	public void GetHit(int damage)
	{
	}

	[Token(Token = "0x53D")]
	[Address(RVA = "0x78EBC", Offset = "0x78EBC", VA = "0x7CEBC")]
	public void Block()
	{
	}

	[Token(Token = "0x53E")]
	[Address(RVA = "0x78FB0", Offset = "0x78FB0", VA = "0x7CFB0")]
	public bool DoWin()
	{
		return default;
	}

	[Token(Token = "0x53F")]
	[Address(RVA = "0x79128", Offset = "0x79128", VA = "0x7D128")]
	public bool DoVSLose()
	{
		return default;
	}

	[Token(Token = "0x540")]
	[Address(RVA = "0x79144", Offset = "0x79144", VA = "0x7D144", Slot = "16")]
	public virtual bool CheckLose()
	{
		return default;
	}

	[Token(Token = "0x541")]
	[Address(RVA = "0x79148", Offset = "0x79148", VA = "0x7D148", Slot = "17")]
	public virtual bool DeadAnimationCompleted()
	{
		return default;
	}

	[Token(Token = "0x542")]
	[Address(RVA = "0x7914C", Offset = "0x7914C", VA = "0x7D14C", Slot = "18")]
	public virtual bool WinAnimationCompleted()
	{
		return default;
	}

	[Token(Token = "0x543")]
	[Address(RVA = "0x6F060", Offset = "0x6F060", VA = "0x73060")]
	public void UploadStatistaic()
	{
	}

	[Token(Token = "0x544")]
	[Address(RVA = "0x79178", Offset = "0x79178", VA = "0x7D178")]
	public void OnHit(int attackDamage)
	{
	}

	[Token(Token = "0x545")]
	[Address(RVA = "0x794F8", Offset = "0x794F8", VA = "0x7D4F8")]
	public void OnKnocked(float speed)
	{
	}

	[Token(Token = "0x546")]
	[Address(RVA = "0x70368", Offset = "0x70368", VA = "0x74368")]
	public void OnGravityForce(Vector3 targetPos)
	{
	}

	[Token(Token = "0x547")]
	[Address(RVA = "0x6F480", Offset = "0x6F480", VA = "0x73480", Slot = "19")]
	public virtual void OnDead()
	{
	}

	[Token(Token = "0x548")]
	[Address(RVA = "0x79B68", Offset = "0x79B68", VA = "0x7DB68")]
	public void OnWin()
	{
	}

	[Token(Token = "0x549")]
	[Address(RVA = "0x79C14", Offset = "0x79C14", VA = "0x7DC14")]
	public void OnLose()
	{
	}

	[Token(Token = "0x54A")]
	[Address(RVA = "0x79C68", Offset = "0x79C68", VA = "0x7DC68")]
	public void OnPickUp(LootType lootType, int amount)
	{
	}

	[Token(Token = "0x54B")]
	[Address(RVA = "0x79F3C", Offset = "0x79F3C", VA = "0x7DF3C")]
	public void OnPickUp(short sequenceID)
	{
	}

	[Token(Token = "0x54C")]
	[Address(RVA = "0x73840", Offset = "0x73840", VA = "0x77840")]
	public FloorInfo GetGround()
	{
		return null;
	}

	[Token(Token = "0x54D")]
	[Address(RVA = "0x7235C", Offset = "0x7235C", VA = "0x7635C")]
	public void UpdateNearestPoint()
	{
	}

	[Token(Token = "0x54E")]
	[Address(RVA = "0x7A058", Offset = "0x7A058", VA = "0x7E058")]
	public void SlowDownEffect()
	{
	}

	[Token(Token = "0x54F")]
	[Address(RVA = "0x7A0B4", Offset = "0x7A0B4", VA = "0x7E0B4")]
	public void SetAimEffect()
	{
	}

	[Token(Token = "0x550")]
	[Address(RVA = "0x795A8", Offset = "0x795A8", VA = "0x7D5A8")]
	public void StartGravityForceEffect()
	{
	}

	[Token(Token = "0x551")]
	[Address(RVA = "0x78A4C", Offset = "0x78A4C", VA = "0x7CA4C")]
	public void StopGravityForceEffect()
	{
	}
}
