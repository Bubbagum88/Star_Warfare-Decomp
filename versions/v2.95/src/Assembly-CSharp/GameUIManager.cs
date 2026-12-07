using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class GameUIManager : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static GameUIManager Instance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private Dictionary<GameUIStatus, GameUI> mUiDic;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private List<GameUIStatus> mNextStatusList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private List<GameUIStatus> mRemovedStatusList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private List<GameUIStatus> mHiddenStatusList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private List<GameUIBundle> mNextGameUIBundleList;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private List<GameUIListener> mNextGameUIListenerList;

	[Token(Token = "0x182C")]
	[Address(RVA = "0x238654", Offset = "0x238654", VA = "0x23C654")]
	public GameUIManager()
	{
	}

	[Token(Token = "0x182E")]
	[Address(RVA = "0x2387C0", Offset = "0x2387C0", VA = "0x23C7C0")]
	private void Awake()
	{
	}

	[Token(Token = "0x182F")]
	[Address(RVA = "0x237250", Offset = "0x237250", VA = "0x23B250")]
	public static GameUIManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0x1830")]
	[Address(RVA = "0x2388BC", Offset = "0x2388BC", VA = "0x23C8BC")]
	private void Update()
	{
	}

	[Token(Token = "0x1831")]
	[Address(RVA = "0x239334", Offset = "0x239334", VA = "0x23D334")]
	private GameUI CreateUI(GameUIStatus gameUIStatus)
	{
		return null;
	}

	[Token(Token = "0x1832")]
	[Address(RVA = "0x2397E4", Offset = "0x2397E4", VA = "0x23D7E4")]
	public void LoadUI(GameUIStatus status, GameUIBundle bundle, GameUIListener listener)
	{
	}

	[Token(Token = "0x1833")]
	[Address(RVA = "0x239844", Offset = "0x239844", VA = "0x23D844")]
	public void LoadUI(GameUIStatus status, GameUIBundle bundle)
	{
	}

	[Token(Token = "0x1834")]
	[Address(RVA = "0x239854", Offset = "0x239854", VA = "0x23D854")]
	public void LoadUI(GameUIStatus status)
	{
	}

	[Token(Token = "0x1835")]
	[Address(RVA = "0x239868", Offset = "0x239868", VA = "0x23D868")]
	public void LoadUI(GameUIStatus status, GameUIListener listener)
	{
	}

	[Token(Token = "0x1836")]
	[Address(RVA = "0x237518", Offset = "0x237518", VA = "0x23B518")]
	public void RemoveUI(GameUIStatus status)
	{
	}

	[Token(Token = "0x1837")]
	[Address(RVA = "0x23987C", Offset = "0x23987C", VA = "0x23D87C")]
	public void RemoveUI(GameUI gameUI)
	{
	}

	[Token(Token = "0x1838")]
	[Address(RVA = "0x239894", Offset = "0x239894", VA = "0x23D894")]
	public void HideUI(GameUIStatus status)
	{
	}

	[Token(Token = "0x1839")]
	[Address(RVA = "0x2375A0", Offset = "0x2375A0", VA = "0x23B5A0")]
	public void HideUI(GameUI gameUI)
	{
	}

	[Token(Token = "0x183A")]
	[Address(RVA = "0x2398BC", Offset = "0x2398BC", VA = "0x23D8BC")]
	public GameUI GetGameUI(GameUIStatus status)
	{
		return null;
	}

	[Token(Token = "0x183B")]
	[Address(RVA = "0x239904", Offset = "0x239904", VA = "0x23D904")]
	public void LoadHUD(HUDBattle.HUDType hudType, UIStateManager uiStateManager, IExitRoom exitroom)
	{
	}

	[Token(Token = "0x183C")]
	[Address(RVA = "0x239A20", Offset = "0x239A20", VA = "0x23DA20")]
	public void LoadHUDPause(UIStateManager uiStateManager, IUIPause uipause)
	{
	}

	[Token(Token = "0x183D")]
	[Address(RVA = "0x2372B4", Offset = "0x2372B4", VA = "0x23B2B4")]
	public void LoadBountyHunter()
	{
	}

	[Token(Token = "0x183E")]
	[Address(RVA = "0x239AE4", Offset = "0x239AE4", VA = "0x23DAE4")]
	public void LoadCallOfArena()
	{
	}

	[Token(Token = "0x183F")]
	[Address(RVA = "0x239AF8", Offset = "0x239AF8", VA = "0x23DAF8")]
	public void LoadStarWarFire_Two()
	{
	}

	[Token(Token = "0x1840")]
	[Address(RVA = "0x237540", Offset = "0x237540", VA = "0x23B540")]
	public void RemoveAll()
	{
	}
}
