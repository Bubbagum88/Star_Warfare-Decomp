using System.Collections.Generic;
using System.Runtime.CompilerServices;
using UnityEngine;

public class Player
{
	protected const float SLOW_DOWN_EFFECT = 0.7f;

	public static PlayerState IDLE_STATE;

	public static PlayerState RUN_STATE;

	public static PlayerState GETHURT_STATE;

	public static PlayerState ATTACK_STATE;

	public static PlayerState DEAD_STATE;

	public static PlayerState KNOCKED_STATE;

	public static PlayerState WIN_STATE;

	public static PlayerState LOSE_STATE;

	public static PlayerState WAIT_REBIRTH_STATE;

	public static PlayerState WAIT_VS_REBIRTH_STATE;

	protected GameObject playerObj;

	protected Transform playerTransform;

	protected CharacterController cc;

	protected int userID;

	protected byte seatID;

	protected Weapon weapon;

	protected List<Weapon> weaponList;

	protected Timer lastUpdateNearestPointTimer;

	protected UserState userState;

	protected float speed;

	public byte bagNum;

	protected int currentBagIndex;

	protected GameObject defentObj;

	protected FadeInAlphaAnimationScript[] defentScript;

	protected DefentOneByOneScript[] defentOnebyOneScript;

	protected Timer showDefentTimer;

	protected PlayerSkill playerSkill;

	protected float speedBooth;

	protected Transform mSpine;

	protected Transform mHead;

	protected Transform mWeapon;

	protected AimArm[] mArms;

	protected IK1JointAnalytic ikSolver;

	protected GameObject[] powerObj;

	protected Timer[] powerTimer;

	protected Timer[] powerCDTimer;

	protected GameObject itemAssistEffectObj;

	protected int monsterCash;

	protected int bonusCash;

	protected int pickupCash;

	protected int bossCash;

	protected int bossMithril;

	protected int exp;

	protected int combo;

	protected Timer comboTimer;

	protected float teleportStartFadeTime;

	protected bool bStartFade;

	protected int initEnegy;

	protected int pickupEnegy;

	protected int maxCombo;

	protected float knockedSpeed;

	protected List<AssistItem> assistItems;

	protected GameObject chuangsongObj;

	protected string name;

	protected bool isSpecialWinIdle;

	protected bool winSpecialFinish;

	protected int lastAssistItemCount;

	protected Timer rebirthTimer;

	protected Timer deadAnimationTimer;

	protected Timer winAnimationTimer;

	protected Timer vsRebirthTimer;

	protected Timer lastBloodEffectTimer;

	protected int runningPhase;

	protected bool mIsSlowDown;

	protected Timer mSlowDownTimer;

	protected Timer mAimTimer;

	protected bool mAim;

	public bool isAiming;

	protected GameObject mTrackEffectObj;

	protected GameObject mSlowDownEffectObj;

	protected AlphaAnimationScript bagAlphaAnimationScript;

	protected UVOffsetScript bagUVOffsetScript;

	protected Dictionary<byte, TrackingGrenadeScript> trackingGrenadeDic;

	public PlayerState State
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public InputController inputController
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public WayPoint NearestPoint
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int Hp
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int MaxHp
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public bool NeverGotHit
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int Kills
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public bool JustMakeAShoot
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public float AngleV
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public float TargetAngleV
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public bool SendingRebirthRequest
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public TeamName Team
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public PlayerVSStatistics VSStatistics
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public float SlowEffect
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public float LastAttackTimeShared
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public bool SniperAttack
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public float Speed
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public InputController InputController
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public Dictionary<byte, TrackingGrenadeScript> TrackingGrenadeDic
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public Timer GetLastBloodEffectTimer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ComboClear()
	{
	}

	public void MakeCombo()
	{
	}

	public string GetName()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetInitEnegy()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetName(string name)
	{
	}

	public int GetCombo()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetMaxCombo()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetPickupEnegy()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetMonsterCash()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetMonsterCash(int cash)
	{
	}

	public void AddMonsterCash(int cash)
	{
	}

	public GameObject GetPlayerObject()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetBossCash(int cash)
	{
	}

	public int GetBossCash()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetBossMithril(int mithril)
	{
	}

	public int GetBossMithril()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetPickupEnegy(int enegy)
	{
	}

	public int GetBounsCash()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetBounsCash(int cash)
	{
	}

	public void AddBounsCash(int cash)
	{
	}

	public int GetPickupCash()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetPickupCash(int cash)
	{
	}

	public void AddPickupCash(int cash)
	{
	}

	public int GetExp()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetExp(int exp)
	{
	}

	public void AddExp(int exp)
	{
	}

