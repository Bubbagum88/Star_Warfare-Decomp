using System.Collections.Generic;
using UnityEngine;

public class GameUIManager : MonoBehaviour
{
	private static GameUIManager Instance;

	private Dictionary<GameUIStatus, GameUI> mUiDic;

	private List<GameUIStatus> mNextStatusList;

	private List<GameUIStatus> mRemovedStatusList;

	private List<GameUIStatus> mHiddenStatusList;

	private List<GameUIBundle> mNextGameUIBundleList;

	private List<GameUIListener> mNextGameUIListenerList;

	private void Awake()
	{
	}

	public static GameUIManager GetInstance()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void Update()
	{
	}

	private GameUI CreateUI(GameUIStatus gameUIStatus)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void LoadUI(GameUIStatus status, GameUIBundle bundle, GameUIListener listener)
	{
	}

	public void LoadUI(GameUIStatus status, GameUIBundle bundle)
	{
	}

	public void LoadUI(GameUIStatus status)
	{
	}

	public void LoadUI(GameUIStatus status, GameUIListener listener)
	{
	}

	public void RemoveUI(GameUIStatus status)
	{
	}

	public void RemoveUI(GameUI gameUI)
	{
	}

	public void HideUI(GameUIStatus status)
	{
	}

	public void HideUI(GameUI gameUI)
	{
	}

	public GameUI GetGameUI(GameUIStatus status)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void LoadHUD(HUDBattle.HUDType hudType, UIStateManager uiStateManager, IExitRoom exitroom)
	{
	}

	public void LoadHUDPause(UIStateManager uiStateManager, IUIPause uipause)
	{
	}

	public void LoadBountyHunter()
	{
	}

	public void LoadCallOfArena()
	{
	}

	public void LoadStarWarFire_Two()
	{
	}

	public void RemoveAll()
	{
	}
}
