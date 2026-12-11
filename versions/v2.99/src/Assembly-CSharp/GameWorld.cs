using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200021B")]
public class GameWorld
{
	[Token(Token = "0x200021C")]
	private enum DirObjTeamName
	{
		[Token(Token = "0x4000BA8")]
		Blue,
		[Token(Token = "0x4000BA9")]
		Red,
		[Token(Token = "0x4000BAA")]
		White
	}

	[Token(Token = "0x4000B7C")]
	[FieldOffset(Offset = "0x8")]
	protected LocalPlayer player;

	[Token(Token = "0x4000B7D")]
	[FieldOffset(Offset = "0xC")]
	protected List<RemotePlayer> remotePlayerList;

	[Token(Token = "0x4000B7E")]
	[FieldOffset(Offset = "0x10")]
	protected Hashtable enemyList;

	[Token(Token = "0x4000B7F")]
	[FieldOffset(Offset = "0x14")]
	protected HashSet<int> lostEnemyList;

	[Token(Token = "0x4000B80")]
	[FieldOffset(Offset = "0x18")]
	protected int enemyRespawns;

	[Token(Token = "0x4000B81")]
	[FieldOffset(Offset = "0x1C")]
	protected int enemyID;

	[Token(Token = "0x4000B8D")]
	[FieldOffset(Offset = "0x4C")]
	protected Timer switchBossLevelTimer;

	[Token(Token = "0x4000B8E")]
	[FieldOffset(Offset = "0x50")]
	protected EnemyType bossType;

	[Token(Token = "0x4000B8F")]
	[FieldOffset(Offset = "0x54")]
	protected short bossID;

	[Token(Token = "0x4000B90")]
	[FieldOffset(Offset = "0x58")]
	protected float bossLeveStartFadeTime;

	[Token(Token = "0x4000B91")]
	[FieldOffset(Offset = "0x5C")]
	protected ThirdPersonStandardCameraScript tpcs;

	[Token(Token = "0x4000B92")]
	[FieldOffset(Offset = "0x60")]
	protected ObjectPool[] enemyObjectPool;

	[Token(Token = "0x4000B93")]
	[FieldOffset(Offset = "0x64")]
	protected ObjectPool[] eliteEnemyObjectPool;

	[Token(Token = "0x4000B94")]
	[FieldOffset(Offset = "0x68")]
	protected ObjectPool[] enemyBodyPool;

	[Token(Token = "0x4000B95")]
	[FieldOffset(Offset = "0x6C")]
	protected ObjectPool hitBloodPool;

	[Token(Token = "0x4000B96")]
	[FieldOffset(Offset = "0x70")]
	protected Enemy[] bossArray;

	[Token(Token = "0x4000B97")]
	[FieldOffset(Offset = "0x74")]
	protected List<WayPoint> wayPointList;

	[Token(Token = "0x4000B98")]
	[FieldOffset(Offset = "0x78")]
	protected VSClock vsClock;

	[Token(Token = "0x4000B99")]
	[FieldOffset(Offset = "0x7C")]
	protected VSClock flagClock;

	[Token(Token = "0x4000B9A")]
	[FieldOffset(Offset = "0x80")]
	protected List<CMIGift> cmiGifts;

	[Token(Token = "0x4000B9B")]
	[FieldOffset(Offset = "0x84")]
	protected CMIGift cmiSpecialGift;

	[Token(Token = "0x4000B9C")]
	[FieldOffset(Offset = "0x88")]
	protected GameObject[] cmiGiftSpawnPoint;

	[Token(Token = "0x4000B9D")]
	[FieldOffset(Offset = "0x8C")]
	protected VSClock vipClock;

	[Token(Token = "0x4000BA6")]
	[FieldOffset(Offset = "0xB0")]
	private DirObjTeamName vipTeamDirObj;

