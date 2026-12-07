using UnityEngine;

public class HUDBattle : GameUI, GameUIListener
{
	public enum HUDType
	{
		Coop,
		TDM,
		CTF,
		FFA,
		LL,
		VIP,
		CMI
	}

	public const string BUNDLE_KEY_HUD_UISTATEMANAGER = "key_hud_UIStateManager";

	public const string BUNDLE_KEY_HUD_TYPE = "key_hud_type";

	public const string BUNDLE_KEY_HUD_IEXITROOM = "key_hud_exitroom";

	[SerializeField]
	private UIGrid stContainer;

	[SerializeField]
	private GameObject allUI;

	[SerializeField]
	private GameObject buttonExitRoom;

	[SerializeField]
	private GameObject buttonPause;

	[SerializeField]
	private GameObject stateEnemyProcess;

	[SerializeField]
	private GameObject stateSurvival;

	[SerializeField]
	private GameObject stateBossHp;

	[SerializeField]
	private GameObject stateDoubleBossHp;

	[SerializeField]
	private GameObject stateRemotePlayer;

	[SerializeField]
	private GameObject stateKillInfoManager;

	[SerializeField]
	private GameObject stateAmmo;

	[SerializeField]
	private GameObject statePopulation;

	[SerializeField]
	private GameObject stateTeamScore;

	[SerializeField]
	private GameObject statePlayerSeatIcon;

	[SerializeField]
	private GameObject statePlayerHpLabel;

	[SerializeField]
	private GameObject statePlayerHp;

	[SerializeField]
	private GameObject stateWeapon;

	[SerializeField]
	private GameObject stateJoyStick;

	[SerializeField]
	private GameObject stateAimIcon;

	[SerializeField]
	private GameObject stateSkill;

	[SerializeField]
	private GameObject stateWinScore;

	[SerializeField]
	private GameObject stateWinTime;

	[SerializeField]
	private GameObject stateFFA;

	[SerializeField]
	private GameObject statePersonalPopulation;

	[SerializeField]
	private GameObject stateLL;

	[SerializeField]
	private GameObject stateItem;

	[SerializeField]
	private GameObject stateRebirth;

	public StateWaitVSRebirth StateWaitVSRebirth;

	private Player mPlayer;

	private UserState mUserState;

	private UIStateManager mUIStateManager;

	private Timer mAimTimer;

	private IExitRoom mIExitRoom;

	private bool mIsHide;

	public GameObject ButtonExitRoom
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject ButtonPause
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateEnemyProcess
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateSurvival
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateBossHp
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateDoubleBossHp
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateRemotePlayer
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateKillInfoManager
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateAmmo
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StatePopulation
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateTeamScore
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateWinScore
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateWinTime
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StatePlayerSeatIcon
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StatePlayerHpLabel
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateFFA
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StatePersonalPopulation
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateLL
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateItem
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public GameObject StateRebirth
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public UIGrid STContainer
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	protected override void OnInit(GameUIBundle bundle)
	{
	}

	private void LoadSubUI(HUDType type)
	{
	}

	protected override void OnUIUpdate()
	{
	}

	public void OnTouch(GameUITouchEvent touchEvent)
	{
	}

	private void InitHP()
	{
	}

	private void InitWeapon()
	{
	}

	private void ResetWeaponAim()
	{
	}

	private void ResetItem()
	{
	}

	private void UpdateHP()
	{
	}

	private void UpdateJoyStick()
	{
	}

	private void InitSkill()
	{
	}

	private void UpdateSkill()
	{
	}

	public void HandleRemotePlayer()
	{
	}

	public bool InWaitRebirthState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void HideUIWhenWaitingRebirth()
	{
	}

	private void ResumeUIIfHide()
	{
	}

	protected override bool IsCanInit()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool InGameFinishState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected override void OnShow()
	{
	}

	protected override void OnHide()
	{
	}

	protected override void OnUIDestroy()
	{
	}
}
