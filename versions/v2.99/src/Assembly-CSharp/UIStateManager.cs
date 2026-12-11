using System;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000448")]
public abstract class UIStateManager : MonoBehaviour
{
	[Token(Token = "0x4001CE5")]
	public const byte PHASE_INIT = 0;

	[Token(Token = "0x4001CE6")]
	public const byte PHASE_LOADING = 1;

	[Token(Token = "0x4001CE7")]
	public const byte PHASE_MAINMENU = 2;

	[Token(Token = "0x4001CE8")]
	public const byte PHASE_CUSTOMIZE = 3;

	[Token(Token = "0x4001CE9")]
	public const byte PHASE_STORE = 4;

	[Token(Token = "0x4001CEA")]
	public const byte PHASE_MAKE_PACKAGE = 5;

	[Token(Token = "0x4001CEB")]
	public const byte PHASE_GAME = 6;

	[Token(Token = "0x4001CEC")]
	public const byte PHASE_STATISTICS = 7;

	[Token(Token = "0x4001CED")]
	public const byte PHASE_OPTIONS = 8;

	[Token(Token = "0x4001CEE")]
	public const byte PHASE_MULTI_PLAYER = 9;

	[Token(Token = "0x4001CEF")]
	public const byte PHASE_STORE_PROPS = 10;

	[Token(Token = "0x4001CF0")]
	public const byte PHASE_EXTRA = 11;

	[Token(Token = "0x4001CF1")]
	public const byte PHASE_READY_GAME = 12;

	[Token(Token = "0x4001CF2")]
	public const byte PHASE_STAGE_CHOISE = 13;

	[Token(Token = "0x4001CF3")]
	public const byte PHASE_PAUSE = 14;

	[Token(Token = "0x4001CF4")]
	public const byte PHASE_OPTIONS_INGAME = 15;

	[Token(Token = "0x4001CF5")]
	public const byte PHASE_NET_STATISTICS = 16;

	[Token(Token = "0x4001CF6")]
	protected const byte PHASE_LOGO = 17;

	[Token(Token = "0x4001CF7")]
	protected const byte PHASE_SPLASH = 18;

	[Token(Token = "0x4001CF8")]
	protected const byte PHASE_GOTO_START_MENU = 19;

	[Token(Token = "0x4001CF9")]
	protected const byte PHASE_TUTORIAL = 20;

	[Token(Token = "0x4001CFA")]
	private const byte FR_EXCEPTION_RUN = 101;

	[Token(Token = "0x4001CFB")]
	[FieldOffset(Offset = "0xC")]
	private int nPhasePrevious;

	[Token(Token = "0x4001CFC")]
	[FieldOffset(Offset = "0x10")]
	private int nPhaseCurrent;

	[Token(Token = "0x4001CFD")]
	[FieldOffset(Offset = "0x14")]
	private int nPhaseNext;

	[Token(Token = "0x4001CFE")]
	[FieldOffset(Offset = "0x18")]
	private bool bPhaseInit;

	[Token(Token = "0x4001CFF")]
	[FieldOffset(Offset = "0x19")]
	private bool bSkipPhase;

	[Token(Token = "0x4001D00")]
	[FieldOffset(Offset = "0x1A")]
	private bool bSkipInit;

	[Token(Token = "0x4001D01")]
	[FieldOffset(Offset = "0x1B")]
	private bool bSkipClose;

	[Token(Token = "0x4001D02")]
	[FieldOffset(Offset = "0x1C")]
	private bool bIgnorePrevious;

	[Token(Token = "0x4001D03")]
	[FieldOffset(Offset = "0x1D")]
	private bool bChangePhase;

	[Token(Token = "0x4001D04")]
	[FieldOffset(Offset = "0x20")]
	public UIManager m_UIManager;

	[Token(Token = "0x4001D05")]
	[FieldOffset(Offset = "0x24")]
	public UIManager m_UIPopupManager;

	[Token(Token = "0x4001D06")]
	[FieldOffset(Offset = "0x28")]
	public GUIStyle txtStyle;

	[Token(Token = "0x6001CD6")]
	[Address(RVA = "0x51E8EC", Offset = "0x51E8EC", VA = "0x51E8EC")]
	protected UIStateManager()
	{
	}

	[Token(Token = "0x6001CD7")]
	[Address(RVA = "0x51E904", Offset = "0x51E904", VA = "0x51E904")]
	private void Awake()
	{
	}

	[Token(Token = "0x6001CD8")]
	[Address(RVA = "0x51E908", Offset = "0x51E908", VA = "0x51E908")]
	private void Start()
	{
	}

	[Token(Token = "0x6001CD9")]
	[Address(RVA = "0x51E90C", Offset = "0x51E90C", VA = "0x51E90C")]
	private void Update()
	{
	}

	[Token(Token = "0x6001CDA")]
	[Address(RVA = "0x51ED1C", Offset = "0x51ED1C", VA = "0x51ED1C")]
	public UIManager GetPopup()
	{
		return null;
	}

	[Token(Token = "0x6001CDB")]
	[Address(RVA = "0x51EE0C", Offset = "0x51EE0C", VA = "0x51EE0C")]
	public void FrGoToPhase(int phase)
	{
	}

	[Token(Token = "0x6001CDC")]
	protected abstract void FrInit(int phase);

	[Token(Token = "0x6001CDD")]
	protected abstract void FrClose(int phase);

	[Token(Token = "0x6001CDE")]
	protected abstract void FrUpdate(int phase);

	[Token(Token = "0x6001CDF")]
	public abstract void FrFree();

	[Token(Token = "0x6001CE0")]
	[Address(RVA = "0x51EE28", Offset = "0x51EE28", VA = "0x51EE28")]
	public void FrGoToPhase(int phase, bool skipInit, bool skipClose, bool ignorePrevious)
	{
	}

	[Token(Token = "0x6001CE1")]
	[Address(RVA = "0x51EE4C", Offset = "0x51EE4C", VA = "0x51EE4C")]
	public bool FrIsInitPhase()
	{
		return default;
	}

	[Token(Token = "0x6001CE2")]
	[Address(RVA = "0x51EE54", Offset = "0x51EE54", VA = "0x51EE54")]
	public int FrGetCurrentPhase()
	{
		return default;
	}

	[Token(Token = "0x6001CE3")]
	[Address(RVA = "0x51EE5C", Offset = "0x51EE5C", VA = "0x51EE5C")]
	public int FrGetPreviousPhase()
	{
		return default;
	}

	[Token(Token = "0x6001CE4")]
	[Address(RVA = "0x51EE64", Offset = "0x51EE64", VA = "0x51EE64")]
	public int FrGetNextPhase()
	{
		return default;
	}

	[Token(Token = "0x6001CE5")]
	[Address(RVA = "0x51EBEC", Offset = "0x51EBEC", VA = "0x51EBEC")]
	public static void exceptionCaught(Exception e, int location)
	{
	}

	[Token(Token = "0x6001CE6")]
	[Address(RVA = "0x51EE6C", Offset = "0x51EE6C", VA = "0x51EE6C")]
	public void OnApplicationPause()
	{
	}

	[Token(Token = "0x6001CE7")]
	[Address(RVA = "0x51EF78", Offset = "0x51EF78", VA = "0x51EF78")]
	public void OnApplicationQuit()
	{
	}
}
