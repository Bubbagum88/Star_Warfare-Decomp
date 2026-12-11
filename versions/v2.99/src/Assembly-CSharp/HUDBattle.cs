using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003A1")]
public class HUDBattle : GameUI, GameUIListener
{
	[Token(Token = "0x20003A2")]
	public enum HUDType
	{
		[Token(Token = "0x4001835")]
		Coop,
		[Token(Token = "0x4001836")]
		TDM,
		[Token(Token = "0x4001837")]
		CTF,
		[Token(Token = "0x4001838")]
		FFA,
		[Token(Token = "0x4001839")]
		LL,
		[Token(Token = "0x400183A")]
		VIP,
		[Token(Token = "0x400183B")]
		CMI
	}

	[Token(Token = "0x4001810")]
	public const string BUNDLE_KEY_HUD_UISTATEMANAGER = "key_hud_UIStateManager";

	[Token(Token = "0x4001811")]
	public const string BUNDLE_KEY_HUD_TYPE = "key_hud_type";

	[Token(Token = "0x4001812")]
	public const string BUNDLE_KEY_HUD_IEXITROOM = "key_hud_exitroom";

	[Token(Token = "0x4001813")]
	[FieldOffset(Offset = "0x30")]
	[SerializeField]
	private UIGrid stContainer;

	[Token(Token = "0x4001814")]
	[FieldOffset(Offset = "0x34")]
	[SerializeField]
	private GameObject allUI;

	[Token(Token = "0x4001815")]
	[FieldOffset(Offset = "0x38")]
	[SerializeField]
	private GameObject buttonExitRoom;

	[Token(Token = "0x4001816")]
	[FieldOffset(Offset = "0x3C")]
	[SerializeField]
	private GameObject buttonPause;

	[Token(Token = "0x4001817")]
	[FieldOffset(Offset = "0x40")]
	[SerializeField]
	private GameObject stateEnemyProcess;

	[Token(Token = "0x4001818")]
	[FieldOffset(Offset = "0x44")]
	[SerializeField]
	private GameObject stateSurvival;

	[Token(Token = "0x4001819")]
	[FieldOffset(Offset = "0x48")]
	[SerializeField]
	private GameObject stateBossHp;

	[Token(Token = "0x400181A")]
	[FieldOffset(Offset = "0x4C")]
	[SerializeField]
	private GameObject stateDoubleBossHp;

	[Token(Token = "0x400181B")]
	[FieldOffset(Offset = "0x50")]
	[SerializeField]
	private GameObject stateRemotePlayer;

	[Token(Token = "0x400181C")]
	[FieldOffset(Offset = "0x54")]
	[SerializeField]
	private GameObject stateKillInfoManager;

	[Token(Token = "0x400181D")]
	[FieldOffset(Offset = "0x58")]
	[SerializeField]
	private GameObject stateAmmo;

	[Token(Token = "0x400181E")]
	[FieldOffset(Offset = "0x5C")]
	[SerializeField]
	private GameObject statePopulation;

	[Token(Token = "0x400181F")]
	[FieldOffset(Offset = "0x60")]
	[SerializeField]
	private GameObject stateTeamScore;

	[Token(Token = "0x4001820")]
	[FieldOffset(Offset = "0x64")]
	[SerializeField]
	private GameObject statePlayerSeatIcon;

	[Token(Token = "0x4001821")]
	[FieldOffset(Offset = "0x68")]
	[SerializeField]
	private GameObject statePlayerHpLabel;

	[Token(Token = "0x4001822")]
	[FieldOffset(Offset = "0x6C")]
	[SerializeField]
	private GameObject statePlayerHp;

	[Token(Token = "0x4001823")]
	[FieldOffset(Offset = "0x70")]
	[SerializeField]
	private GameObject stateWeapon;

	[Token(Token = "0x4001824")]
	[FieldOffset(Offset = "0x74")]
	[SerializeField]
	private GameObject stateJoyStick;

	[Token(Token = "0x4001825")]
	[FieldOffset(Offset = "0x78")]
	[SerializeField]
	private GameObject stateAimIcon;

	[Token(Token = "0x4001826")]
	[FieldOffset(Offset = "0x7C")]
	[SerializeField]
	private GameObject stateSkill;

	[Token(Token = "0x4001827")]
	[FieldOffset(Offset = "0x80")]
	[SerializeField]
	private GameObject stateWinScore;

	[Token(Token = "0x4001828")]
	[FieldOffset(Offset = "0x84")]
	[SerializeField]
	private GameObject stateWinTime;

	[Token(Token = "0x4001829")]
	[FieldOffset(Offset = "0x88")]
	[SerializeField]
	private GameObject stateFFA;

	[Token(Token = "0x400182A")]
	[FieldOffset(Offset = "0x8C")]
	[SerializeField]
	private GameObject statePersonalPopulation;

	[Token(Token = "0x400182B")]
	[FieldOffset(Offset = "0x90")]
	[SerializeField]
	private GameObject stateLL;