	public List<Weapon> GetWeaponList()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Weapon GetWeapon(int id)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public string GetWeaponAnimationSuffix()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public string GetWeaponAnimationSuffixAlter()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public PlayerSkill GetSkills()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool IsLocal()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public GameObject GetGameObject()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Transform GetTransform()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetUserID(int userID)
	{
	}

	public int GetUserID()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSeatID(byte seatID)
	{
	}

	public byte GetSeatID()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void SetState(PlayerState state)
	{
	}

	public Weapon GetWeapon()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Collider GetCollider()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool InPlayingState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool IsSameTeam(Player player)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void Init()
	{
	}

	public void CreateWeaponDamageBooth()
	{
	}

	public void InitSkills()
	{
	}

	public virtual void Loop(float deltaTime)
	{
	}

	public void CreateDeadBlood()
	{
	}

	public void CreatePlayerSign()
	{
	}

	public void PlayTeleportAnimation()
	{
	}

	public bool TeleportAnimationEnds()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void EnableTeleportEffect(bool bEnable)
	{
	}

	public void ActivatePlayer(bool bEnable)
	{
	}

	public bool UseItem(byte bagIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void UseItemByItemID(byte itemID, float hpRate)
	{
	}

	public int GetItemsCount()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ItemAssist(AssistItem item)
	{
	}

	public float GetSpeedItemAssist()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetAttackItemAssist()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetDamageReduceItemAssist()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool IsPowerUpCoolDown(int initiativeSkillIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Timer GetPowerTimer(int initiativeSkillIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Timer GetPowerCDTimer(int initiativeSkillIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void AddTempBuff(EffectsType effectType, int duration, float data)
	{
	}

	public void PlayBagAlphaAnimation()
	{
	}

	public void PlayBagUVAnimation(bool bPlay)
	{
	}

	public virtual void PowerUp(bool enable, int powerUpSkillIndex)
	{
	}

	public bool IsPowerUp(int powerUpSkillIndex)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void CreateDefent()
	{
	}

	public void ShowDefent()
	{
	}

	public void RecoveryWhenMakeKills()
	{
	}

	public float GetDefenceSkillByWeaponType(WeaponType wType)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool IsPlayingAnimation(string name)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void PlayAnimation(string name, WrapMode mode)
	{
	}

	public virtual void PlayAnimationWithoutBlend(string name, WrapMode mode)
	{
	}

	public virtual void PlayAnimationAllLayers(string name, WrapMode mode)
	{
	}

	public virtual void StopAnimation(string name)
	{
	}

	public bool AnimationPlayed(string name, float percent)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool AnimationPlayedLoop(string name, float percent)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void AdjustAnimationInLateUpdate(float deltaTime)
	{
	}

	public void AddMixingTransformAnimation(string weaponSuffix)
	{
	}

	public void SetLowerBodyAnimation(string weaponSuffix, int layer)
	{
	}

	public void SetGameObject(GameObject obj)
	{
	}

	public void PlayWalkSound()
	{
	}

	public void ResetRunningPhase()
	{
	}

	public void DropAtSpawnPosition()
	{
	}

	public void DropAtSpawnPositionVS()
	{
	}

	public void ReSpawnAtPoint(int index)
	{
	}

	public bool DoWaitVSRebirth()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void OnWaitVSRebirth()
	{
	}

	public int GetVSRebirthRemainingTime()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool StartWaitRebirth()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Timer GetRebirthTimer()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Attack()
	{
	}

	public void Move(Vector3 motion)
	{
	}

	public virtual void ChangeWeaponInBag(int bagIndex)
	{
	}

	protected void ChangeWeapon(Weapon w)
	{
	}

	public void GetKnocked()
	{
	}

	public void UnderAttackSetHP(int hp)
	{
	}

	public void UnderAttack(int damage)
	{
	}

	public void GetHit(int damage)
	{
	}

	public void Block()
	{
	}

	public bool DoWin()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool DoVSLose()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool CheckLose()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool DeadAnimationCompleted()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual bool WinAnimationCompleted()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void UploadStatistaic()
	{
	}

	public void OnHit(int attackDamage)
	{
	}

	public void OnKnocked(float speed)
	{
	}

	public virtual void OnDead()
	{
	}

	public void OnWin()
	{
	}

	public void OnLose()
	{
	}

	public void OnPickUp(LootType lootType, int amount)
	{
	}

	public void OnPickUp(short sequenceID)
	{
	}

	public FloorInfo GetGround()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void UpdateNearestPoint()
	{
	}

	public void SlowDownEffect()
	{
	}

	public void SetAimEffect()
	{
	}
}
