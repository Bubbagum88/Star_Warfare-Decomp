using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000D7")]
public class Player
{
	[Token(Token = "0x4000505")]
	[FieldOffset(Offset = "0x0")]
	public static PlayerState IDLE_STATE;

	[Token(Token = "0x4000506")]
	[FieldOffset(Offset = "0x4")]
	public static PlayerState RUN_STATE;

	[Token(Token = "0x4000507")]
	[FieldOffset(Offset = "0x8")]
	public static PlayerState GETHURT_STATE;

	[Token(Token = "0x4000508")]
	[FieldOffset(Offset = "0xC")]
	public static PlayerState ATTACK_STATE;

	[Token(Token = "0x4000509")]
	[FieldOffset(Offset = "0x10")]
	public static PlayerState DEAD_STATE;

	[Token(Token = "0x400050A")]
	[FieldOffset(Offset = "0x14")]
	public static PlayerState KNOCKED_STATE;

	[Token(Token = "0x400050B")]
	[FieldOffset(Offset = "0x18")]
	public static PlayerState GRAVITY_FORCE_STATE;

	[Token(Token = "0x400050C")]
	[FieldOffset(Offset = "0x1C")]
	public static PlayerState WIN_STATE;

	[Token(Token = "0x400050D")]
	[FieldOffset(Offset = "0x20")]
	public static PlayerState LOSE_STATE;

	[Token(Token = "0x400050E")]
	[FieldOffset(Offset = "0x24")]
	public static PlayerState WAIT_REBIRTH_STATE;

	[Token(Token = "0x400050F")]
	[FieldOffset(Offset = "0x28")]
	public static PlayerState WAIT_VS_REBIRTH_STATE;

	[Token(Token = "0x4000510")]
	[FieldOffset(Offset = "0x8")]
	protected GameObject playerObj;

	[Token(Token = "0x4000511")]
	[FieldOffset(Offset = "0xC")]
	protected Transform playerTransform;

	[Token(Token = "0x4000512")]
	[FieldOffset(Offset = "0x10")]
	protected CharacterController cc;

	[Token(Token = "0x4000514")]
	[FieldOffset(Offset = "0x18")]
	protected int userID;

	[Token(Token = "0x4000515")]
	[FieldOffset(Offset = "0x1C")]
	protected byte seatID;

	[Token(Token = "0x4000516")]
	[FieldOffset(Offset = "0x20")]
	protected Weapon weapon;

	[Token(Token = "0x4000517")]
	[FieldOffset(Offset = "0x24")]
	protected List<Weapon> weaponList;

	[Token(Token = "0x4000518")]
	[FieldOffset(Offset = "0x28")]
	protected Timer lastUpdateNearestPointTimer;

	[Token(Token = "0x4000519")]
	[FieldOffset(Offset = "0x2C")]
	protected UserState userState;

	[Token(Token = "0x400051C")]
	[FieldOffset(Offset = "0x38")]
	protected float speed;

	[Token(Token = "0x400051F")]
	[FieldOffset(Offset = "0x44")]
	public byte bagNum;

	[Token(Token = "0x4000520")]
	[FieldOffset(Offset = "0x48")]
	protected int currentBagIndex;

	[Token(Token = "0x4000521")]
	[FieldOffset(Offset = "0x4C")]
	protected GameObject defentObj;

	[Token(Token = "0x4000522")]
	[FieldOffset(Offset = "0x50")]
	protected FadeInAlphaAnimationScript[] defentScript;

	[Token(Token = "0x4000523")]
	[FieldOffset(Offset = "0x54")]
	protected DefentOneByOneScript[] defentOnebyOneScript;

	[Token(Token = "0x4000524")]
	[FieldOffset(Offset = "0x58")]
	protected Timer showDefentTimer;

	[Token(Token = "0x4000525")]
	[FieldOffset(Offset = "0x5C")]
	protected PlayerSkill playerSkill;

	[Token(Token = "0x4000526")]
	[FieldOffset(Offset = "0x60")]
	protected float speedBooth;

	[Token(Token = "0x4000527")]
	[FieldOffset(Offset = "0x64")]
	protected Transform mSpine;

	[Token(Token = "0x4000528")]
	[FieldOffset(Offset = "0x68")]
	protected Transform mHead;

	[Token(Token = "0x4000529")]
	[FieldOffset(Offset = "0x6C")]
	protected Transform mWeapon;

	[Token(Token = "0x400052A")]
	[FieldOffset(Offset = "0x70")]
	protected AimArm[] mArms;

	[Token(Token = "0x400052B")]
	[FieldOffset(Offset = "0x74")]
	protected IK1JointAnalytic ikSolver;

	[Token(Token = "0x400052C")]
	[FieldOffset(Offset = "0x78")]
	protected GameObject[] powerObj;

	[Token(Token = "0x400052D")]
	[FieldOffset(Offset = "0x7C")]
	protected Timer[] powerTimer;

	[Token(Token = "0x400052E")]
	[FieldOffset(Offset = "0x80")]
	protected Timer[] powerCDTimer;

	[Token(Token = "0x400052F")]
	[FieldOffset(Offset = "0x84")]
	protected GameObject itemAssistEffectObj;

	[Token(Token = "0x4000530")]
	[FieldOffset(Offset = "0x88")]
	protected int monsterCash;

	[Token(Token = "0x4000531")]
	[FieldOffset(Offset = "0x8C")]
	protected int bonusCash;

	[Token(Token = "0x4000532")]
	[FieldOffset(Offset = "0x90")]
	protected int pickupCash;

	[Token(Token = "0x4000533")]
	[FieldOffset(Offset = "0x94")]
	protected int bossCash;

	[Token(Token = "0x4000534")]
	[FieldOffset(Offset = "0x98")]
	protected int bossMithril;

	[Token(Token = "0x4000535")]
	[FieldOffset(Offset = "0x9C")]
	protected int exp;

	[Token(Token = "0x4000536")]
	[FieldOffset(Offset = "0xA0")]
	protected int combo;

	[Token(Token = "0x4000537")]
	[FieldOffset(Offset = "0xA4")]
	protected Timer comboTimer;

