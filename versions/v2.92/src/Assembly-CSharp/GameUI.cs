using System.Collections.Generic;
using UnityEngine;

public abstract class GameUI : MonoBehaviour
{
	private GameUIStatus mUIStatus;

	private GameUIBundle mGameUIBundle;

	private GameSubUI mGameSubUI;

	private GameSubUI mNextGameSubUI;

	private bool mIsRemoveSubUI;

	private GameUIListener mGameUIListener;

	private List<GameUITouchEvent> mTouchList;

	private List<ComponentUI> mComponentList;

	private bool mIsStart;

	private bool mIsHide;

	public GameUIStatus UIStatus
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public void InitUI(GameUIStatus uiStatus)
	{
	}

	public void SetListener(GameUIListener listener)
	{
	}

	public void SetGameUIBundle(GameUIBundle bundle)
	{
	}

	protected virtual void OnInit(GameUIBundle bundle)
	{
	}

	public void LoadSubUI(GameSubUI gameSubUI)
	{
	}

	public void RemoveSubUI()
	{
	}

	private void Update()
	{
	}

	protected virtual void OnUIUpdate()
	{
	}

	private void OnDestroy()
	{
	}

	protected virtual void OnUIDestroy()
	{
	}

	public void Show()
	{
	}

	protected virtual void OnShow()
	{
	}

	public void Hide()
	{
	}

	public bool IsHide()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected virtual void OnHide()
	{
	}

	public void AddTouchEvent(GameUITouchEvent touchEvent)
	{
	}

	protected virtual bool IsCanInit()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void AddComponent(ComponentUI componentUI)
	{
	}
}
