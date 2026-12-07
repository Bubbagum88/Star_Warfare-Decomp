using UnityEngine;

public class TutorialUI : UIHandler, IUIHandle
{
	private const byte STATE_INIT = 0;

	private const byte STATE_CREATE = 1;

	private const byte STATE_HANDLE = 2;

	public UIStateManager stateMgr;

	private byte state;

	private UIImage[] tutorialImg;

	private UIScroller m_scroller;

	protected int m_IconWidth;

	protected int m_IconHeight;

	protected Rect m_showRect;

	protected int m_selectIndex;

	private UIImage[] pageNavImg;

	private UIImage selectStagePageImg;

	private FadeAnimationScript fade;

	public TutorialUI(UIStateManager stateMgr)
	{
	}

	public void Init()
	{
	}

	public void Close()
	{
	}

	public void Create()
	{
	}

	public void SetScroller(float min, float max, float spacing, Rect rct)
	{
	}

	public bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void UpdateTutorial()
	{
	}

	private void GotoSolo()
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
