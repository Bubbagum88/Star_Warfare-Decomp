using System;
using UnityEngine;

public abstract class UIStateManager : MonoBehaviour
{
	public const byte PHASE_INIT = 0;

	public const byte PHASE_LOADING = 1;

	public const byte PHASE_MAINMENU = 2;

	public const byte PHASE_CUSTOMIZE = 3;

	public const byte PHASE_STORE = 4;

	public const byte PHASE_MAKE_PACKAGE = 5;

	public const byte PHASE_GAME = 6;

	public const byte PHASE_STATISTICS = 7;

	public const byte PHASE_OPTIONS = 8;

	public const byte PHASE_MULTI_PLAYER = 9;

	public const byte PHASE_STORE_PROPS = 10;

	public const byte PHASE_EXTRA = 11;

	public const byte PHASE_READY_GAME = 12;

	public const byte PHASE_STAGE_CHOISE = 13;

	public const byte PHASE_PAUSE = 14;

	public const byte PHASE_OPTIONS_INGAME = 15;

	public const byte PHASE_NET_STATISTICS = 16;

	protected const byte PHASE_LOGO = 17;

	protected const byte PHASE_SPLASH = 18;

	protected const byte PHASE_GOTO_START_MENU = 19;

	protected const byte PHASE_TUTORIAL = 20;

	private const byte FR_EXCEPTION_RUN = 101;

	private int nPhasePrevious;

	private int nPhaseCurrent;

	private int nPhaseNext;

	private bool bPhaseInit;

	private bool bSkipPhase;

	private bool bSkipInit;

	private bool bSkipClose;

	private bool bIgnorePrevious;

	private bool bChangePhase;

	public UIManager m_UIManager;

	public UIManager m_UIPopupManager;

	public GUIStyle txtStyle;

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void Update()
	{
	}

	public UIManager GetPopup()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void FrGoToPhase(int phase)
	{
	}

	protected abstract void FrInit(int phase);

	protected abstract void FrClose(int phase);

	protected abstract void FrUpdate(int phase);

	public abstract void FrFree();

	public void FrGoToPhase(int phase, bool skipInit, bool skipClose, bool ignorePrevious)
	{
	}

	public bool FrIsInitPhase()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int FrGetCurrentPhase()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int FrGetPreviousPhase()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public int FrGetNextPhase()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static void exceptionCaught(Exception e, int location)
	{
	}

	public void OnApplicationPause()
	{
	}

	public void OnApplicationQuit()
	{
	}
}
