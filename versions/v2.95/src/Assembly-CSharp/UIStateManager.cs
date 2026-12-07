using System;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public abstract class UIStateManager : MonoBehaviour
{
	[Token(Token = "0x0")]
	public const byte PHASE_INIT = 0;

	[Token(Token = "0x0")]
	public const byte PHASE_LOADING = 1;

	[Token(Token = "0x0")]
	public const byte PHASE_MAINMENU = 2;

	[Token(Token = "0x0")]
	public const byte PHASE_CUSTOMIZE = 3;

	[Token(Token = "0x0")]
	public const byte PHASE_STORE = 4;

	[Token(Token = "0x0")]
	public const byte PHASE_MAKE_PACKAGE = 5;

	[Token(Token = "0x0")]
	public const byte PHASE_GAME = 6;

	[Token(Token = "0x0")]
	public const byte PHASE_STATISTICS = 7;

	[Token(Token = "0x0")]
	public const byte PHASE_OPTIONS = 8;

	[Token(Token = "0x0")]
	public const byte PHASE_MULTI_PLAYER = 9;

	[Token(Token = "0x0")]
	public const byte PHASE_STORE_PROPS = 10;

	[Token(Token = "0x0")]
	public const byte PHASE_EXTRA = 11;

	[Token(Token = "0x0")]
	public const byte PHASE_READY_GAME = 12;

	[Token(Token = "0x0")]
	public const byte PHASE_STAGE_CHOISE = 13;

	[Token(Token = "0x0")]
	public const byte PHASE_PAUSE = 14;

	[Token(Token = "0x0")]
	public const byte PHASE_OPTIONS_INGAME = 15;

	[Token(Token = "0x0")]
	public const byte PHASE_NET_STATISTICS = 16;

	[Token(Token = "0x0")]
	protected const byte PHASE_LOGO = 17;

	[Token(Token = "0x0")]
	protected const byte PHASE_SPLASH = 18;

	[Token(Token = "0x0")]
	protected const byte PHASE_GOTO_START_MENU = 19;

	[Token(Token = "0x0")]
	protected const byte PHASE_TUTORIAL = 20;

	[Token(Token = "0x0")]
	private const byte FR_EXCEPTION_RUN = 101;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private int nPhasePrevious;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private int nPhaseCurrent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private int nPhaseNext;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private bool bPhaseInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1D")]
	private bool bSkipPhase;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1E")]
	private bool bSkipInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1F")]
	private bool bSkipClose;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private bool bIgnorePrevious;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x21")]
	private bool bChangePhase;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public UIManager m_UIManager;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public UIManager m_UIPopupManager;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public GUIStyle txtStyle;

	[Token(Token = "0x1CE9")]
	[Address(RVA = "0x9BF08", Offset = "0x9BF08", VA = "0x9FF08")]
	protected UIStateManager()
	{
	}

	[Token(Token = "0x1CEA")]
	[Address(RVA = "0x9BF18", Offset = "0x9BF18", VA = "0x9FF18")]
	private void Awake()
	{
	}

	[Token(Token = "0x1CEB")]
	[Address(RVA = "0x9BF1C", Offset = "0x9BF1C", VA = "0x9FF1C")]
	private void Start()
	{
	}

	[Token(Token = "0x1CEC")]
	[Address(RVA = "0x9BF20", Offset = "0x9BF20", VA = "0x9FF20")]
	private void Update()
	{
	}

	[Token(Token = "0x1CED")]
	[Address(RVA = "0x9C310", Offset = "0x9C310", VA = "0xA0310")]
	public UIManager GetPopup()
	{
		return null;
	}

	[Token(Token = "0x1CEE")]
	[Address(RVA = "0x9C3A8", Offset = "0x9C3A8", VA = "0xA03A8")]
	public void FrGoToPhase(int phase)
	{
	}

	[Token(Token = "0x1CEF")]
	protected abstract void FrInit(int phase);

	[Token(Token = "0x1CF0")]
	protected abstract void FrClose(int phase);

	[Token(Token = "0x1CF1")]
	protected abstract void FrUpdate(int phase);

	[Token(Token = "0x1CF2")]
	public abstract void FrFree();

	[Token(Token = "0x1CF3")]
	[Address(RVA = "0x9C3BC", Offset = "0x9C3BC", VA = "0xA03BC")]
	public void FrGoToPhase(int phase, bool skipInit, bool skipClose, bool ignorePrevious)
	{
	}

	[Token(Token = "0x1CF4")]
	[Address(RVA = "0x9C3D4", Offset = "0x9C3D4", VA = "0xA03D4")]
	public bool FrIsInitPhase()
	{
		return default;
	}

	[Token(Token = "0x1CF5")]
	[Address(RVA = "0x9C3D8", Offset = "0x9C3D8", VA = "0xA03D8")]
	public int FrGetCurrentPhase()
	{
		return default;
	}

	[Token(Token = "0x1CF6")]
	[Address(RVA = "0x9C3DC", Offset = "0x9C3DC", VA = "0xA03DC")]
	public int FrGetPreviousPhase()
	{
		return default;
	}

	[Token(Token = "0x1CF7")]
	[Address(RVA = "0x9C3E0", Offset = "0x9C3E0", VA = "0xA03E0")]
	public int FrGetNextPhase()
	{
		return default;
	}

	[Token(Token = "0x1CF8")]
	[Address(RVA = "0x9C22C", Offset = "0x9C22C", VA = "0xA022C")]
	public static void exceptionCaught(Exception e, int location)
	{
	}

	[Token(Token = "0x1CF9")]
	[Address(RVA = "0x9C3E4", Offset = "0x9C3E4", VA = "0xA03E4")]
	public void OnApplicationPause()
	{
	}

	[Token(Token = "0x1CFA")]
	[Address(RVA = "0x9C490", Offset = "0x9C490", VA = "0xA0490")]
	public void OnApplicationQuit()
	{
	}
}
