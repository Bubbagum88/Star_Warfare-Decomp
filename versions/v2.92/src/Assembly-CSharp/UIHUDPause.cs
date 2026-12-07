using UnityEngine;

public class UIHUDPause : GameUI, GameUIListener
{
	public const string BUNDLE_KEY_HUD_PAUSE_UISTATEMANAGER = "key_hud_pause_UIStateManager";

	public const string BUNDLE_KEY_HUD_PAUSE_QUITGAME = "key_hud_pause_quitgame";

	[SerializeField]
	private GameObject buttonContainer;

	private UIStateManager mUIStateManager;

	private IUIPause mIUIPause;

	protected override void OnInit(GameUIBundle bundle)
	{
	}

	protected override void OnUIUpdate()
	{
	}

	public void OnTouch(GameUITouchEvent touchEvent)
	{
	}

	protected override void OnHide()
	{
	}

	protected override void OnShow()
	{
	}
}
