using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003D6")]
public class GameUIManager : MonoBehaviour
{
	[Token(Token = "0x40018E1")]
	[FieldOffset(Offset = "0x0")]
	private static GameUIManager Instance;

	[Token(Token = "0x40018E2")]
	[FieldOffset(Offset = "0xC")]
	private Dictionary<GameUIStatus, GameUI> mUiDic;

	[Token(Token = "0x40018E3")]
	[FieldOffset(Offset = "0x10")]
	private List<GameUIStatus> mNextStatusList;

	[Token(Token = "0x40018E4")]
	[FieldOffset(Offset = "0x14")]
	private List<GameUIStatus> mRemovedStatusList;

	[Token(Token = "0x40018E5")]
	[FieldOffset(Offset = "0x18")]
	private List<GameUIStatus> mHiddenStatusList;

	[Token(Token = "0x40018E6")]
	[FieldOffset(Offset = "0x1C")]
	private List<GameUIBundle> mNextGameUIBundleList;

	[Token(Token = "0x40018E7")]
	[FieldOffset(Offset = "0x20")]
	private List<GameUIListener> mNextGameUIListenerList;

	[Token(Token = "0x60018C7")]
	[Address(RVA = "0x156A34", Offset = "0x156A34", VA = "0x156A34")]
	public GameUIManager()
	{
	}

	[Token(Token = "0x60018C8")]
	[Address(RVA = "0x156B58", Offset = "0x156B58", VA = "0x156B58")]
	private void Awake()
	{
	}

	[Token(Token = "0x60018C9")]
	[Address(RVA = "0x156D34", Offset = "0x156D34", VA = "0x156D34")]
	public static GameUIManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0x60018CA")]
	[Address(RVA = "0x156DC0", Offset = "0x156DC0", VA = "0x156DC0")]
	private void Update()
	{
	}

	[Token(Token = "0x60018CB")]
	[Address(RVA = "0x157974", Offset = "0x157974", VA = "0x157974")]
	private GameUI CreateUI(GameUIStatus gameUIStatus)
	{
		return null;
	}

	[Token(Token = "0x60018CC")]
	[Address(RVA = "0x157E90", Offset = "0x157E90", VA = "0x157E90")]
	public void LoadUI(GameUIStatus status, GameUIBundle bundle, GameUIListener listener)
	{
	}

	[Token(Token = "0x60018CD")]
	[Address(RVA = "0x157F6C", Offset = "0x157F6C", VA = "0x157F6C")]
	public void LoadUI(GameUIStatus status, GameUIBundle bundle)
	{
	}

	[Token(Token = "0x60018CE")]
	[Address(RVA = "0x157F88", Offset = "0x157F88", VA = "0x157F88")]
	public void LoadUI(GameUIStatus status)
	{
	}

	[Token(Token = "0x60018CF")]
	[Address(RVA = "0x157FA8", Offset = "0x157FA8", VA = "0x157FA8")]
	public void LoadUI(GameUIStatus status, GameUIListener listener)
	{
	}

	[Token(Token = "0x60018D0")]
	[Address(RVA = "0x1578F8", Offset = "0x1578F8", VA = "0x1578F8")]
	public void RemoveUI(GameUIStatus status)
	{
	}

	[Token(Token = "0x60018D1")]
	[Address(RVA = "0x157FC8", Offset = "0x157FC8", VA = "0x157FC8")]
	public void RemoveUI(GameUI gameUI)
	{
	}

	[Token(Token = "0x60018D2")]
	[Address(RVA = "0x157FF4", Offset = "0x157FF4", VA = "0x157FF4")]
	public void HideUI(GameUIStatus status)
	{
	}

	[Token(Token = "0x60018D3")]
	[Address(RVA = "0x158070", Offset = "0x158070", VA = "0x158070")]
	public void HideUI(GameUI gameUI)
	{
	}

	[Token(Token = "0x60018D4")]
	[Address(RVA = "0x15809C", Offset = "0x15809C", VA = "0x15809C")]
	public GameUI GetGameUI(GameUIStatus status)
	{
		return null;
	}

	[Token(Token = "0x60018D5")]
	[Address(RVA = "0x158154", Offset = "0x158154", VA = "0x158154")]
	public void LoadHUD(HUDBattle.HUDType hudType, UIStateManager uiStateManager, IExitRoom exitroom)
	{
	}

	[Token(Token = "0x60018D6")]
	[Address(RVA = "0x1582A8", Offset = "0x1582A8", VA = "0x1582A8")]
	public void LoadHUDPause(UIStateManager uiStateManager, IUIPause uipause)
	{
	}

	[Token(Token = "0x60018D7")]
	[Address(RVA = "0x15839C", Offset = "0x15839C", VA = "0x15839C")]
	public void LoadBountyHunter()
	{
	}

	[Token(Token = "0x60018D8")]
	[Address(RVA = "0x1583C0", Offset = "0x1583C0", VA = "0x1583C0")]
	public void LoadCallOfArena()
	{
	}

	[Token(Token = "0x60018D9")]
	[Address(RVA = "0x1583E4", Offset = "0x1583E4", VA = "0x1583E4")]
	public void RemoveAll()
	{
	}
}