	[Token(Token = "0x400182C")]
	[FieldOffset(Offset = "0x94")]
	[SerializeField]
	private GameObject stateItem;

	[Token(Token = "0x400182D")]
	[FieldOffset(Offset = "0x98")]
	[SerializeField]
	private GameObject stateRebirth;

	[Token(Token = "0x400182E")]
	[FieldOffset(Offset = "0x9C")]
	public StateWaitVSRebirth StateWaitVSRebirth;

	[Token(Token = "0x400182F")]
	[FieldOffset(Offset = "0xA0")]
	private Player mPlayer;

	[Token(Token = "0x4001830")]
	[FieldOffset(Offset = "0xA4")]
	private UserState mUserState;

	[Token(Token = "0x4001831")]
	[FieldOffset(Offset = "0xA8")]
	private UIStateManager mUIStateManager;

	[Token(Token = "0x4001832")]
	[FieldOffset(Offset = "0xAC")]
	private Timer mAimTimer;

	[Token(Token = "0x4001833")]
	[FieldOffset(Offset = "0xB0")]
	private IExitRoom mIExitRoom;

	[Token(Token = "0x17000210")]
	public GameObject ButtonExitRoom
	{
		[Token(Token = "0x60017AD")]
		[Address(RVA = "0x16F49C", Offset = "0x16F49C", VA = "0x16F49C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000211")]
	public GameObject ButtonPause
	{
		[Token(Token = "0x60017AE")]
		[Address(RVA = "0x16F4A4", Offset = "0x16F4A4", VA = "0x16F4A4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000212")]
	public GameObject StateEnemyProcess
	{
		[Token(Token = "0x60017AF")]
		[Address(RVA = "0x16F4AC", Offset = "0x16F4AC", VA = "0x16F4AC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000213")]
	public GameObject StateSurvival
	{
		[Token(Token = "0x60017B0")]
		[Address(RVA = "0x16F4B4", Offset = "0x16F4B4", VA = "0x16F4B4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000214")]
	public GameObject StateBossHp
	{
		[Token(Token = "0x60017B1")]
		[Address(RVA = "0x16F4BC", Offset = "0x16F4BC", VA = "0x16F4BC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000215")]
	public GameObject StateDoubleBossHp
	{
		[Token(Token = "0x60017B2")]
		[Address(RVA = "0x16F4C4", Offset = "0x16F4C4", VA = "0x16F4C4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000216")]
	public GameObject StateRemotePlayer
	{
		[Token(Token = "0x60017B3")]
		[Address(RVA = "0x16F4CC", Offset = "0x16F4CC", VA = "0x16F4CC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000217")]
	public GameObject StateKillInfoManager
	{
		[Token(Token = "0x60017B4")]
		[Address(RVA = "0x16F4D4", Offset = "0x16F4D4", VA = "0x16F4D4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000218")]
	public GameObject StateAmmo
	{
		[Token(Token = "0x60017B5")]
		[Address(RVA = "0x16F4DC", Offset = "0x16F4DC", VA = "0x16F4DC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000219")]
	public GameObject StatePopulation
	{
		[Token(Token = "0x60017B6")]
		[Address(RVA = "0x16F4E4", Offset = "0x16F4E4", VA = "0x16F4E4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700021A")]
	public GameObject StateTeamScore
	{
		[Token(Token = "0x60017B7")]
		[Address(RVA = "0x16F4EC", Offset = "0x16F4EC", VA = "0x16F4EC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700021B")]
	public GameObject StateWinScore
	{
		[Token(Token = "0x60017B8")]
		[Address(RVA = "0x16F4F4", Offset = "0x16F4F4", VA = "0x16F4F4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700021C")]
	public GameObject StateWinTime
	{
		[Token(Token = "0x60017B9")]
		[Address(RVA = "0x16F4FC", Offset = "0x16F4FC", VA = "0x16F4FC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700021D")]
	public GameObject StatePlayerSeatIcon
	{
		[Token(Token = "0x60017BA")]
		[Address(RVA = "0x16F504", Offset = "0x16F504", VA = "0x16F504")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700021E")]
	public GameObject StatePlayerHpLabel
	{
		[Token(Token = "0x60017BB")]
		[Address(RVA = "0x16F50C", Offset = "0x16F50C", VA = "0x16F50C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700021F")]
	public GameObject StateFFA
	{
		[Token(Token = "0x60017BC")]
		[Address(RVA = "0x16F514", Offset = "0x16F514", VA = "0x16F514")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000220")]
	public GameObject StatePersonalPopulation
	{
		[Token(Token = "0x60017BD")]
		[Address(RVA = "0x16F51C", Offset = "0x16F51C", VA = "0x16F51C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000221")]
	public GameObject StateLL
	{
		[Token(Token = "0x60017BE")]
		[Address(RVA = "0x16F524", Offset = "0x16F524", VA = "0x16F524")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000222")]
	public GameObject StateItem
	{
		[Token(Token = "0x60017BF")]
		[Address(RVA = "0x16F52C", Offset = "0x16F52C", VA = "0x16F52C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000223")]
	public GameObject StateRebirth
	{
		[Token(Token = "0x60017C0")]
		[Address(RVA = "0x16F534", Offset = "0x16F534", VA = "0x16F534")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000224")]
	public UIGrid STContainer
	{
		[Token(Token = "0x60017C1")]
		[Address(RVA = "0x16F53C", Offset = "0x16F53C", VA = "0x16F53C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x60017AC")]
	[Address(RVA = "0x16F424", Offset = "0x16F424", VA = "0x16F424")]
	public HUDBattle()
	{
	}

	[Token(Token = "0x60017C2")]
	[Address(RVA = "0x16F544", Offset = "0x16F544", VA = "0x16F544", Slot = "4")]
	protected override void OnInit(GameUIBundle bundle)
	{
	}

	[Token(Token = "0x60017C3")]
	[Address(RVA = "0x16F80C", Offset = "0x16F80C", VA = "0x16F80C")]
	private void LoadSubUI(HUDType type)
	{
	}

	[Token(Token = "0x60017C4")]
	[Address(RVA = "0x170548", Offset = "0x170548", VA = "0x170548", Slot = "5")]
	protected override void OnUIUpdate()
	{
	}

	[Token(Token = "0x60017C5")]
	[Address(RVA = "0x1713AC", Offset = "0x1713AC", VA = "0x1713AC", Slot = "10")]
	public void OnTouch(GameUITouchEvent touchEvent)
	{
	}

	[Token(Token = "0x60017C6")]
	[Address(RVA = "0x16FB78", Offset = "0x16FB78", VA = "0x16FB78")]
	private void InitHP()
	{
	}

	[Token(Token = "0x60017C7")]
	[Address(RVA = "0x16FD6C", Offset = "0x16FD6C", VA = "0x16FD6C")]
	private void InitWeapon()
	{
	}

	[Token(Token = "0x60017C8")]
	[Address(RVA = "0x16FE7C", Offset = "0x16FE7C", VA = "0x16FE7C")]
	private void ResetWeaponAim()
	{
	}

	[Token(Token = "0x60017C9")]
	[Address(RVA = "0x16FEF4", Offset = "0x16FEF4", VA = "0x16FEF4")]
	private void ResetItem()
	{
	}

	[Token(Token = "0x60017CA")]
	[Address(RVA = "0x170BE4", Offset = "0x170BE4", VA = "0x170BE4")]
	private void UpdateHP()
	{
	}

	[Token(Token = "0x60017CB")]
	[Address(RVA = "0x170C84", Offset = "0x170C84", VA = "0x170C84")]
	private void UpdateJoyStick()
	{
	}

	[Token(Token = "0x60017CC")]
	[Address(RVA = "0x16FF50", Offset = "0x16FF50", VA = "0x16FF50")]
	private void InitSkill()
	{
	}

	[Token(Token = "0x60017CD")]
	[Address(RVA = "0x170EF4", Offset = "0x170EF4", VA = "0x170EF4")]
	private void UpdateSkill()
	{
	}

	[Token(Token = "0x60017CE")]
	[Address(RVA = "0x1719C8", Offset = "0x1719C8", VA = "0x1719C8")]
	public void HandleRemotePlayer()
	{
	}

	[Token(Token = "0x60017CF")]
	[Address(RVA = "0x170780", Offset = "0x170780", VA = "0x170780")]
	public bool InWaitRebirthState()
	{
		return default;
	}

	[Token(Token = "0x60017D0")]
	[Address(RVA = "0x17091C", Offset = "0x17091C", VA = "0x17091C")]
	private void HideUIWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x60017D1")]
	[Address(RVA = "0x170A80", Offset = "0x170A80", VA = "0x170A80")]
	private void ResumeUIIfHide()
	{
	}

	[Token(Token = "0x60017D2")]
	[Address(RVA = "0x171FB0", Offset = "0x171FB0", VA = "0x171FB0", Slot = "9")]
	protected override bool IsCanInit()
	{
		return default;
	}

	[Token(Token = "0x60017D3")]
	[Address(RVA = "0x170650", Offset = "0x170650", VA = "0x170650")]
	public bool InGameFinishState()
	{
		return default;
	}

	[Token(Token = "0x60017D4")]
	[Address(RVA = "0x1720A4", Offset = "0x1720A4", VA = "0x1720A4", Slot = "7")]
	protected override void OnShow()
	{
	}

	[Token(Token = "0x60017D5")]
	[Address(RVA = "0x172118", Offset = "0x172118", VA = "0x172118", Slot = "8")]
	protected override void OnHide()
	{
	}

	[Token(Token = "0x60017D6")]
	[Address(RVA = "0x172144", Offset = "0x172144", VA = "0x172144", Slot = "6")]
	protected override void OnUIDestroy()
	{
	}
}