	[Token(Token = "0x170001C6")]
	[field: Token(Token = "0x4000B82")]
	[field: FieldOffset(Offset = "0x20")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8F6C", Offset = "0x3C8F6C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8F6C", Offset = "0x3C8F6C")]
	public int BaseDifficultyLevel
	{
		[Token(Token = "0x6000E6A")]
		[Address(RVA = "0x158EF0", Offset = "0x158EF0", VA = "0x158EF0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9348", Offset = "0x3C9348")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E6B")]
		[Address(RVA = "0x158EF8", Offset = "0x158EF8", VA = "0x158EF8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9358", Offset = "0x3C9358")]
		set
		{
		}
	}

	[Token(Token = "0x170001C7")]
	[field: Token(Token = "0x4000B83")]
	[field: FieldOffset(Offset = "0x24")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8FA0", Offset = "0x3C8FA0")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8FA0", Offset = "0x3C8FA0")]
	public int DifficultyLevel
	{
		[Token(Token = "0x6000E6C")]
		[Address(RVA = "0x158C80", Offset = "0x158C80", VA = "0x158C80")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9368", Offset = "0x3C9368")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E6D")]
		[Address(RVA = "0x158F00", Offset = "0x158F00", VA = "0x158F00")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9378", Offset = "0x3C9378")]
		set
		{
		}
	}

	[Token(Token = "0x170001C8")]
	[field: Token(Token = "0x4000B84")]
	[field: FieldOffset(Offset = "0x28")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8FD4", Offset = "0x3C8FD4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8FD4", Offset = "0x3C8FD4")]
	public TeamSkill TeamSkills
	{
		[Token(Token = "0x6000E6E")]
		[Address(RVA = "0x158F08", Offset = "0x158F08", VA = "0x158F08")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9388", Offset = "0x3C9388")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000E6F")]
		[Address(RVA = "0x158F10", Offset = "0x158F10", VA = "0x158F10")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9398", Offset = "0x3C9398")]
		set
		{
		}
	}

	[Token(Token = "0x170001C9")]
	[field: Token(Token = "0x4000B85")]
	[field: FieldOffset(Offset = "0x2C")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9008", Offset = "0x3C9008")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9008", Offset = "0x3C9008")]
	public TeamSkill OtherTeamSkill
	{
		[Token(Token = "0x6000E70")]
		[Address(RVA = "0x158F18", Offset = "0x158F18", VA = "0x158F18")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C93A8", Offset = "0x3C93A8")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000E71")]
		[Address(RVA = "0x158F20", Offset = "0x158F20", VA = "0x158F20")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C93B8", Offset = "0x3C93B8")]
		set
		{
		}
	}

	[Token(Token = "0x170001CA")]
	[field: Token(Token = "0x4000B86")]
	[field: FieldOffset(Offset = "0x30")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C903C", Offset = "0x3C903C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C903C", Offset = "0x3C903C")]
	public int TotalEnemyCount
	{
		[Token(Token = "0x6000E72")]
		[Address(RVA = "0x158F28", Offset = "0x158F28", VA = "0x158F28")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C93C8", Offset = "0x3C93C8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E73")]
		[Address(RVA = "0x158F30", Offset = "0x158F30", VA = "0x158F30")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C93D8", Offset = "0x3C93D8")]
		set
		{
		}
	}

	[Token(Token = "0x170001CB")]
	[field: Token(Token = "0x4000B87")]
	[field: FieldOffset(Offset = "0x34")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9070", Offset = "0x3C9070")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9070", Offset = "0x3C9070")]
	public int TotalWaves
	{
		[Token(Token = "0x6000E74")]
		[Address(RVA = "0x158F38", Offset = "0x158F38", VA = "0x158F38")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C93E8", Offset = "0x3C93E8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E75")]
		[Address(RVA = "0x158F40", Offset = "0x158F40", VA = "0x158F40")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C93F8", Offset = "0x3C93F8")]
		set
		{
		}
	}

	[Token(Token = "0x170001CC")]
	[field: Token(Token = "0x4000B88")]
	[field: FieldOffset(Offset = "0x38")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C90A4", Offset = "0x3C90A4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C90A4", Offset = "0x3C90A4")]
	public GameState State
	{
		[Token(Token = "0x6000E76")]
		[Address(RVA = "0x158F48", Offset = "0x158F48", VA = "0x158F48")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9408", Offset = "0x3C9408")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E77")]
		[Address(RVA = "0x158F50", Offset = "0x158F50", VA = "0x158F50")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9418", Offset = "0x3C9418")]
		set
		{
		}
	}

	[Token(Token = "0x170001CD")]
	[field: Token(Token = "0x4000B89")]
	[field: FieldOffset(Offset = "0x3C")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C90D8", Offset = "0x3C90D8")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C90D8", Offset = "0x3C90D8")]
	public bool InBossBattle
	{
		[Token(Token = "0x6000E78")]
		[Address(RVA = "0x158F58", Offset = "0x158F58", VA = "0x158F58")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9428", Offset = "0x3C9428")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E79")]
		[Address(RVA = "0x158F60", Offset = "0x158F60", VA = "0x158F60")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9438", Offset = "0x3C9438")]
		set
		{
		}
	}

	[Token(Token = "0x170001CE")]
	[field: Token(Token = "0x4000B8A")]
	[field: FieldOffset(Offset = "0x40")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C910C", Offset = "0x3C910C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C910C", Offset = "0x3C910C")]
	public MithrilDropInfo MithrilDrops
	{
		[Token(Token = "0x6000E7A")]
		[Address(RVA = "0x158F68", Offset = "0x158F68", VA = "0x158F68")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9448", Offset = "0x3C9448")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000E7B")]
		[Address(RVA = "0x158F70", Offset = "0x158F70", VA = "0x158F70")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9458", Offset = "0x3C9458")]
		set
		{
		}
	}

	[Token(Token = "0x170001CF")]
	[field: Token(Token = "0x4000B8B")]
	[field: FieldOffset(Offset = "0x44")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9140", Offset = "0x3C9140")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9140", Offset = "0x3C9140")]
	public VSBattleInformation BattleInfo
	{
		[Token(Token = "0x6000E7C")]
		[Address(RVA = "0x158F78", Offset = "0x158F78", VA = "0x158F78")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9468", Offset = "0x3C9468")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000E7D")]
		[Address(RVA = "0x158F80", Offset = "0x158F80", VA = "0x158F80")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9478", Offset = "0x3C9478")]
		set
		{
		}
	}

	[Token(Token = "0x170001D0")]
	[field: Token(Token = "0x4000B8C")]
	[field: FieldOffset(Offset = "0x48")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9174", Offset = "0x3C9174")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9174", Offset = "0x3C9174")]
	public PVPRewardInfo PVPReward
	{
		[Token(Token = "0x6000E7E")]
		[Address(RVA = "0x158F88", Offset = "0x158F88", VA = "0x158F88")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9488", Offset = "0x3C9488")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000E7F")]
		[Address(RVA = "0x158F90", Offset = "0x158F90", VA = "0x158F90")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9498", Offset = "0x3C9498")]
		set
		{
		}
	}

	[Token(Token = "0x170001D1")]
	public VSClock FlagClock
	{
		[Token(Token = "0x6000E80")]
		[Address(RVA = "0x158F98", Offset = "0x158F98", VA = "0x158F98")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170001D2")]
	public VSClock VIPClock
	{
		[Token(Token = "0x6000E81")]
		[Address(RVA = "0x158FA0", Offset = "0x158FA0", VA = "0x158FA0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x170001D3")]
	[field: Token(Token = "0x4000B9E")]
	[field: FieldOffset(Offset = "0x90")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C91A8", Offset = "0x3C91A8")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C91A8", Offset = "0x3C91A8")]
	public bool Exit
	{
		[Token(Token = "0x6000E82")]
		[Address(RVA = "0x158FA8", Offset = "0x158FA8", VA = "0x158FA8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C94A8", Offset = "0x3C94A8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E83")]
		[Address(RVA = "0x158FB0", Offset = "0x158FB0", VA = "0x158FB0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C94B8", Offset = "0x3C94B8")]
		set
		{
		}
	}

	[Token(Token = "0x170001D4")]
	[field: Token(Token = "0x4000B9F")]
	[field: FieldOffset(Offset = "0x94")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C91DC", Offset = "0x3C91DC")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C91DC", Offset = "0x3C91DC")]
	public int FlagInPlayerID
	{
		[Token(Token = "0x6000E84")]
		[Address(RVA = "0x158FB8", Offset = "0x158FB8", VA = "0x158FB8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C94C8", Offset = "0x3C94C8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E85")]
		[Address(RVA = "0x158FC0", Offset = "0x158FC0", VA = "0x158FC0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C94D8", Offset = "0x3C94D8")]
		set
		{
		}
	}

	[Token(Token = "0x170001D5")]
	[field: Token(Token = "0x4000BA0")]
	[field: FieldOffset(Offset = "0x98")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9210", Offset = "0x3C9210")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9210", Offset = "0x3C9210")]
	public int VIPInPlayerID
	{
		[Token(Token = "0x6000E86")]
		[Address(RVA = "0x158FC8", Offset = "0x158FC8", VA = "0x158FC8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C94E8", Offset = "0x3C94E8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E87")]
		[Address(RVA = "0x158FD0", Offset = "0x158FD0", VA = "0x158FD0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C94F8", Offset = "0x3C94F8")]
		set
		{
		}
	}

	[Token(Token = "0x170001D6")]
	[field: Token(Token = "0x4000BA1")]
	[field: FieldOffset(Offset = "0x9C")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9244", Offset = "0x3C9244")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9244", Offset = "0x3C9244")]
	public int LastFlagInPlayerID
	{
		[Token(Token = "0x6000E88")]
		[Address(RVA = "0x158FD8", Offset = "0x158FD8", VA = "0x158FD8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9508", Offset = "0x3C9508")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E89")]
		[Address(RVA = "0x158FE0", Offset = "0x158FE0", VA = "0x158FE0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9518", Offset = "0x3C9518")]
		set
		{
		}
	}

	[Token(Token = "0x170001D7")]
	[field: Token(Token = "0x4000BA2")]
	[field: FieldOffset(Offset = "0xA0")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9278", Offset = "0x3C9278")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9278", Offset = "0x3C9278")]
	public GameObject FlagDirObj
	{
		[Token(Token = "0x6000E8A")]
		[Address(RVA = "0x158FE8", Offset = "0x158FE8", VA = "0x158FE8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9528", Offset = "0x3C9528")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000E8B")]
		[Address(RVA = "0x158FF0", Offset = "0x158FF0", VA = "0x158FF0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9538", Offset = "0x3C9538")]
		set
		{
		}
	}

	[Token(Token = "0x170001D8")]
	[field: Token(Token = "0x4000BA3")]
	[field: FieldOffset(Offset = "0xA4")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C92AC", Offset = "0x3C92AC")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C92AC", Offset = "0x3C92AC")]
	public GameObject VIPDirObj
	{
		[Token(Token = "0x6000E8C")]
		[Address(RVA = "0x158FF8", Offset = "0x158FF8", VA = "0x158FF8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9548", Offset = "0x3C9548")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000E8D")]
		[Address(RVA = "0x159000", Offset = "0x159000", VA = "0x159000")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9558", Offset = "0x3C9558")]
		set
		{
		}
	}

	[Token(Token = "0x170001D9")]
	[field: Token(Token = "0x4000BA4")]
	[field: FieldOffset(Offset = "0xA8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C92E0", Offset = "0x3C92E0")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C92E0", Offset = "0x3C92E0")]
	public GameObject CMIDirObj
	{
		[Token(Token = "0x6000E8E")]
		[Address(RVA = "0x159008", Offset = "0x159008", VA = "0x159008")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9568", Offset = "0x3C9568")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000E8F")]
		[Address(RVA = "0x159010", Offset = "0x159010", VA = "0x159010")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9578", Offset = "0x3C9578")]
		set
		{
		}
	}

	[Token(Token = "0x170001DA")]
	[field: Token(Token = "0x4000BA5")]
	[field: FieldOffset(Offset = "0xAC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9314", Offset = "0x3C9314")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C9314", Offset = "0x3C9314")]
	public GameObject VIPEffect
	{
		[Token(Token = "0x6000E90")]
		[Address(RVA = "0x159018", Offset = "0x159018", VA = "0x159018")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9588", Offset = "0x3C9588")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000E91")]
		[Address(RVA = "0x159020", Offset = "0x159020", VA = "0x159020")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9598", Offset = "0x3C9598")]
		set
		{
		}
	}

	[Token(Token = "0x170001DB")]
	public int EnemyID
	{
		[Token(Token = "0x6000EAA")]
		[Address(RVA = "0x15A998", Offset = "0x15A998", VA = "0x15A998")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000EAB")]
		[Address(RVA = "0x15A9A0", Offset = "0x15A9A0", VA = "0x15A9A0")]
		set
		{
		}
	}

	[Token(Token = "0x6000E69")]
	[Address(RVA = "0x14E880", Offset = "0x14E880", VA = "0x14E880")]
	public GameWorld()
	{
	}

	[Token(Token = "0x6000E92")]
	[Address(RVA = "0x159028", Offset = "0x159028", VA = "0x159028")]
	public Enemy GetBoss(int index)
	{
		return null;
	}

	[Token(Token = "0x6000E93")]
	[Address(RVA = "0x15906C", Offset = "0x15906C", VA = "0x15906C")]
	public List<WayPoint> GetWayPointList()
	{
		return null;
	}

	[Token(Token = "0x6000E94")]
	[Address(RVA = "0x159074", Offset = "0x159074", VA = "0x159074")]
	public List<CMIGift> GetCMIGifts()
	{
		return null;
	}

	[Token(Token = "0x6000E95")]
	[Address(RVA = "0x159224", Offset = "0x159224", VA = "0x159224")]
	public void SetCMISpecialGift(CMIGiftType type, short id, bool isActive, byte pointId)
	{
	}

	[Token(Token = "0x6000E96")]
	[Address(RVA = "0x1593F8", Offset = "0x1593F8", VA = "0x1593F8")]
	public void SetCMIGifts(List<CMIGift> gifts)
	{
	}

	[Token(Token = "0x6000E97")]
	[Address(RVA = "0x159698", Offset = "0x159698", VA = "0x159698")]
	public void CreateCMIGift(CMIGift gift)
	{
	}

	[Token(Token = "0x6000E98")]
	[Address(RVA = "0x159A88", Offset = "0x159A88", VA = "0x159A88")]
	public void EndVSCMI()
	{
	}

	[Token(Token = "0x6000E99")]
	[Address(RVA = "0x159530", Offset = "0x159530", VA = "0x159530")]
	public void DestroyGifts()
	{
	}

	[Token(Token = "0x6000E9A")]
	[Address(RVA = "0x159ABC", Offset = "0x159ABC", VA = "0x159ABC")]
	public void DestroyGift(CMIGift g)
	{
	}

	[Token(Token = "0x6000E9B")]
	[Address(RVA = "0x159BCC", Offset = "0x159BCC", VA = "0x159BCC")]
	public void GetPositionCMI(byte pointId)
	{
	}

	[Token(Token = "0x6000E9C")]
	[Address(RVA = "0x159BD0", Offset = "0x159BD0", VA = "0x159BD0")]
	public CMIGift GetGiftWithId(int id)
	{
		return null;
	}

	[Token(Token = "0x6000E9D")]
	[Address(RVA = "0x159D64", Offset = "0x159D64", VA = "0x159D64")]
	public void DropTheFlag(Vector3 pos)
	{
	}

	[Token(Token = "0x6000E9E")]
	[Address(RVA = "0x159F74", Offset = "0x159F74", VA = "0x159F74")]
	public void HideTheFlag()
	{
	}

	[Token(Token = "0x6000E9F")]
	[Address(RVA = "0x15A060", Offset = "0x15A060", VA = "0x15A060")]
	public void CatchTheFlag()
	{
	}

	[Token(Token = "0x6000EA0")]
	[Address(RVA = "0x14EBA4", Offset = "0x14EBA4", VA = "0x14EBA4")]
	public void Init()
	{
	}

	[Token(Token = "0x6000EA1")]
	[Address(RVA = "0x15A14C", Offset = "0x15A14C", VA = "0x15A14C")]
	private void PreCalculateWayPoints()
	{
	}

	[Token(Token = "0x6000EA2")]
	[Address(RVA = "0x15A808", Offset = "0x15A808", VA = "0x15A808")]
	public ObjectPool GetDeadBodyPool(EnemyType eType)
	{
		return null;
	}

	[Token(Token = "0x6000EA3")]
	[Address(RVA = "0x15A848", Offset = "0x15A848", VA = "0x15A848")]
	public ObjectPool GetHitBloodPool()
	{
		return null;
	}

	[Token(Token = "0x6000EA4")]
	[Address(RVA = "0x15A850", Offset = "0x15A850", VA = "0x15A850")]
	public void AddLostEnemy(int enemyID)
	{
	}

	[Token(Token = "0x6000EA5")]
	[Address(RVA = "0x15A8CC", Offset = "0x15A8CC", VA = "0x15A8CC")]
	public int GetLostEnemyCount()
	{
		return default;
	}

	[Token(Token = "0x6000EA6")]
	[Address(RVA = "0x15A940", Offset = "0x15A940", VA = "0x15A940")]
	public void AddRespawnedEnemy()
	{
	}

	[Token(Token = "0x6000EA7")]
	[Address(RVA = "0x15A950", Offset = "0x15A950", VA = "0x15A950")]
	public int GetRespawnedEnemy()
	{
		return default;
	}

	[Token(Token = "0x6000EA8")]
	[Address(RVA = "0x15A958", Offset = "0x15A958", VA = "0x15A958")]
	public ThirdPersonStandardCameraScript GetCamera()
	{
		return null;
	}

	[Token(Token = "0x6000EA9")]
	[Address(RVA = "0x15A960", Offset = "0x15A960", VA = "0x15A960")]
	public int GetEnemyTypeID(EnemyType eType)
	{
		return default;
	}

	[Token(Token = "0x6000EAC")]
	[Address(RVA = "0x15004C", Offset = "0x15004C", VA = "0x15004C")]
	public LocalPlayer GetPlayer()
	{
		return null;
	}

	[Token(Token = "0x6000EAD")]
	[Address(RVA = "0x15A9A8", Offset = "0x15A9A8", VA = "0x15A9A8")]
	public int GetPlayerCount()
	{
		return default;
	}

	[Token(Token = "0x6000EAE")]
	[Address(RVA = "0x15AA20", Offset = "0x15AA20", VA = "0x15AA20")]
	public int GetInGamePlayerCount()
	{
		return default;
	}

	[Token(Token = "0x6000EAF")]
	[Address(RVA = "0x15ABBC", Offset = "0x15ABBC", VA = "0x15ABBC")]
	public int GetPlayingPlayerCount()
	{
		return default;
	}

	[Token(Token = "0x6000EB0")]
	[Address(RVA = "0x15AD2C", Offset = "0x15AD2C", VA = "0x15AD2C")]
	public Enemy SpawnEnemy(EnemyType eType, short enemyID, Vector3 spawnPosition, bool bElite)
	{
		return null;
	}

	[Token(Token = "0x6000EB1")]
	[Address(RVA = "0x15BC20", Offset = "0x15BC20", VA = "0x15BC20")]
	public void AddRemotePlayer(RemotePlayer player)
	{
	}

	[Token(Token = "0x6000EB2")]
	[Address(RVA = "0x15BC9C", Offset = "0x15BC9C", VA = "0x15BC9C")]
	public RemotePlayer GetRemotePlayerByUserID(int userID)
	{
		return null;
	}

	[Token(Token = "0x6000EB3")]
	[Address(RVA = "0x15BE14", Offset = "0x15BE14", VA = "0x15BE14")]
	public void RemoveRemotePlayer(int userID)
	{
	}

	[Token(Token = "0x6000EB4")]
	[Address(RVA = "0x15CA08", Offset = "0x15CA08", VA = "0x15CA08")]
	public List<Player> GetPlayers()
	{
		return null;
	}

	[Token(Token = "0x6000EB5")]
	[Address(RVA = "0x15CBB8", Offset = "0x15CBB8", VA = "0x15CBB8")]
	public List<RemotePlayer> GetRemotePlayers()
	{
		return null;
	}

	[Token(Token = "0x6000EB6")]
	[Address(RVA = "0x15CBC0", Offset = "0x15CBC0", VA = "0x15CBC0")]
	public Hashtable GetEnemies()
	{
		return null;
	}

	[Token(Token = "0x6000EB7")]
	[Address(RVA = "0x15CBC8", Offset = "0x15CBC8", VA = "0x15CBC8")]
	public Enemy GetEnemyByID(string enemyID)
	{
		return null;
	}

	[Token(Token = "0x6000EB8")]
	[Address(RVA = "0x150E70", Offset = "0x150E70", VA = "0x150E70")]
	public void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6000EB9")]
	[Address(RVA = "0x15CCD0", Offset = "0x15CCD0", VA = "0x15CCD0")]
	public Enemy CreateBossLevel(EnemyType eType)
	{
		return null;
	}

	[Token(Token = "0x6000EBA")]
	[Address(RVA = "0x152210", Offset = "0x152210", VA = "0x152210")]
	public void LateLoop(float deltaTime)
	{
	}

	[Token(Token = "0x6000EBB")]
	[Address(RVA = "0x15C1C8", Offset = "0x15C1C8", VA = "0x15C1C8")]
	public void CreateTeamSkills()
	{
	}

	[Token(Token = "0x6000EBC")]
	[Address(RVA = "0x15F9A4", Offset = "0x15F9A4", VA = "0x15F9A4")]
	public void SpawnItem(LootType lootType, Vector3 pos, int amount, short sequenceID)
	{
	}

	[Token(Token = "0x6000EBD")]
	[Address(RVA = "0x16041C", Offset = "0x16041C", VA = "0x16041C")]
	public void DestroyLoot(short sequenceID)
	{
	}

	[Token(Token = "0x6000EBE")]
	[Address(RVA = "0x160574", Offset = "0x160574", VA = "0x160574")]
	public void VSTimeStopResume()
	{
	}

	[Token(Token = "0x6000EBF")]
	[Address(RVA = "0x160B94", Offset = "0x160B94", VA = "0x160B94")]
	public bool RemotePlayerExists(int channelID)
	{
		return default;
	}

	[Token(Token = "0x6000EC0")]
	[Address(RVA = "0x160BAC", Offset = "0x160BAC", VA = "0x160BAC")]
	public void SubmitBattleScores()
	{
	}

	[Token(Token = "0x6000EC1")]
	[Address(RVA = "0x15F8E4", Offset = "0x15F8E4", VA = "0x15F8E4")]
	public Player GetPlayerByUserID(int playerID)
	{
		return null;
	}
}
