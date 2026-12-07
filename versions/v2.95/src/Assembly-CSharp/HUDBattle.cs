using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class HUDBattle : GameUI, GameUIListener
{
	[Token(Token = "0x0")]
	public enum HUDType
	{
		[Token(Token = "0x0")]
		Coop,
		[Token(Token = "0x0")]
		TDM,
		[Token(Token = "0x0")]
		CTF,
		[Token(Token = "0x0")]
		FFA,
		[Token(Token = "0x0")]
		LL,
		[Token(Token = "0x0")]
		VIP,
		[Token(Token = "0x0")]
		CMI
	}

	[Token(Token = "0x0")]
	public const string BUNDLE_KEY_HUD_UISTATEMANAGER = "key_hud_UIStateManager";

	[Token(Token = "0x0")]
	public const string BUNDLE_KEY_HUD_TYPE = "key_hud_type";

	[Token(Token = "0x0")]
	public const string BUNDLE_KEY_HUD_IEXITROOM = "key_hud_exitroom";

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private UIGrid stContainer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private GameObject allUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private GameObject buttonExitRoom;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private GameObject buttonPause;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private GameObject stateEnemyProcess;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private GameObject stateSurvival;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private GameObject stateBossHp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private GameObject stateDoubleBossHp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private GameObject stateRemotePlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private GameObject stateKillInfoManager;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private GameObject stateAmmo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private GameObject statePopulation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private GameObject stateTeamScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private GameObject statePlayerSeatIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private GameObject statePlayerHpLabel;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private GameObject statePlayerHp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private GameObject stateWeapon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private GameObject stateJoyStick;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private GameObject stateAimIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private GameObject stateSkill;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private GameObject stateWinScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private GameObject stateWinTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private GameObject stateFFA;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private GameObject statePersonalPopulation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private GameObject stateLL;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	private GameObject stateItem;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private GameObject stateRebirth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	public StateWaitVSRebirth StateWaitVSRebirth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	private Player mPlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	private UserState mUserState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private UIStateManager mUIStateManager;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	private Timer mAimTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	private IExitRoom mIExitRoom;

	[Token(Token = "0x0")]
	public GameObject ButtonExitRoom
	{
		[Token(Token = "0x1712")]
		[Address(RVA = "0x22A198", Offset = "0x22A198", VA = "0x22E198")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject ButtonPause
	{
		[Token(Token = "0x1713")]
		[Address(RVA = "0x22A19C", Offset = "0x22A19C", VA = "0x22E19C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateEnemyProcess
	{
		[Token(Token = "0x1714")]
		[Address(RVA = "0x22AA88", Offset = "0x22AA88", VA = "0x22EA88")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateSurvival
	{
		[Token(Token = "0x1715")]
		[Address(RVA = "0x22AA8C", Offset = "0x22AA8C", VA = "0x22EA8C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateBossHp
	{
		[Token(Token = "0x1716")]
		[Address(RVA = "0x229304", Offset = "0x229304", VA = "0x22D304")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateDoubleBossHp
	{
		[Token(Token = "0x1717")]
		[Address(RVA = "0x22AA90", Offset = "0x22AA90", VA = "0x22EA90")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateRemotePlayer
	{
		[Token(Token = "0x1718")]
		[Address(RVA = "0x22A140", Offset = "0x22A140", VA = "0x22E140")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateKillInfoManager
	{
		[Token(Token = "0x1719")]
		[Address(RVA = "0x22AA94", Offset = "0x22AA94", VA = "0x22EA94")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateAmmo
	{
		[Token(Token = "0x171A")]
		[Address(RVA = "0x22A144", Offset = "0x22A144", VA = "0x22E144")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StatePopulation
	{
		[Token(Token = "0x171B")]
		[Address(RVA = "0x2296C0", Offset = "0x2296C0", VA = "0x22D6C0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateTeamScore
	{
		[Token(Token = "0x171C")]
		[Address(RVA = "0x2296C4", Offset = "0x2296C4", VA = "0x22D6C4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateWinScore
	{
		[Token(Token = "0x171D")]
		[Address(RVA = "0x2296C8", Offset = "0x2296C8", VA = "0x22D6C8")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateWinTime
	{
		[Token(Token = "0x171E")]
		[Address(RVA = "0x229FD0", Offset = "0x229FD0", VA = "0x22DFD0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StatePlayerSeatIcon
	{
		[Token(Token = "0x171F")]
		[Address(RVA = "0x22AA98", Offset = "0x22AA98", VA = "0x22EA98")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StatePlayerHpLabel
	{
		[Token(Token = "0x1720")]
		[Address(RVA = "0x22A148", Offset = "0x22A148", VA = "0x22E148")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateFFA
	{
		[Token(Token = "0x1721")]
		[Address(RVA = "0x22A918", Offset = "0x22A918", VA = "0x22E918")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StatePersonalPopulation
	{
		[Token(Token = "0x1722")]
		[Address(RVA = "0x22A910", Offset = "0x22A910", VA = "0x22E910")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateLL
	{
		[Token(Token = "0x1723")]
		[Address(RVA = "0x22AA9C", Offset = "0x22AA9C", VA = "0x22EA9C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateItem
	{
		[Token(Token = "0x1724")]
		[Address(RVA = "0x22AAA4", Offset = "0x22AAA4", VA = "0x22EAA4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public GameObject StateRebirth
	{
		[Token(Token = "0x1725")]
		[Address(RVA = "0x22A80C", Offset = "0x22A80C", VA = "0x22E80C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public UIGrid STContainer
	{
		[Token(Token = "0x1726")]
		[Address(RVA = "0x2296D0", Offset = "0x2296D0", VA = "0x22D6D0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1711")]
	[Address(RVA = "0x22AA2C", Offset = "0x22AA2C", VA = "0x22EA2C")]
	public HUDBattle()
	{
	}

	[Token(Token = "0x1727")]
	[Address(RVA = "0x22AAAC", Offset = "0x22AAAC", VA = "0x22EAAC", Slot = "4")]
	protected override void OnInit(GameUIBundle bundle)
	{
	}

	[Token(Token = "0x1728")]
	[Address(RVA = "0x22AEE0", Offset = "0x22AEE0", VA = "0x22EEE0")]
	private void LoadSubUI(HUDType type)
	{
	}

	[Token(Token = "0x1729")]
	[Address(RVA = "0x22B744", Offset = "0x22B744", VA = "0x22F744", Slot = "5")]
	protected override void OnUIUpdate()
	{
	}

	[Token(Token = "0x172A")]
	[Address(RVA = "0x22C0C8", Offset = "0x22C0C8", VA = "0x2300C8", Slot = "10")]
	public void OnTouch(GameUITouchEvent touchEvent)
	{
	}

	[Token(Token = "0x172B")]
	[Address(RVA = "0x22B14C", Offset = "0x22B14C", VA = "0x22F14C")]
	private void InitHP()
	{
	}

	[Token(Token = "0x172C")]
	[Address(RVA = "0x22B298", Offset = "0x22B298", VA = "0x22F298")]
	private void InitWeapon()
	{
	}

	[Token(Token = "0x172D")]
	[Address(RVA = "0x22B300", Offset = "0x22B300", VA = "0x22F300")]
	private void ResetWeaponAim()
	{
	}

	[Token(Token = "0x172E")]
	[Address(RVA = "0x22B33C", Offset = "0x22B33C", VA = "0x22F33C")]
	private void ResetItem()
	{
	}

	[Token(Token = "0x172F")]
	[Address(RVA = "0x22BAA8", Offset = "0x22BAA8", VA = "0x22FAA8")]
	private void UpdateHP()
	{
	}

	[Token(Token = "0x1730")]
	[Address(RVA = "0x22BAFC", Offset = "0x22BAFC", VA = "0x22FAFC")]
	private void UpdateJoyStick()
	{
	}

	[Token(Token = "0x1731")]
	[Address(RVA = "0x22B370", Offset = "0x22B370", VA = "0x22F370")]
	private void InitSkill()
	{
	}

	[Token(Token = "0x1732")]
	[Address(RVA = "0x22BC08", Offset = "0x22BC08", VA = "0x22FC08")]
	private void UpdateSkill()
	{
	}

	[Token(Token = "0x1733")]
	[Address(RVA = "0x22976C", Offset = "0x22976C", VA = "0x22D76C")]
	public void HandleRemotePlayer()
	{
	}

	[Token(Token = "0x1734")]
	[Address(RVA = "0x22B8A0", Offset = "0x22B8A0", VA = "0x22F8A0")]
	public bool InWaitRebirthState()
	{
		return default;
	}

	[Token(Token = "0x1735")]
	[Address(RVA = "0x22B970", Offset = "0x22B970", VA = "0x22F970")]
	private void HideUIWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x1736")]
	[Address(RVA = "0x22BA10", Offset = "0x22BA10", VA = "0x22FA10")]
	private void ResumeUIIfHide()
	{
	}

	[Token(Token = "0x1737")]
	[Address(RVA = "0x22C838", Offset = "0x22C838", VA = "0x230838", Slot = "9")]
	protected override bool IsCanInit()
	{
		return default;
	}

	[Token(Token = "0x1738")]
	[Address(RVA = "0x22B800", Offset = "0x22B800", VA = "0x22F800")]
	public bool InGameFinishState()
	{
		return default;
	}

	[Token(Token = "0x1739")]
	[Address(RVA = "0x22C8E8", Offset = "0x22C8E8", VA = "0x2308E8", Slot = "7")]
	protected override void OnShow()
	{
	}

	[Token(Token = "0x173A")]
	[Address(RVA = "0x22C928", Offset = "0x22C928", VA = "0x230928", Slot = "8")]
	protected override void OnHide()
	{
	}

	[Token(Token = "0x173B")]
	[Address(RVA = "0x22C94C", Offset = "0x22C94C", VA = "0x23094C", Slot = "6")]
	protected override void OnUIDestroy()
	{
	}
}
