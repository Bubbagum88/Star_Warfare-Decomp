using System.Collections.Generic;
using UnityEngine;

public abstract class BattleHUD : UIHandler, IUIHandle, IExitRoom
{
	protected const int JOYSTICK_R = 46;

	protected const byte STATE_INIT = 0;

	protected const byte STATE_CREATE = 1;

	protected const byte STATE_HANDLE = 2;

	public UIStateManager stateMgr;

	protected Player player;

	protected UserState userState;

	protected UIImage battleImg;

	protected UIImage shootjoystickbgimg;

	protected UIImage joystickbgimg;

	protected UIImage joystickImg;

	protected UIImage shootjoystickInnerImg;

	protected UIImage shootjoystickOuterImg;

	protected UIImage shootjoystickImg;

	protected UIImage hpImg;

	protected UIImage hpBGImg;

	protected UIImage hpEFXImg;

	protected UISliderItem swapWeapon;

	protected UIProps useProps;

	protected UIClickButton menuBtn;

	protected UIImage aimImg;

	protected UIImage aimOnFireImg;

	protected float aimWidth;

	protected float aimHeight;

	protected Timer aimTimer;

	protected List<SkillUI> skillLst;

	protected int joystick;

	public static byte JOYSTICK_IMG;

	public static byte SHOOTJOYSTICK_BG_IMG;

	public static byte JOYSTICK_BG_IMG;

	public static byte SHOOTJOYSTICK_INNER_IMG;

	public static byte SHOOTJOYSTICK_OUTER_IMG;

	public static byte SHOOTJOYSTICK_FG_IMG;

	protected byte state;

	protected static byte[] BG_IMG;

	protected static byte HP_BG_IMG;

	protected static byte HP_IMG;

	protected static byte HP_EFX_IMG;

	protected static byte[] MENU_SOLO_NORMAL_IMG;

	protected static byte[] MENU_SOLO_PRESSED_IMG;

	protected static byte[] MENU_COOP_NORMAL_IMG;

	protected static byte[] MENU_COOP_PRESSED_IMG;

	protected Timer timer;

	protected bool isIpad;

	protected bool adaptived;

	protected float destAngle;

	protected byte frameIdx;

	protected int vsFrameIdx;

	protected Rect guideClip;

	protected float mLastUpdateAimTime;

	protected MessageBoxUI msgUI;

	public void Init()
	{
	}

	public virtual void Close()
	{
	}

	public virtual bool Create()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected bool CreateSkillUI()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ResetUI()
	{
	}

	public bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void UpdateJoyStick()
	{
	}

	protected virtual void UpdateAllHUD()
	{
	}

	protected virtual void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	protected virtual void UpdateAllHUDWhenFinish()
	{
	}

	public void ExitRoom()
	{
	}

	private void LeaveRoom()
	{
	}

	public virtual void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public virtual void HideUI()
	{
	}

	public virtual void HideUIWhenWaitingRebirth()
	{
	}

	public virtual void ShowUI()
	{
	}

	protected void InitHP()
	{
	}

	protected void InitWeapon()
	{
	}

	protected void SetAim()
	{
	}

	protected void SetAimOnFire()
	{
	}

	public void ResetUIProps()
	{
	}

	public void ResetUIWeapon()
	{
	}

	public bool InGameFinishState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool InWaitRebirthState()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected virtual void UpdateAimIcon()
	{
	}

	protected void UpdatePowerUp()
	{
	}

	protected virtual void UpdateHP()
	{
	}

	public Vector2 GetPT(Vector2 s, Vector2 e, float r)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public virtual void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}
}