	[Token(Token = "0x4000538")]
	[FieldOffset(Offset = "0xA8")]
	protected float teleportStartFadeTime;

	[Token(Token = "0x4000539")]
	[FieldOffset(Offset = "0xAC")]
	protected bool bStartFade;

	[Token(Token = "0x400053B")]
	[FieldOffset(Offset = "0xB0")]
	protected int initEnegy;

	[Token(Token = "0x400053C")]
	[FieldOffset(Offset = "0xB4")]
	protected int pickupEnegy;

	[Token(Token = "0x400053D")]
	[FieldOffset(Offset = "0xB8")]
	protected int maxCombo;

	[Token(Token = "0x400053E")]
	[FieldOffset(Offset = "0xBC")]
	protected float knockedSpeed;

	[Token(Token = "0x400053F")]
	[FieldOffset(Offset = "0xC0")]
	protected Vector3 mGravityForceTarget;

	[Token(Token = "0x4000540")]
	[FieldOffset(Offset = "0xCC")]
	protected float mStartGravityForceTime;

	[Token(Token = "0x4000541")]
	[FieldOffset(Offset = "0xD0")]
	protected List<AssistItem> assistItems;

	[Token(Token = "0x4000542")]
	[FieldOffset(Offset = "0xD4")]
	protected GameObject chuangsongObj;

	[Token(Token = "0x4000543")]
	[FieldOffset(Offset = "0xD8")]
	protected string name;

	[Token(Token = "0x4000544")]
	[FieldOffset(Offset = "0xDC")]
	protected bool isSpecialWinIdle;

	[Token(Token = "0x4000545")]
	[FieldOffset(Offset = "0xDD")]
	protected bool winSpecialFinish;

	[Token(Token = "0x4000546")]
	[FieldOffset(Offset = "0xE0")]
	protected int lastAssistItemCount;

	[Token(Token = "0x4000547")]
	[FieldOffset(Offset = "0xE4")]
	protected Timer rebirthTimer;

	[Token(Token = "0x4000548")]
	[FieldOffset(Offset = "0xE8")]
	protected Timer deadAnimationTimer;

	[Token(Token = "0x4000549")]
	[FieldOffset(Offset = "0xEC")]
	protected Timer winAnimationTimer;

	[Token(Token = "0x400054A")]
	[FieldOffset(Offset = "0xF0")]
	protected Timer vsRebirthTimer;

	[Token(Token = "0x4000552")]
	[FieldOffset(Offset = "0x110")]
	protected Timer lastBloodEffectTimer;

	[Token(Token = "0x4000553")]
	[FieldOffset(Offset = "0x114")]
	protected int runningPhase;

	[Token(Token = "0x4000555")]
	protected const float SLOW_DOWN_EFFECT = 0.7f;

	[Token(Token = "0x4000556")]
	[FieldOffset(Offset = "0x11C")]
	protected bool mIsSlowDown;

	[Token(Token = "0x4000557")]
	[FieldOffset(Offset = "0x120")]
	protected Timer mSlowDownTimer;

	[Token(Token = "0x4000558")]
	[FieldOffset(Offset = "0x124")]
	protected Timer mAimTimer;

	[Token(Token = "0x4000559")]
	[FieldOffset(Offset = "0x128")]
	protected bool mAim;

	[Token(Token = "0x400055A")]
	[FieldOffset(Offset = "0x129")]
	public bool isAiming;

	[Token(Token = "0x400055B")]
	[FieldOffset(Offset = "0x12C")]
	protected GameObject mTrackEffectObj;

	[Token(Token = "0x400055C")]
	[FieldOffset(Offset = "0x130")]
	protected GameObject mSlowDownEffectObj;

	[Token(Token = "0x400055D")]
	[FieldOffset(Offset = "0x134")]
	protected AlphaAnimationScript bagAlphaAnimationScript;

	[Token(Token = "0x400055E")]
	[FieldOffset(Offset = "0x138")]
	protected UVOffsetScript bagUVOffsetScript;

	[Token(Token = "0x4000561")]
	[FieldOffset(Offset = "0x144")]
	protected Dictionary<byte, TrackingGrenadeScript> trackingGrenadeDic;

	[Token(Token = "0x4000562")]
	[FieldOffset(Offset = "0x148")]
	protected Dictionary<byte, FlyGrenadeShotScript> flyGrenadeDic;

	[Token(Token = "0x4000563")]
	[FieldOffset(Offset = "0x14C")]
	protected GameObject mGravityForceBallObj;

	[Token(Token = "0x4000564")]
	[FieldOffset(Offset = "0x150")]
	protected GameObject mGravityForceBeamObj;

