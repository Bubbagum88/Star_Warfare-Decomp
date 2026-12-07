using System.Collections.Generic;
using System.Runtime.CompilerServices;
using UnityEngine;

public class UserStateUI
{
	public class SkillUI
	{
		public int SkillId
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

		public bool IsUse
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

		public float PercentOfUsingTime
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

		public bool IsCoolDown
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

		public float PercentOfCoolDownTime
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

		public bool IsJustCoolDownFinish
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

		public static SkillUI CreateSkill(int skillId)
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public class RemotePlayerUI
	{
		public RemotePlayer RemotePlayer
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

		public TeamName TeamName
		{
			get
			{
				/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
			}
		}

		public int SeatID
		{
			get
			{
				/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
			}
		}

		public float PercentOfHp
		{
			get
			{
				/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
			}
		}
	}

	public class KillInfoUI
	{
		public int KillerID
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

		public HUDAction Action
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

		public int KilledID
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
	}

	public class TimeInfoUI
	{
		public enum TimeType
		{
			None,
			Clock,
			Flag,
			VIP
		}

		public TimeType Type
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

		public int Time1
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

		public int Time2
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

		public int Team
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

		public float IconFillAmount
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

		public bool IsIconFillAmountOn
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
	}

	public class JoyStickUI
	{
		public bool InitOK;

		public Vector2 MoveJoyStickCenter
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

		public Vector2 ShootJoyStickCenter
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

		public float Radius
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
	}

	private static UserStateUI Instance;

	private Vector2 mMoveJoyStickPos;

	private Vector2 mShootJoyStickPos;

	private float mWaveProcess;

	private int mHp;

	private int mMaxHp;

	private int mAmmo;

	private int mMaxAmmo;

	private int mWeaponIndex;

	private List<Weapon> mWeaponList;

	private int[] mItemPosition;

	private int mAimId;

	private bool mIsAim;

	private bool mIsItemListPop;

	private bool mIsItemListUpForever;

	private int mComboNum;

	private List<SkillUI> mSkillList;

	private int mSurvivalKills;

	private float mBossHpPercent;

	private float m2ndBossHpPercent;

	private List<RemotePlayerUI> mRemotePlayerList;

	private List<KillInfoUI> mKillInfoList;

	private bool mIsTeamMode;

	private TeamName mTeam;

	private int mTotalScore;

	private int mTotalTime;

	private int mSeatId;

	private IWaitVSRebirth mIWaitVSRebirth;

	private TimeInfoUI mTimeInfoUI;

	private VSBattleInformation mVSBattleInformation;

	private int mPlayerScore;

	private JoyStickUI mJoyStickUI;

	private int mRebirthTime;

	private int mUsedRiviveTimes;

	private UserStateUI()
	{
	}

	public static UserStateUI GetInstance()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Clear()
	{
	}

	public void SetMoveJoyStickPos(Vector2 pos)
	{
	}

	public void SetShootJoyStickPos(Vector2 pos)
	{
	}

	public Vector2 GetMoveJoyStickPos()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Vector2 GetShootJoyStickPos()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetWaveProcess(float process)
	{
	}

	public float GetWaveProcess()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetHpandMaxHp(int hp, int maxHp)
	{
	}

	public void UpdateHp(int hp)
	{
	}

	public void SetAmmoandMaxAmmo(int ammo, int maxAmmo)
	{
	}

	public void UpdateAmmo(int ammo)
	{
	}

	public int GetMaxHp()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetHp()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetMaxAmmo()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetAmmo()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetWeaponList(List<Weapon> list)
	{
	}

	public void SetWeaponIndex(int index)
	{
	}

	public List<Weapon> GetWeaponList()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetWeaponIndex()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetItemPosition(int[] position)
	{
	}

	public int[] GetItemPosition()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetAimId(int id)
	{
	}

	public int GetAimId()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetAim(bool aim)
	{
	}

	public bool IsAim()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void PopItemList(bool upForever)
	{
	}

	public bool IsItemListUpForever()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool IsItemListPop()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void PushCombo(int num)
	{
	}

	public int PopComboNum()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetSkillList(List<SkillUI> skillLst)
	{
	}

	public List<SkillUI> GetSkillList()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public float GetBossHpPercent()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void UpdateBossHpPercent(float percent)
	{
	}

	public float Get2ndBossHpPercent()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Update2ndBossHpPercent(float percent)
	{
	}

	public void UpdateSurvivalKills(int num)
	{
	}

	public int GetSurvivalKills()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public List<RemotePlayerUI> GetRemotePlayerList()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void RemoveRemotePlayer(RemotePlayerUI remotePlayer)
	{
	}

	public void AddRemotePlayerIfNotExist(RemotePlayer remotePlayer)
	{
	}

	public void PushKillInfo(int killerID, HUDAction action, int killedID)
	{
	}

	public KillInfoUI PopKillInfo()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetTeamMode(bool isTeamMode)
	{
	}

	public bool IsTeamMode()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetTeam(TeamName team)
	{
	}

	public TeamName GetTeam()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetTotalScore(int score)
	{
	}

	public void SetVSBattleInformation(VSBattleInformation vsBattleInformation)
	{
	}

	public int GetBlueScore()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetRedScore()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetTotalScore()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetTopScore()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetTopScoreSeat()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetPlayerSeatID(int id)
	{
	}

	public int GetPlayerSeatID()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public string GetSeatSpriteName(int seatID)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public IWaitVSRebirth GetWaitVSRebirth()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetWaitVSRebirth(IWaitVSRebirth waitVSRebirth)
	{
	}

	public void SetTimerType(TimeInfoUI.TimeType timeType)
	{
	}

	public void SetTimerType(TimeInfoUI.TimeType timeType, bool fillOn)
	{
	}

	public void UpdateTimerInfo(int team, int value)
	{
	}

	public void UpdateTimerInfo(int team, int value, float fillAmount)
	{
	}

	public TimeInfoUI GetTimeInfo()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetPlayerScore()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetPlayerScore(int score)
	{
	}

	public JoyStickUI GetJoyStick()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void UpdateRebirthTime(int time)
	{
	}

	public int GetRebirthTime()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int GetUsedRiviveTimes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetUsedRiviveTimes(int times)
	{
	}
}
