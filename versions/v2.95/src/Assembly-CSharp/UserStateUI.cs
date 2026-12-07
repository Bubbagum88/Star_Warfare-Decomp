using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UserStateUI
{
	[Token(Token = "0x0")]
	public class SkillUI
	{
		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x8")]
		public int SkillId
		{
			[Token(Token = "0x188B")]
			[Address(RVA = "0x232E1C", Offset = "0x232E1C", VA = "0x236E1C")]
			get
			{
				return default;
			}
			[Token(Token = "0x188C")]
			[Address(RVA = "0x239B14", Offset = "0x239B14", VA = "0x23DB14")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0xC")]
		public bool IsUse
		{
			[Token(Token = "0x188D")]
			[Address(RVA = "0x233818", Offset = "0x233818", VA = "0x237818")]
			get
			{
				return default;
			}
			[Token(Token = "0x188E")]
			[Address(RVA = "0x239B18", Offset = "0x239B18", VA = "0x23DB18")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x10")]
		public float PercentOfUsingTime
		{
			[Token(Token = "0x188F")]
			[Address(RVA = "0x233820", Offset = "0x233820", VA = "0x237820")]
			get
			{
				return default;
			}
			[Token(Token = "0x1890")]
			[Address(RVA = "0x239B1C", Offset = "0x239B1C", VA = "0x23DB1C")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x14")]
		public bool IsCoolDown
		{
			[Token(Token = "0x1891")]
			[Address(RVA = "0x233824", Offset = "0x233824", VA = "0x237824")]
			get
			{
				return default;
			}
			[Token(Token = "0x1892")]
			[Address(RVA = "0x239B20", Offset = "0x239B20", VA = "0x23DB20")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x18")]
		public float PercentOfCoolDownTime
		{
			[Token(Token = "0x1893")]
			[Address(RVA = "0x233828", Offset = "0x233828", VA = "0x237828")]
			get
			{
				return default;
			}
			[Token(Token = "0x1894")]
			[Address(RVA = "0x239B24", Offset = "0x239B24", VA = "0x23DB24")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x1C")]
		public bool IsJustCoolDownFinish
		{
			[Token(Token = "0x1895")]
			[Address(RVA = "0x233830", Offset = "0x233830", VA = "0x237830")]
			get
			{
				return default;
			}
			[Token(Token = "0x1896")]
			[Address(RVA = "0x239B28", Offset = "0x239B28", VA = "0x23DB28")]
			set
			{
			}
		}

		[Token(Token = "0x188A")]
		[Address(RVA = "0x239B0C", Offset = "0x239B0C", VA = "0x23DB0C")]
		public SkillUI()
		{
		}

		[Token(Token = "0x1897")]
		[Address(RVA = "0x239B2C", Offset = "0x239B2C", VA = "0x23DB2C")]
		public static SkillUI CreateSkill(int skillId)
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public class RemotePlayerUI
	{
		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x8")]
		public RemotePlayer RemotePlayer
		{
			[Token(Token = "0x1899")]
			[Address(RVA = "0x239B9C", Offset = "0x239B9C", VA = "0x23DB9C")]
			get
			{
				return null;
			}
			[Token(Token = "0x189A")]
			[Address(RVA = "0x239BA0", Offset = "0x239BA0", VA = "0x23DBA0")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		public TeamName TeamName
		{
			[Token(Token = "0x189B")]
			[Address(RVA = "0x239BA4", Offset = "0x239BA4", VA = "0x23DBA4")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		public int SeatID
		{
			[Token(Token = "0x189C")]
			[Address(RVA = "0x239BB4", Offset = "0x239BB4", VA = "0x23DBB4")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		public float PercentOfHp
		{
			[Token(Token = "0x189D")]
			[Address(RVA = "0x239BCC", Offset = "0x239BCC", VA = "0x23DBCC")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x1898")]
		[Address(RVA = "0x239B94", Offset = "0x239B94", VA = "0x23DB94")]
		public RemotePlayerUI()
		{
		}
	}

	[Token(Token = "0x0")]
	public class KillInfoUI
	{
		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x8")]
		public int KillerID
		{
			[Token(Token = "0x189F")]
			[Address(RVA = "0x239C18", Offset = "0x239C18", VA = "0x23DC18")]
			get
			{
				return default;
			}
			[Token(Token = "0x18A0")]
			[Address(RVA = "0x239C1C", Offset = "0x239C1C", VA = "0x23DC1C")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0xC")]
		public HUDAction Action
		{
			[Token(Token = "0x18A1")]
			[Address(RVA = "0x239C20", Offset = "0x239C20", VA = "0x23DC20")]
			get
			{
				return default;
			}
			[Token(Token = "0x18A2")]
			[Address(RVA = "0x239C24", Offset = "0x239C24", VA = "0x23DC24")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x10")]
		public int KilledID
		{
			[Token(Token = "0x18A3")]
			[Address(RVA = "0x239C28", Offset = "0x239C28", VA = "0x23DC28")]
			get
			{
				return default;
			}
			[Token(Token = "0x18A4")]
			[Address(RVA = "0x239C2C", Offset = "0x239C2C", VA = "0x23DC2C")]
			set
			{
			}
		}

		[Token(Token = "0x189E")]
		[Address(RVA = "0x239C10", Offset = "0x239C10", VA = "0x23DC10")]
		public KillInfoUI()
		{
		}
	}

	[Token(Token = "0x0")]
	public class TimeInfoUI
	{
		[Token(Token = "0x0")]
		public enum TimeType
		{
			[Token(Token = "0x0")]
			None,
			[Token(Token = "0x0")]
			Clock,
			[Token(Token = "0x0")]
			Flag,
			[Token(Token = "0x0")]
			VIP
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x8")]
		public TimeType Type
		{
			[Token(Token = "0x18A6")]
			[Address(RVA = "0x236A5C", Offset = "0x236A5C", VA = "0x23AA5C")]
			get
			{
				return default;
			}
			[Token(Token = "0x18A7")]
			[Address(RVA = "0x239C54", Offset = "0x239C54", VA = "0x23DC54")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0xC")]
		public int Time1
		{
			[Token(Token = "0x18A8")]
			[Address(RVA = "0x236A58", Offset = "0x236A58", VA = "0x23AA58")]
			get
			{
				return default;
			}
			[Token(Token = "0x18A9")]
			[Address(RVA = "0x239C58", Offset = "0x239C58", VA = "0x23DC58")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x10")]
		public int Time2
		{
			[Token(Token = "0x18AA")]
			[Address(RVA = "0x239C6C", Offset = "0x239C6C", VA = "0x23DC6C")]
			get
			{
				return default;
			}
			[Token(Token = "0x18AB")]
			[Address(RVA = "0x239C5C", Offset = "0x239C5C", VA = "0x23DC5C")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x14")]
		public int Team
		{
			[Token(Token = "0x18AC")]
			[Address(RVA = "0x236B0C", Offset = "0x236B0C", VA = "0x23AB0C")]
			get
			{
				return default;
			}
			[Token(Token = "0x18AD")]
			[Address(RVA = "0x239C60", Offset = "0x239C60", VA = "0x23DC60")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x18")]
		public float IconFillAmount
		{
			[Token(Token = "0x18AE")]
			[Address(RVA = "0x236CB4", Offset = "0x236CB4", VA = "0x23ACB4")]
			get
			{
				return default;
			}
			[Token(Token = "0x18AF")]
			[Address(RVA = "0x239C64", Offset = "0x239C64", VA = "0x23DC64")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x1C")]
		public bool IsIconFillAmountOn
		{
			[Token(Token = "0x18B0")]
			[Address(RVA = "0x236C34", Offset = "0x236C34", VA = "0x23AC34")]
			get
			{
				return default;
			}
			[Token(Token = "0x18B1")]
			[Address(RVA = "0x239C68", Offset = "0x239C68", VA = "0x23DC68")]
			set
			{
			}
		}

		[Token(Token = "0x18A5")]
		[Address(RVA = "0x239C30", Offset = "0x239C30", VA = "0x23DC30")]
		public TimeInfoUI()
		{
		}
	}

	[Token(Token = "0x0")]
	public class JoyStickUI
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public bool InitOK;

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0xC")]
		public Vector2 MoveJoyStickCenter
		{
			[Token(Token = "0x18B3")]
			[Address(RVA = "0x239C78", Offset = "0x239C78", VA = "0x23DC78")]
			get
			{
				return default;
			}
			[Token(Token = "0x18B4")]
			[Address(RVA = "0x239C84", Offset = "0x239C84", VA = "0x23DC84")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x14")]
		public Vector2 ShootJoyStickCenter
		{
			[Token(Token = "0x18B5")]
			[Address(RVA = "0x239C90", Offset = "0x239C90", VA = "0x23DC90")]
			get
			{
				return default;
			}
			[Token(Token = "0x18B6")]
			[Address(RVA = "0x239C9C", Offset = "0x239C9C", VA = "0x23DC9C")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x1C")]
		public float Radius
		{
			[Token(Token = "0x18B7")]
			[Address(RVA = "0x239CA8", Offset = "0x239CA8", VA = "0x23DCA8")]
			get
			{
				return default;
			}
			[Token(Token = "0x18B8")]
			[Address(RVA = "0x239CAC", Offset = "0x239CAC", VA = "0x23DCAC")]
			set
			{
			}
		}

		[Token(Token = "0x18B2")]
		[Address(RVA = "0x239C70", Offset = "0x239C70", VA = "0x23DC70")]
		public JoyStickUI()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static UserStateUI Instance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private Vector2 mMoveJoyStickPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private Vector2 mShootJoyStickPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private float mWaveProcess;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private int mHp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private int mMaxHp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private int mAmmo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private int mMaxAmmo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private int mWeaponIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private List<Weapon> mWeaponList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private int[] mItemPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private int mAimId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private bool mIsAim;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3D")]
	private bool mIsItemListPop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3E")]
	private bool mIsItemListUpForever;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private int mComboNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private List<SkillUI> mSkillList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private int mSurvivalKills;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private float mBossHpPercent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private float m2ndBossHpPercent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private List<RemotePlayerUI> mRemotePlayerList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private List<KillInfoUI> mKillInfoList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private bool mIsTeamMode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private TeamName mTeam;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private int mTotalScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private int mTotalTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private int mSeatId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private IWaitVSRebirth mIWaitVSRebirth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private TimeInfoUI mTimeInfoUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private VSBattleInformation mVSBattleInformation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private int mPlayerScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private JoyStickUI mJoyStickUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private int mRebirthTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private int mUsedRiviveTimes;

	[Token(Token = "0x1841")]
	[Address(RVA = "0x239CB0", Offset = "0x239CB0", VA = "0x23DCB0")]
	private UserStateUI()
	{
	}

	[Token(Token = "0x1842")]
	[Address(RVA = "0x232D9C", Offset = "0x232D9C", VA = "0x236D9C")]
	public static UserStateUI GetInstance()
	{
		return null;
	}

	[Token(Token = "0x1843")]
	[Address(RVA = "0x239F44", Offset = "0x239F44", VA = "0x23DF44")]
	public void Clear()
	{
	}

	[Token(Token = "0x1844")]
	[Address(RVA = "0x23A148", Offset = "0x23A148", VA = "0x23E148")]
	public void SetMoveJoyStickPos(Vector2 pos)
	{
	}

	[Token(Token = "0x1845")]
	[Address(RVA = "0x23A154", Offset = "0x23A154", VA = "0x23E154")]
	public void SetShootJoyStickPos(Vector2 pos)
	{
	}

	[Token(Token = "0x1846")]
	[Address(RVA = "0x23A160", Offset = "0x23A160", VA = "0x23E160")]
	public Vector2 GetMoveJoyStickPos()
	{
		return default;
	}

	[Token(Token = "0x1847")]
	[Address(RVA = "0x23A16C", Offset = "0x23A16C", VA = "0x23E16C")]
	public Vector2 GetShootJoyStickPos()
	{
		return default;
	}

	[Token(Token = "0x1848")]
	[Address(RVA = "0x23A178", Offset = "0x23A178", VA = "0x23E178")]
	public void SetWaveProcess(float process)
	{
	}

	[Token(Token = "0x1849")]
	[Address(RVA = "0x234850", Offset = "0x234850", VA = "0x238850")]
	public float GetWaveProcess()
	{
		return default;
	}

	[Token(Token = "0x184A")]
	[Address(RVA = "0x23A17C", Offset = "0x23A17C", VA = "0x23E17C")]
	public void SetHpandMaxHp(int hp, int maxHp)
	{
	}

	[Token(Token = "0x184B")]
	[Address(RVA = "0x23A188", Offset = "0x23A188", VA = "0x23E188")]
	public void UpdateHp(int hp)
	{
	}

	[Token(Token = "0x184C")]
	[Address(RVA = "0x23A18C", Offset = "0x23A18C", VA = "0x23E18C")]
	public void SetAmmoandMaxAmmo(int ammo, int maxAmmo)
	{
	}

	[Token(Token = "0x184D")]
	[Address(RVA = "0x23A198", Offset = "0x23A198", VA = "0x23E198")]
	public void UpdateAmmo(int ammo)
	{
	}

	[Token(Token = "0x184E")]
	[Address(RVA = "0x23A19C", Offset = "0x23A19C", VA = "0x23E19C")]
	public int GetMaxHp()
	{
		return default;
	}

	[Token(Token = "0x184F")]
	[Address(RVA = "0x23A1A0", Offset = "0x23A1A0", VA = "0x23E1A0")]
	public int GetHp()
	{
		return default;
	}

	[Token(Token = "0x1850")]
	[Address(RVA = "0x23A1A4", Offset = "0x23A1A4", VA = "0x23E1A4")]
	public int GetMaxAmmo()
	{
		return default;
	}

	[Token(Token = "0x1851")]
	[Address(RVA = "0x23A1A8", Offset = "0x23A1A8", VA = "0x23E1A8")]
	public int GetAmmo()
	{
		return default;
	}

	[Token(Token = "0x1852")]
	[Address(RVA = "0x23A1AC", Offset = "0x23A1AC", VA = "0x23E1AC")]
	public void SetWeaponList(List<Weapon> list)
	{
	}

	[Token(Token = "0x1853")]
	[Address(RVA = "0x23A1B0", Offset = "0x23A1B0", VA = "0x23E1B0")]
	public void SetWeaponIndex(int index)
	{
	}

	[Token(Token = "0x1854")]
	[Address(RVA = "0x2349A4", Offset = "0x2349A4", VA = "0x2389A4")]
	public List<Weapon> GetWeaponList()
	{
		return null;
	}

	[Token(Token = "0x1855")]
	[Address(RVA = "0x2349A0", Offset = "0x2349A0", VA = "0x2389A0")]
	public int GetWeaponIndex()
	{
		return default;
	}

	[Token(Token = "0x1856")]
	[Address(RVA = "0x23A1B4", Offset = "0x23A1B4", VA = "0x23E1B4")]
	public void SetItemPosition(int[] position)
	{
	}

	[Token(Token = "0x1857")]
	[Address(RVA = "0x23A1B8", Offset = "0x23A1B8", VA = "0x23E1B8")]
	public int[] GetItemPosition()
	{
		return null;
	}

	[Token(Token = "0x1858")]
	[Address(RVA = "0x23A1BC", Offset = "0x23A1BC", VA = "0x23E1BC")]
	public void SetAimId(int id)
	{
	}

	[Token(Token = "0x1859")]
	[Address(RVA = "0x23A1C0", Offset = "0x23A1C0", VA = "0x23E1C0")]
	public int GetAimId()
	{
		return default;
	}

	[Token(Token = "0x185A")]
	[Address(RVA = "0x23A1C4", Offset = "0x23A1C4", VA = "0x23E1C4")]
	public void SetAim(bool aim)
	{
	}

	[Token(Token = "0x185B")]
	[Address(RVA = "0x23A1CC", Offset = "0x23A1CC", VA = "0x23E1CC")]
	public bool IsAim()
	{
		return default;
	}

	[Token(Token = "0x185C")]
	[Address(RVA = "0x23A1D4", Offset = "0x23A1D4", VA = "0x23E1D4")]
	public void PopItemList(bool upForever)
	{
	}

	[Token(Token = "0x185D")]
	[Address(RVA = "0x23A1E0", Offset = "0x23A1E0", VA = "0x23E1E0")]
	public bool IsItemListUpForever()
	{
		return default;
	}

	[Token(Token = "0x185E")]
	[Address(RVA = "0x23A1E8", Offset = "0x23A1E8", VA = "0x23E1E8")]
	public bool IsItemListPop()
	{
		return default;
	}

	[Token(Token = "0x185F")]
	[Address(RVA = "0x23A1F8", Offset = "0x23A1F8", VA = "0x23E1F8")]
	public void PushCombo(int num)
	{
	}

	[Token(Token = "0x1860")]
	[Address(RVA = "0x23A1FC", Offset = "0x23A1FC", VA = "0x23E1FC")]
	public int PopComboNum()
	{
		return default;
	}

	[Token(Token = "0x1861")]
	[Address(RVA = "0x23A208", Offset = "0x23A208", VA = "0x23E208")]
	public void SetSkillList(List<SkillUI> skillLst)
	{
	}

	[Token(Token = "0x1862")]
	[Address(RVA = "0x232E08", Offset = "0x232E08", VA = "0x236E08")]
	public List<SkillUI> GetSkillList()
	{
		return null;
	}

	[Token(Token = "0x1863")]
	[Address(RVA = "0x23A20C", Offset = "0x23A20C", VA = "0x23E20C")]
	public float GetBossHpPercent()
	{
		return default;
	}

	[Token(Token = "0x1864")]
	[Address(RVA = "0x23A210", Offset = "0x23A210", VA = "0x23E210")]
	public void UpdateBossHpPercent(float percent)
	{
	}

	[Token(Token = "0x1865")]
	[Address(RVA = "0x23A214", Offset = "0x23A214", VA = "0x23E214")]
	public float Get2ndBossHpPercent()
	{
		return default;
	}

	[Token(Token = "0x1866")]
	[Address(RVA = "0x23A218", Offset = "0x23A218", VA = "0x23E218")]
	public void Update2ndBossHpPercent(float percent)
	{
	}

	[Token(Token = "0x1867")]
	[Address(RVA = "0x23A21C", Offset = "0x23A21C", VA = "0x23E21C")]
	public void UpdateSurvivalKills(int num)
	{
	}

	[Token(Token = "0x1868")]
	[Address(RVA = "0x233D28", Offset = "0x233D28", VA = "0x237D28")]
	public int GetSurvivalKills()
	{
		return default;
	}

	[Token(Token = "0x1869")]
	[Address(RVA = "0x23A220", Offset = "0x23A220", VA = "0x23E220")]
	public List<RemotePlayerUI> GetRemotePlayerList()
	{
		return null;
	}

	[Token(Token = "0x186A")]
	[Address(RVA = "0x23A224", Offset = "0x23A224", VA = "0x23E224")]
	public void RemoveRemotePlayer(RemotePlayerUI remotePlayer)
	{
	}

	[Token(Token = "0x186B")]
	[Address(RVA = "0x23A24C", Offset = "0x23A24C", VA = "0x23E24C")]
	public void AddRemotePlayerIfNotExist(RemotePlayer remotePlayer)
	{
	}

	[Token(Token = "0x186C")]
	[Address(RVA = "0x23A524", Offset = "0x23A524", VA = "0x23E524")]
	public void PushKillInfo(int killerID, HUDAction action, int killedID)
	{
	}

	[Token(Token = "0x186D")]
	[Address(RVA = "0x23A5B0", Offset = "0x23A5B0", VA = "0x23E5B0")]
	public KillInfoUI PopKillInfo()
	{
		return null;
	}

	[Token(Token = "0x186E")]
	[Address(RVA = "0x23A60C", Offset = "0x23A60C", VA = "0x23E60C")]
	public void SetTeamMode(bool isTeamMode)
	{
	}

	[Token(Token = "0x186F")]
	[Address(RVA = "0x23A614", Offset = "0x23A614", VA = "0x23E614")]
	public bool IsTeamMode()
	{
		return default;
	}

	[Token(Token = "0x1870")]
	[Address(RVA = "0x23A61C", Offset = "0x23A61C", VA = "0x23E61C")]
	public void SetTeam(TeamName team)
	{
	}

	[Token(Token = "0x1871")]
	[Address(RVA = "0x23A620", Offset = "0x23A620", VA = "0x23E620")]
	public TeamName GetTeam()
	{
		return default;
	}

	[Token(Token = "0x1872")]
	[Address(RVA = "0x23A624", Offset = "0x23A624", VA = "0x23E624")]
	public void SetTotalScore(int score)
	{
	}

	[Token(Token = "0x1873")]
	[Address(RVA = "0x23A628", Offset = "0x23A628", VA = "0x23E628")]
	public void SetVSBattleInformation(VSBattleInformation vsBattleInformation)
	{
	}

	[Token(Token = "0x1874")]
	[Address(RVA = "0x233E28", Offset = "0x233E28", VA = "0x237E28")]
	public int GetBlueScore()
	{
		return default;
	}

	[Token(Token = "0x1875")]
	[Address(RVA = "0x233E50", Offset = "0x233E50", VA = "0x237E50")]
	public int GetRedScore()
	{
		return default;
	}

	[Token(Token = "0x1876")]
	[Address(RVA = "0x2366C0", Offset = "0x2366C0", VA = "0x23A6C0")]
	public int GetTotalScore()
	{
		return default;
	}

	[Token(Token = "0x1877")]
	[Address(RVA = "0x2366A4", Offset = "0x2366A4", VA = "0x23A6A4")]
	public int GetTopScore()
	{
		return default;
	}

	[Token(Token = "0x1878")]
	[Address(RVA = "0x23A62C", Offset = "0x23A62C", VA = "0x23E62C")]
	public int GetTopScoreSeat()
	{
		return default;
	}

	[Token(Token = "0x1879")]
	[Address(RVA = "0x23A648", Offset = "0x23A648", VA = "0x23E648")]
	public void SetPlayerSeatID(int id)
	{
	}

	[Token(Token = "0x187A")]
	[Address(RVA = "0x23A64C", Offset = "0x23A64C", VA = "0x23E64C")]
	public int GetPlayerSeatID()
	{
		return default;
	}

	[Token(Token = "0x187B")]
	[Address(RVA = "0x23A650", Offset = "0x23A650", VA = "0x23E650")]
	public string GetSeatSpriteName(int seatID)
	{
		return null;
	}

	[Token(Token = "0x187C")]
	[Address(RVA = "0x23A700", Offset = "0x23A700", VA = "0x23E700")]
	public IWaitVSRebirth GetWaitVSRebirth()
	{
		return null;
	}

	[Token(Token = "0x187D")]
	[Address(RVA = "0x23A704", Offset = "0x23A704", VA = "0x23E704")]
	public void SetWaitVSRebirth(IWaitVSRebirth waitVSRebirth)
	{
	}

	[Token(Token = "0x187E")]
	[Address(RVA = "0x23A708", Offset = "0x23A708", VA = "0x23E708")]
	public void SetTimerType(TimeInfoUI.TimeType timeType)
	{
	}

	[Token(Token = "0x187F")]
	[Address(RVA = "0x23A720", Offset = "0x23A720", VA = "0x23E720")]
	public void SetTimerType(TimeInfoUI.TimeType timeType, bool fillOn)
	{
	}

	[Token(Token = "0x1880")]
	[Address(RVA = "0x23A734", Offset = "0x23A734", VA = "0x23E734")]
	public void UpdateTimerInfo(int team, int value)
	{
	}

	[Token(Token = "0x1881")]
	[Address(RVA = "0x23A750", Offset = "0x23A750", VA = "0x23E750")]
	public void UpdateTimerInfo(int team, int value, float fillAmount)
	{
	}

	[Token(Token = "0x1882")]
	[Address(RVA = "0x236A54", Offset = "0x236A54", VA = "0x23AA54")]
	public TimeInfoUI GetTimeInfo()
	{
		return null;
	}

	[Token(Token = "0x1883")]
	[Address(RVA = "0x23A774", Offset = "0x23A774", VA = "0x23E774")]
	public int GetPlayerScore()
	{
		return default;
	}

	[Token(Token = "0x1884")]
	[Address(RVA = "0x23A778", Offset = "0x23A778", VA = "0x23E778")]
	public void SetPlayerScore(int score)
	{
	}

	[Token(Token = "0x1885")]
	[Address(RVA = "0x23A77C", Offset = "0x23A77C", VA = "0x23E77C")]
	public JoyStickUI GetJoyStick()
	{
		return null;
	}

	[Token(Token = "0x1886")]
	[Address(RVA = "0x23A784", Offset = "0x23A784", VA = "0x23E784")]
	public void UpdateRebirthTime(int time)
	{
	}

	[Token(Token = "0x1887")]
	[Address(RVA = "0x23A78C", Offset = "0x23A78C", VA = "0x23E78C")]
	public int GetRebirthTime()
	{
		return default;
	}

	[Token(Token = "0x1888")]
	[Address(RVA = "0x234488", Offset = "0x234488", VA = "0x238488")]
	public int GetUsedRiviveTimes()
	{
		return default;
	}

	[Token(Token = "0x1889")]
	[Address(RVA = "0x234688", Offset = "0x234688", VA = "0x238688")]
	public void SetUsedRiviveTimes(int times)
	{
	}
}