	[Token(Token = "0x170000E0")]
	[field: Token(Token = "0x4000513")]
	[field: FieldOffset(Offset = "0x14")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7430", Offset = "0x3C7430")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7430", Offset = "0x3C7430")]
	public PlayerState State
	{
		[Token(Token = "0x600054B")]
		[Address(RVA = "0x2FABE8", Offset = "0x2FABE8", VA = "0x2FABE8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7770", Offset = "0x3C7770")]
		get
		{
			return null;
		}
		[Token(Token = "0x600054C")]
		[Address(RVA = "0x2FABF0", Offset = "0x2FABF0", VA = "0x2FABF0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7780", Offset = "0x3C7780")]
		set
		{
		}
	}

	[Token(Token = "0x170000E1")]
	[field: Token(Token = "0x400051A")]
	[field: FieldOffset(Offset = "0x30")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7464", Offset = "0x3C7464")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7464", Offset = "0x3C7464")]
	public InputController inputController
	{
		[Token(Token = "0x600054D")]
		[Address(RVA = "0x2FABF8", Offset = "0x2FABF8", VA = "0x2FABF8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7790", Offset = "0x3C7790")]
		get
		{
			return null;
		}
		[Token(Token = "0x600054E")]
		[Address(RVA = "0x2FAC00", Offset = "0x2FAC00", VA = "0x2FAC00")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C77A0", Offset = "0x3C77A0")]
		set
		{
		}
	}

	[Token(Token = "0x170000E2")]
	[field: Token(Token = "0x400051B")]
	[field: FieldOffset(Offset = "0x34")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7498", Offset = "0x3C7498")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7498", Offset = "0x3C7498")]
	public WayPoint NearestPoint
	{
		[Token(Token = "0x600054F")]
		[Address(RVA = "0x2FAC08", Offset = "0x2FAC08", VA = "0x2FAC08")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C77B0", Offset = "0x3C77B0")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000550")]
		[Address(RVA = "0x2FAC10", Offset = "0x2FAC10", VA = "0x2FAC10")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C77C0", Offset = "0x3C77C0")]
		set
		{
		}
	}

	[Token(Token = "0x170000E3")]
	[field: Token(Token = "0x400051D")]
	[field: FieldOffset(Offset = "0x3C")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C74CC", Offset = "0x3C74CC")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C74CC", Offset = "0x3C74CC")]
	public int Hp
	{
		[Token(Token = "0x6000551")]
		[Address(RVA = "0x2FAC18", Offset = "0x2FAC18", VA = "0x2FAC18")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C77D0", Offset = "0x3C77D0")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000552")]
		[Address(RVA = "0x2FAC20", Offset = "0x2FAC20", VA = "0x2FAC20")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C77E0", Offset = "0x3C77E0")]
		set
		{
		}
	}

	[Token(Token = "0x170000E4")]
	[field: Token(Token = "0x400051E")]
	[field: FieldOffset(Offset = "0x40")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7500", Offset = "0x3C7500")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7500", Offset = "0x3C7500")]
	public int MaxHp
	{
		[Token(Token = "0x6000553")]
		[Address(RVA = "0x2FAC28", Offset = "0x2FAC28", VA = "0x2FAC28")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C77F0", Offset = "0x3C77F0")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000554")]
		[Address(RVA = "0x2FAC30", Offset = "0x2FAC30", VA = "0x2FAC30")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7800", Offset = "0x3C7800")]
		set
		{
		}
	}

	[Token(Token = "0x170000E5")]
	[field: Token(Token = "0x400053A")]
	[field: FieldOffset(Offset = "0xAD")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7534", Offset = "0x3C7534")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7534", Offset = "0x3C7534")]
	public bool NeverGotHit
	{
		[Token(Token = "0x6000555")]
		[Address(RVA = "0x2FAC38", Offset = "0x2FAC38", VA = "0x2FAC38")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7810", Offset = "0x3C7810")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000556")]
		[Address(RVA = "0x2FAC40", Offset = "0x2FAC40", VA = "0x2FAC40")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7820", Offset = "0x3C7820")]
		set
		{
		}
	}

	[Token(Token = "0x170000E6")]
	[field: Token(Token = "0x400054B")]
	[field: FieldOffset(Offset = "0xF4")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7568", Offset = "0x3C7568")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7568", Offset = "0x3C7568")]
	public int Kills
	{
		[Token(Token = "0x6000557")]
		[Address(RVA = "0x2FAC48", Offset = "0x2FAC48", VA = "0x2FAC48")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7830", Offset = "0x3C7830")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000558")]
		[Address(RVA = "0x2FAC50", Offset = "0x2FAC50", VA = "0x2FAC50")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7840", Offset = "0x3C7840")]
		set
		{
		}
	}

	[Token(Token = "0x170000E7")]
	[field: Token(Token = "0x400054C")]
	[field: FieldOffset(Offset = "0xF8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C759C", Offset = "0x3C759C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C759C", Offset = "0x3C759C")]
	public bool JustMakeAShoot
	{
		[Token(Token = "0x6000559")]
		[Address(RVA = "0x2FAC58", Offset = "0x2FAC58", VA = "0x2FAC58")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7850", Offset = "0x3C7850")]
		get
		{
			return default;
		}
		[Token(Token = "0x600055A")]
		[Address(RVA = "0x2FAC60", Offset = "0x2FAC60", VA = "0x2FAC60")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7860", Offset = "0x3C7860")]
		set
		{
		}
	}

	[Token(Token = "0x170000E8")]
	[field: Token(Token = "0x400054D")]
	[field: FieldOffset(Offset = "0xFC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C75D0", Offset = "0x3C75D0")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C75D0", Offset = "0x3C75D0")]
	public float AngleV
	{
		[Token(Token = "0x600055B")]
		[Address(RVA = "0x2F9024", Offset = "0x2F9024", VA = "0x2F9024")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7870", Offset = "0x3C7870")]
		get
		{
			return default;
		}
		[Token(Token = "0x600055C")]
		[Address(RVA = "0x2FAC68", Offset = "0x2FAC68", VA = "0x2FAC68")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7880", Offset = "0x3C7880")]
		set
		{
		}
	}

	[Token(Token = "0x170000E9")]
	[field: Token(Token = "0x400054E")]
	[field: FieldOffset(Offset = "0x100")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7604", Offset = "0x3C7604")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7604", Offset = "0x3C7604")]
	public float TargetAngleV
	{
		[Token(Token = "0x600055D")]
		[Address(RVA = "0x2FAC70", Offset = "0x2FAC70", VA = "0x2FAC70")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7890", Offset = "0x3C7890")]
		get
		{
			return default;
		}
		[Token(Token = "0x600055E")]
		[Address(RVA = "0x2FAC78", Offset = "0x2FAC78", VA = "0x2FAC78")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C78A0", Offset = "0x3C78A0")]
		set
		{
		}
	}

	[Token(Token = "0x170000EA")]
	[field: Token(Token = "0x400054F")]
	[field: FieldOffset(Offset = "0x104")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7638", Offset = "0x3C7638")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7638", Offset = "0x3C7638")]
	public bool SendingRebirthRequest
	{
		[Token(Token = "0x600055F")]
		[Address(RVA = "0x2FAC80", Offset = "0x2FAC80", VA = "0x2FAC80")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C78B0", Offset = "0x3C78B0")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000560")]
		[Address(RVA = "0x2FAC88", Offset = "0x2FAC88", VA = "0x2FAC88")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C78C0", Offset = "0x3C78C0")]
		set
		{
		}
	}

	[Token(Token = "0x170000EB")]
	[field: Token(Token = "0x4000550")]
	[field: FieldOffset(Offset = "0x108")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C766C", Offset = "0x3C766C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C766C", Offset = "0x3C766C")]
	public TeamName Team
	{
		[Token(Token = "0x6000561")]
		[Address(RVA = "0x2FAC90", Offset = "0x2FAC90", VA = "0x2FAC90")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C78D0", Offset = "0x3C78D0")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000562")]
		[Address(RVA = "0x2FAC98", Offset = "0x2FAC98", VA = "0x2FAC98")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C78E0", Offset = "0x3C78E0")]
		set
		{
		}
	}

	[Token(Token = "0x170000EC")]
	[field: Token(Token = "0x4000551")]
	[field: FieldOffset(Offset = "0x10C")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C76A0", Offset = "0x3C76A0")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C76A0", Offset = "0x3C76A0")]
	public PlayerVSStatistics VSStatistics
	{
		[Token(Token = "0x6000563")]
		[Address(RVA = "0x2DCFB4", Offset = "0x2DCFB4", VA = "0x2DCFB4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C78F0", Offset = "0x3C78F0")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000564")]
		[Address(RVA = "0x2FACA0", Offset = "0x2FACA0", VA = "0x2FACA0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7900", Offset = "0x3C7900")]
		set
		{
		}
	}

	[Token(Token = "0x170000ED")]
	[field: Token(Token = "0x4000554")]
	[field: FieldOffset(Offset = "0x118")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C76D4", Offset = "0x3C76D4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C76D4", Offset = "0x3C76D4")]
	public float SlowEffect
	{
		[Token(Token = "0x6000565")]
		[Address(RVA = "0x2FACA8", Offset = "0x2FACA8", VA = "0x2FACA8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7910", Offset = "0x3C7910")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000566")]
		[Address(RVA = "0x2FACB0", Offset = "0x2FACB0", VA = "0x2FACB0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7920", Offset = "0x3C7920")]
		set
		{
		}
	}

	[Token(Token = "0x170000EE")]
	[field: Token(Token = "0x400055F")]
	[field: FieldOffset(Offset = "0x13C")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7708", Offset = "0x3C7708")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7708", Offset = "0x3C7708")]
	public float LastAttackTimeShared
	{
		[Token(Token = "0x6000567")]
		[Address(RVA = "0x2FACB8", Offset = "0x2FACB8", VA = "0x2FACB8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7930", Offset = "0x3C7930")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000568")]
		[Address(RVA = "0x2FACC0", Offset = "0x2FACC0", VA = "0x2FACC0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7940", Offset = "0x3C7940")]
		set
		{
		}
	}

	[Token(Token = "0x170000EF")]
	[field: Token(Token = "0x4000560")]
	[field: FieldOffset(Offset = "0x140")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C773C", Offset = "0x3C773C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C773C", Offset = "0x3C773C")]
	public bool SniperAttack
	{
		[Token(Token = "0x6000569")]
		[Address(RVA = "0x2FACC8", Offset = "0x2FACC8", VA = "0x2FACC8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7950", Offset = "0x3C7950")]
		get
		{
			return default;
		}
		[Token(Token = "0x600056A")]
		[Address(RVA = "0x2FACD0", Offset = "0x2FACD0", VA = "0x2FACD0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7960", Offset = "0x3C7960")]
		set
		{
		}
	}

	[Token(Token = "0x170000F0")]
	public float Speed
	{
		[Token(Token = "0x6000586")]
		[Address(RVA = "0x2FAE54", Offset = "0x2FAE54", VA = "0x2FAE54")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000587")]
		[Address(RVA = "0x2FB334", Offset = "0x2FB334", VA = "0x2FB334")]
		set
		{
		}
	}

	[Token(Token = "0x170000F1")]
	public InputController InputController
	{
		[Token(Token = "0x6000588")]
		[Address(RVA = "0x2FB33C", Offset = "0x2FB33C", VA = "0x2FB33C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170000F2")]
	public Dictionary<byte, TrackingGrenadeScript> TrackingGrenadeDic
	{
		[Token(Token = "0x600059A")]
		[Address(RVA = "0x2FB6A0", Offset = "0x2FB6A0", VA = "0x2FB6A0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170000F3")]
	public Dictionary<byte, FlyGrenadeShotScript> FlyGrenadeDic
	{
		[Token(Token = "0x600059B")]
		[Address(RVA = "0x2FB6A8", Offset = "0x2FB6A8", VA = "0x2FB6A8")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x600054A")]
	[Address(RVA = "0x2FA8C4", Offset = "0x2FA8C4", VA = "0x2FA8C4")]
	public Player()
	{
	}

	[Token(Token = "0x600056B")]
	[Address(RVA = "0x2FACD8", Offset = "0x2FACD8", VA = "0x2FACD8")]
	public Timer GetLastBloodEffectTimer()
	{
		return null;
	}

	[Token(Token = "0x600056C")]
	[Address(RVA = "0x2FACE0", Offset = "0x2FACE0", VA = "0x2FACE0")]
	public void ComboClear()
	{
	}

	[Token(Token = "0x600056D")]
	[Address(RVA = "0x2FACEC", Offset = "0x2FACEC", VA = "0x2FACEC")]
	public void MakeCombo()
	{
	}

	[Token(Token = "0x600056E")]
	[Address(RVA = "0x2FAD74", Offset = "0x2FAD74", VA = "0x2FAD74")]
	public string GetName()
	{
		return null;
	}

	[Token(Token = "0x600056F")]
	[Address(RVA = "0x2FAD7C", Offset = "0x2FAD7C", VA = "0x2FAD7C")]
	public int GetInitEnegy()
	{
		return default;
	}

	[Token(Token = "0x6000570")]
	[Address(RVA = "0x2FAD84", Offset = "0x2FAD84", VA = "0x2FAD84")]
	public void SetName(string name)
	{
	}

	[Token(Token = "0x6000571")]
	[Address(RVA = "0x2FAD8C", Offset = "0x2FAD8C", VA = "0x2FAD8C")]
	public int GetCombo()
	{
		return default;
	}

	[Token(Token = "0x6000572")]
	[Address(RVA = "0x2FAD94", Offset = "0x2FAD94", VA = "0x2FAD94")]
	public int GetMaxCombo()
	{
		return default;
	}

	[Token(Token = "0x6000573")]
	[Address(RVA = "0x2FAD9C", Offset = "0x2FAD9C", VA = "0x2FAD9C")]
	public int GetPickupEnegy()
	{
		return default;
	}

	[Token(Token = "0x6000574")]
	[Address(RVA = "0x2FADA4", Offset = "0x2FADA4", VA = "0x2FADA4")]
	public int GetMonsterCash()
	{
		return default;
	}

	[Token(Token = "0x6000575")]
	[Address(RVA = "0x2FADAC", Offset = "0x2FADAC", VA = "0x2FADAC")]
	public void SetMonsterCash(int cash)
	{
	}

	[Token(Token = "0x6000576")]
	[Address(RVA = "0x2FADB4", Offset = "0x2FADB4", VA = "0x2FADB4")]
	public void AddMonsterCash(int cash)
	{
	}

	[Token(Token = "0x6000577")]
	[Address(RVA = "0x2FADC4", Offset = "0x2FADC4", VA = "0x2FADC4")]
	public GameObject GetPlayerObject()
	{
		return null;
	}

	[Token(Token = "0x6000578")]
	[Address(RVA = "0x2FADCC", Offset = "0x2FADCC", VA = "0x2FADCC")]
	public void SetBossCash(int cash)
	{
	}

	[Token(Token = "0x6000579")]
	[Address(RVA = "0x2FADD4", Offset = "0x2FADD4", VA = "0x2FADD4")]
	public int GetBossCash()
	{
		return default;
	}

	[Token(Token = "0x600057A")]
	[Address(RVA = "0x2FADDC", Offset = "0x2FADDC", VA = "0x2FADDC")]
	public void SetBossMithril(int mithril)
	{
	}

	[Token(Token = "0x600057B")]
	[Address(RVA = "0x2FADE4", Offset = "0x2FADE4", VA = "0x2FADE4")]
	public int GetBossMithril()
	{
		return default;
	}

	[Token(Token = "0x600057C")]
	[Address(RVA = "0x2FADEC", Offset = "0x2FADEC", VA = "0x2FADEC")]
	public void SetPickupEnegy(int enegy)
	{
	}

	[Token(Token = "0x600057D")]
	[Address(RVA = "0x2FADF4", Offset = "0x2FADF4", VA = "0x2FADF4")]
	public int GetBounsCash()
	{
		return default;
	}

	[Token(Token = "0x600057E")]
	[Address(RVA = "0x2FADFC", Offset = "0x2FADFC", VA = "0x2FADFC")]
	public void SetBounsCash(int cash)
	{
	}

	[Token(Token = "0x600057F")]
	[Address(RVA = "0x2FAE04", Offset = "0x2FAE04", VA = "0x2FAE04")]
	public void AddBounsCash(int cash)
	{
	}

	[Token(Token = "0x6000580")]
	[Address(RVA = "0x2FAE14", Offset = "0x2FAE14", VA = "0x2FAE14")]
	public int GetPickupCash()
	{
		return default;
	}

	[Token(Token = "0x6000581")]
	[Address(RVA = "0x2FAE1C", Offset = "0x2FAE1C", VA = "0x2FAE1C")]
	public void SetPickupCash(int cash)
	{
	}

	[Token(Token = "0x6000582")]
	[Address(RVA = "0x2FAE24", Offset = "0x2FAE24", VA = "0x2FAE24")]
	public void AddPickupCash(int cash)
	{
	}

	[Token(Token = "0x6000583")]
	[Address(RVA = "0x2FAE34", Offset = "0x2FAE34", VA = "0x2FAE34")]
	public int GetExp()
	{
		return default;
	}

	[Token(Token = "0x6000584")]
	[Address(RVA = "0x2FAE3C", Offset = "0x2FAE3C", VA = "0x2FAE3C")]
	public void SetExp(int exp)
	{
	}

	[Token(Token = "0x6000585")]
	[Address(RVA = "0x2FAE44", Offset = "0x2FAE44", VA = "0x2FAE44")]
	public void AddExp(int exp)
	{
	}

	[Token(Token = "0x6000589")]
	[Address(RVA = "0x2FB344", Offset = "0x2FB344", VA = "0x2FB344")]
	public List<Weapon> GetWeaponList()
	{
		return null;
	}

	[Token(Token = "0x600058A")]
	[Address(RVA = "0x2FB34C", Offset = "0x2FB34C", VA = "0x2FB34C")]
	public Weapon GetWeapon(int id)
	{
		return null;
	}

	[Token(Token = "0x600058B")]
	[Address(RVA = "0x2FB460", Offset = "0x2FB460", VA = "0x2FB460")]
	public string GetWeaponAnimationSuffix()
	{
		return null;
	}

	[Token(Token = "0x600058C")]
	[Address(RVA = "0x2FB490", Offset = "0x2FB490", VA = "0x2FB490")]
	public string GetWeaponAnimationSuffixAlter()
	{
		return null;
	}

	[Token(Token = "0x600058D")]
	[Address(RVA = "0x2F616C", Offset = "0x2F616C", VA = "0x2F616C")]
	public PlayerSkill GetSkills()
	{
		return null;
	}

	[Token(Token = "0x600058E")]
	[Address(RVA = "0x2FB4C0", Offset = "0x2FB4C0", VA = "0x2FB4C0", Slot = "4")]
	public virtual bool IsLocal()
	{
		return default;
	}

	[Token(Token = "0x600058F")]
	[Address(RVA = "0x2FB4C8", Offset = "0x2FB4C8", VA = "0x2FB4C8")]
	public GameObject GetGameObject()
	{
		return null;
	}

	[Token(Token = "0x6000590")]
	[Address(RVA = "0x2F6068", Offset = "0x2F6068", VA = "0x2F6068")]
	public Transform GetTransform()
	{
		return null;
	}

	[Token(Token = "0x6000591")]
	[Address(RVA = "0x2FB4D0", Offset = "0x2FB4D0", VA = "0x2FB4D0")]
	public void SetUserID(int userID)
	{
	}

	[Token(Token = "0x6000592")]
	[Address(RVA = "0x2F902C", Offset = "0x2F902C", VA = "0x2F902C")]
	public int GetUserID()
	{
		return default;
	}

	[Token(Token = "0x6000593")]
	[Address(RVA = "0x2FB4D8", Offset = "0x2FB4D8", VA = "0x2FB4D8")]
	public void SetSeatID(byte seatID)
	{
	}

	[Token(Token = "0x6000594")]
	[Address(RVA = "0x2DD2E0", Offset = "0x2DD2E0", VA = "0x2DD2E0")]
	public byte GetSeatID()
	{
		return default;
	}

	[Token(Token = "0x6000595")]
	[Address(RVA = "0x2FB4E0", Offset = "0x2FB4E0", VA = "0x2FB4E0", Slot = "5")]
	public virtual void SetState(PlayerState state)
	{
	}

	[Token(Token = "0x6000596")]
	[Address(RVA = "0x2FB4E8", Offset = "0x2FB4E8", VA = "0x2FB4E8")]
	public Weapon GetWeapon()
	{
		return null;
	}

	[Token(Token = "0x6000597")]
	[Address(RVA = "0x2FB4F0", Offset = "0x2FB4F0", VA = "0x2FB4F0")]
	public Collider GetCollider()
	{
		return null;
	}

	[Token(Token = "0x6000598")]
	[Address(RVA = "0x2FB4F8", Offset = "0x2FB4F8", VA = "0x2FB4F8")]
	public bool InPlayingState()
	{
		return default;
	}

	[Token(Token = "0x6000599")]
	[Address(RVA = "0x2F9034", Offset = "0x2F9034", VA = "0x2F9034")]
	public bool IsSameTeam(Player player)
	{
		return default;
	}

	[Token(Token = "0x600059C")]
	[Address(RVA = "0x2FB6B0", Offset = "0x2FB6B0", VA = "0x2FB6B0", Slot = "6")]
	public virtual void Init()
	{
	}

	[Token(Token = "0x600059D")]
	[Address(RVA = "0x300040", Offset = "0x300040", VA = "0x300040")]
	public void CreateWeaponDamageBooth()
	{
	}

	[Token(Token = "0x600059E")]
	[Address(RVA = "0x300188", Offset = "0x300188", VA = "0x300188")]
	public void InitSkills()
	{
	}

	[Token(Token = "0x600059F")]
	[Address(RVA = "0x3005CC", Offset = "0x3005CC", VA = "0x3005CC", Slot = "7")]
	public virtual void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x60005A0")]
	[Address(RVA = "0x301184", Offset = "0x301184", VA = "0x301184")]
	public void CreateDeadBlood()
	{
	}

	[Token(Token = "0x60005A1")]
	[Address(RVA = "0x301A04", Offset = "0x301A04", VA = "0x301A04")]
	public void CreatePlayerSign()
	{
	}

	[Token(Token = "0x60005A2")]
	[Address(RVA = "0x302378", Offset = "0x302378", VA = "0x302378")]
	public void PlayTeleportAnimation()
	{
	}

	[Token(Token = "0x60005A3")]
	[Address(RVA = "0x3024F0", Offset = "0x3024F0", VA = "0x3024F0")]
	public bool TeleportAnimationEnds()
	{
		return default;
	}

	[Token(Token = "0x60005A4")]
	[Address(RVA = "0x303010", Offset = "0x303010", VA = "0x303010")]
	public void EnableTeleportEffect(bool bEnable)
	{
	}

	[Token(Token = "0x60005A5")]
	[Address(RVA = "0x30285C", Offset = "0x30285C", VA = "0x30285C")]
	public void ActivatePlayer(bool bEnable)
	{
	}

	[Token(Token = "0x60005A6")]
	[Address(RVA = "0x303048", Offset = "0x303048", VA = "0x303048")]
	public bool UseItem(byte bagIndex)
	{
		return default;
	}

	[Token(Token = "0x60005A7")]
	[Address(RVA = "0x3031B4", Offset = "0x3031B4", VA = "0x3031B4")]
	public void UseItemByItemID(byte itemID, float hpRate)
	{
	}

	[Token(Token = "0x60005A8")]
	[Address(RVA = "0x303244", Offset = "0x303244", VA = "0x303244")]
	public int GetItemsCount()
	{
		return default;
	}

	[Token(Token = "0x60005A9")]
	[Address(RVA = "0x303354", Offset = "0x303354", VA = "0x303354")]
	public void ItemAssist(AssistItem item)
	{
	}

	[Token(Token = "0x60005AA")]
	[Address(RVA = "0x2FB15C", Offset = "0x2FB15C", VA = "0x2FB15C")]
	public float GetSpeedItemAssist()
	{
		return default;
	}

	[Token(Token = "0x60005AB")]
	[Address(RVA = "0x300C90", Offset = "0x300C90", VA = "0x300C90")]
	public float GetAttackItemAssist()
	{
		return default;
	}

	[Token(Token = "0x60005AC")]
	[Address(RVA = "0x300E68", Offset = "0x300E68", VA = "0x300E68")]
	public float GetDamageReduceItemAssist()
	{
		return default;
	}

	[Token(Token = "0x60005AD")]
	[Address(RVA = "0x3033D0", Offset = "0x3033D0", VA = "0x3033D0")]
	public bool IsPowerUpCoolDown(int initiativeSkillIndex)
	{
		return default;
	}

	[Token(Token = "0x60005AE")]
	[Address(RVA = "0x303428", Offset = "0x303428", VA = "0x303428")]
	public Timer GetPowerTimer(int initiativeSkillIndex)
	{
		return null;
	}

	[Token(Token = "0x60005AF")]
	[Address(RVA = "0x303468", Offset = "0x303468", VA = "0x303468")]
	public Timer GetPowerCDTimer(int initiativeSkillIndex)
	{
		return null;
	}

	[Token(Token = "0x60005B0")]
	[Address(RVA = "0x3034A8", Offset = "0x3034A8", VA = "0x3034A8")]
	public void AddTempBuff(EffectsType effectType, int duration, float data)
	{
	}

	[Token(Token = "0x60005B1")]
	[Address(RVA = "0x3035BC", Offset = "0x3035BC", VA = "0x3035BC")]
	public void PlayBagAlphaAnimation()
	{
	}

	[Token(Token = "0x60005B2")]
	[Address(RVA = "0x301008", Offset = "0x301008", VA = "0x301008")]
	public void PlayBagUVAnimation(bool bPlay)
	{
	}

	[Token(Token = "0x60005B3")]
	[Address(RVA = "0x303670", Offset = "0x303670", VA = "0x303670", Slot = "8")]
	public virtual void PowerUp(bool enable, int powerUpSkillIndex)
	{
	}

	[Token(Token = "0x60005B4")]
	[Address(RVA = "0x2FB044", Offset = "0x2FB044", VA = "0x2FB044")]
	public bool IsPowerUp(int powerUpSkillIndex)
	{
		return default;
	}

	[Token(Token = "0x60005B5")]
	[Address(RVA = "0x2FFBFC", Offset = "0x2FFBFC", VA = "0x2FFBFC")]
	public void CreateDefent()
	{
	}

	[Token(Token = "0x60005B6")]
	[Address(RVA = "0x303820", Offset = "0x303820", VA = "0x303820")]
	public void ShowDefent()
	{
	}

	[Token(Token = "0x60005B7")]
	[Address(RVA = "0x303CEC", Offset = "0x303CEC", VA = "0x303CEC")]
	public void RecoveryWhenMakeKills()
	{
	}

	[Token(Token = "0x60005B8")]
	[Address(RVA = "0x303EB0", Offset = "0x303EB0", VA = "0x303EB0")]
	public float GetDefenceSkillByWeaponType(WeaponType wType)
	{
		return default;
	}

	[Token(Token = "0x60005B9")]
	[Address(RVA = "0x3040C4", Offset = "0x3040C4", VA = "0x3040C4", Slot = "9")]
	public virtual bool IsPlayingAnimation(string name)
	{
		return default;
	}

	[Token(Token = "0x60005BA")]
	[Address(RVA = "0x30415C", Offset = "0x30415C", VA = "0x30415C", Slot = "10")]
	public virtual void PlayAnimation(string name, WrapMode mode)
	{
	}

	[Token(Token = "0x60005BB")]
	[Address(RVA = "0x30453C", Offset = "0x30453C", VA = "0x30453C", Slot = "11")]
	public virtual void PlayAnimationWithoutBlend(string name, WrapMode mode)
	{
	}

	[Token(Token = "0x60005BC")]
	[Address(RVA = "0x3046AC", Offset = "0x3046AC", VA = "0x3046AC", Slot = "12")]
	public virtual void PlayAnimationAllLayers(string name, WrapMode mode)
	{
	}

	[Token(Token = "0x60005BD")]
	[Address(RVA = "0x304820", Offset = "0x304820", VA = "0x304820", Slot = "13")]
	public virtual void StopAnimation(string name)
	{
	}

	[Token(Token = "0x60005BE")]
	[Address(RVA = "0x3042D4", Offset = "0x3042D4", VA = "0x3042D4")]
	public bool AnimationPlayed(string name, float percent)
	{
		return default;
	}

	[Token(Token = "0x60005BF")]
	[Address(RVA = "0x3048B8", Offset = "0x3048B8", VA = "0x3048B8")]
	public bool AnimationPlayedLoop(string name, float percent)
	{
		return default;
	}

	[Token(Token = "0x60005C0")]
	[Address(RVA = "0x304CB4", Offset = "0x304CB4", VA = "0x304CB4")]
	public void AdjustAnimationInLateUpdate(float deltaTime)
	{
	}

	[Token(Token = "0x60005C1")]
	[Address(RVA = "0x307080", Offset = "0x307080", VA = "0x307080")]
	public void AddMixingTransformAnimation(string weaponSuffix)
	{
	}

	[Token(Token = "0x60005C2")]
	[Address(RVA = "0x3079E0", Offset = "0x3079E0", VA = "0x3079E0")]
	public void SetLowerBodyAnimation(string weaponSuffix, int layer)
	{
	}

	[Token(Token = "0x60005C3")]
	[Address(RVA = "0x2FE798", Offset = "0x2FE798", VA = "0x2FE798")]
	public void SetGameObject(GameObject obj)
	{
	}

	[Token(Token = "0x60005C4")]
	[Address(RVA = "0x307FC8", Offset = "0x307FC8", VA = "0x307FC8")]
	public void PlayWalkSound()
	{
	}

	[Token(Token = "0x60005C5")]
	[Address(RVA = "0x308434", Offset = "0x308434", VA = "0x308434")]
	public void ResetRunningPhase()
	{
	}

	[Token(Token = "0x60005C6")]
	[Address(RVA = "0x308440", Offset = "0x308440", VA = "0x308440")]
	public void DropAtSpawnPosition()
	{
	}

	[Token(Token = "0x60005C7")]
	[Address(RVA = "0x3088F4", Offset = "0x3088F4", VA = "0x3088F4")]
	public void DropAtSpawnPositionVS()
	{
	}

	[Token(Token = "0x60005C8")]
	[Address(RVA = "0x308D6C", Offset = "0x308D6C", VA = "0x308D6C")]
	public void ReSpawnAtPoint(int index)
	{
	}

	[Token(Token = "0x60005C9")]
	[Address(RVA = "0x309400", Offset = "0x309400", VA = "0x309400")]
	public bool DoWaitVSRebirth()
	{
		return default;
	}

	[Token(Token = "0x60005CA")]
	[Address(RVA = "0x309428", Offset = "0x309428", VA = "0x309428")]
	public void OnWaitVSRebirth()
	{
	}

	[Token(Token = "0x60005CB")]
	[Address(RVA = "0x3095B0", Offset = "0x3095B0", VA = "0x3095B0")]
	public int GetVSRebirthRemainingTime()
	{
		return default;
	}

	[Token(Token = "0x60005CC")]
	[Address(RVA = "0x3095F0", Offset = "0x3095F0", VA = "0x3095F0", Slot = "14")]
	public virtual bool StartWaitRebirth()
	{
		return default;
	}

	[Token(Token = "0x60005CD")]
	[Address(RVA = "0x3095F8", Offset = "0x3095F8", VA = "0x3095F8")]
	public Timer GetRebirthTimer()
	{
		return null;
	}

	[Token(Token = "0x60005CE")]
	[Address(RVA = "0x309600", Offset = "0x309600", VA = "0x309600")]
	public void Attack()
	{
	}

	[Token(Token = "0x60005CF")]
	[Address(RVA = "0x30964C", Offset = "0x30964C", VA = "0x30964C")]
	public void Move(Vector3 motion)
	{
	}

	[Token(Token = "0x60005D0")]
	[Address(RVA = "0x309764", Offset = "0x309764", VA = "0x309764", Slot = "15")]
	public virtual void ChangeWeaponInBag(int bagIndex)
	{
	}

	[Token(Token = "0x60005D1")]
	[Address(RVA = "0x2FF694", Offset = "0x2FF694", VA = "0x2FF694")]
	protected void ChangeWeapon(Weapon w)
	{
	}

	[Token(Token = "0x60005D2")]
	[Address(RVA = "0x309768", Offset = "0x309768", VA = "0x309768")]
	public void GetKnocked()
	{
	}

	[Token(Token = "0x60005D3")]
	[Address(RVA = "0x309A8C", Offset = "0x309A8C", VA = "0x309A8C")]
	public void DoGravityForce(float deltaTime)
	{
	}

	[Token(Token = "0x60005D4")]
	[Address(RVA = "0x30A42C", Offset = "0x30A42C", VA = "0x30A42C")]
	public void UnderAttackSetHP(int hp)
	{
	}

	[Token(Token = "0x60005D5")]
	[Address(RVA = "0x30A718", Offset = "0x30A718", VA = "0x30A718")]
	public void UnderAttack(int damage)
	{
	}

	[Token(Token = "0x60005D6")]
	[Address(RVA = "0x30AA0C", Offset = "0x30AA0C", VA = "0x30AA0C")]
	public void GetHit(int damage)
	{
	}

	[Token(Token = "0x60005D7")]
	[Address(RVA = "0x30AAC0", Offset = "0x30AAC0", VA = "0x30AAC0")]
	public void Block()
	{
	}

	[Token(Token = "0x60005D8")]
	[Address(RVA = "0x30AC6C", Offset = "0x30AC6C", VA = "0x30AC6C")]
	public bool DoWin()
	{
		return default;
	}

	[Token(Token = "0x60005D9")]
	[Address(RVA = "0x30AED0", Offset = "0x30AED0", VA = "0x30AED0")]
	public bool DoVSLose()
	{
		return default;
	}

	[Token(Token = "0x60005DA")]
	[Address(RVA = "0x30AEF8", Offset = "0x30AEF8", VA = "0x30AEF8", Slot = "16")]
	public virtual bool CheckLose()
	{
		return default;
	}

	[Token(Token = "0x60005DB")]
	[Address(RVA = "0x30AF00", Offset = "0x30AF00", VA = "0x30AF00", Slot = "17")]
	public virtual bool DeadAnimationCompleted()
	{
		return default;
	}

	[Token(Token = "0x60005DC")]
	[Address(RVA = "0x30AF08", Offset = "0x30AF08", VA = "0x30AF08", Slot = "18")]
	public virtual bool WinAnimationCompleted()
	{
		return default;
	}

	[Token(Token = "0x60005DD")]
	[Address(RVA = "0x30AF10", Offset = "0x30AF10", VA = "0x30AF10")]
	public void UploadStatistaic()
	{
	}

	[Token(Token = "0x60005DE")]
	[Address(RVA = "0x30B2FC", Offset = "0x30B2FC", VA = "0x30B2FC")]
	public void OnHit(int attackDamage)
	{
	}

	[Token(Token = "0x60005DF")]
	[Address(RVA = "0x30B844", Offset = "0x30B844", VA = "0x30B844")]
	public void OnKnocked(float speed)
	{
	}

	[Token(Token = "0x60005E0")]
	[Address(RVA = "0x30B94C", Offset = "0x30B94C", VA = "0x30B94C")]
	public void OnGravityForce(Vector3 targetPos)
	{
	}

	[Token(Token = "0x60005E1")]
	[Address(RVA = "0x30C4EC", Offset = "0x30C4EC", VA = "0x30C4EC", Slot = "19")]
	public virtual void OnDead()
	{
	}

	[Token(Token = "0x60005E2")]
	[Address(RVA = "0x30C9F4", Offset = "0x30C9F4", VA = "0x30C9F4")]
	public void OnWin()
	{
	}

	[Token(Token = "0x60005E3")]
	[Address(RVA = "0x30CB00", Offset = "0x30CB00", VA = "0x30CB00")]
	public void OnLose()
	{
	}

	[Token(Token = "0x60005E4")]
	[Address(RVA = "0x30CB7C", Offset = "0x30CB7C", VA = "0x30CB7C")]
	public void OnPickUp(LootType lootType, int amount)
	{
	}

	[Token(Token = "0x60005E5")]
	[Address(RVA = "0x2F5B68", Offset = "0x2F5B68", VA = "0x2F5B68")]
	public void OnPickUp(short sequenceID)
	{
	}

	[Token(Token = "0x60005E6")]
	[Address(RVA = "0x3016AC", Offset = "0x3016AC", VA = "0x3016AC")]
	public FloorInfo GetGround()
	{
		return null;
	}

	[Token(Token = "0x60005E7")]
	[Address(RVA = "0x2FF6E8", Offset = "0x2FF6E8", VA = "0x2FF6E8")]
	public void UpdateNearestPoint()
	{
	}

	[Token(Token = "0x60005E8")]
	[Address(RVA = "0x30D02C", Offset = "0x30D02C", VA = "0x30D02C")]
	public void SlowDownEffect()
	{
	}

	[Token(Token = "0x60005E9")]
	[Address(RVA = "0x30D124", Offset = "0x30D124", VA = "0x30D124")]
	public void SetAimEffect()
	{
	}

	[Token(Token = "0x60005EA")]
	[Address(RVA = "0x30BA78", Offset = "0x30BA78", VA = "0x30BA78")]
	public void StartGravityForceEffect()
	{
	}

	[Token(Token = "0x60005EB")]
	[Address(RVA = "0x30A148", Offset = "0x30A148", VA = "0x30A148")]
	public void StopGravityForceEffect()
	{
	}
}
