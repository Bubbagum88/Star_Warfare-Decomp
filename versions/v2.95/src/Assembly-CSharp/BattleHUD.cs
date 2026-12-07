using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public abstract class BattleHUD : UIHandler, IUIHandle, IExitRoom
{
	[Token(Token = "0x0")]
	protected const int JOYSTICK_R = 46;

	[Token(Token = "0x0")]
	protected const byte STATE_INIT = 0;

	[Token(Token = "0x0")]
	protected const byte STATE_CREATE = 1;

	[Token(Token = "0x0")]
	protected const byte STATE_HANDLE = 2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected Player player;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected UserState userState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected UIImage battleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected UIImage shootjoystickbgimg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected UIImage joystickbgimg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected UIImage joystickImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected UIImage shootjoystickInnerImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected UIImage shootjoystickOuterImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected UIImage shootjoystickImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected UIImage hpImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected UIImage hpBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected UIImage hpEFXImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	protected UISliderItem swapWeapon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	protected UIProps useProps;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	protected UIClickButton menuBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	protected UIImage aimImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	protected UIImage aimOnFireImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	protected float aimWidth;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	protected float aimHeight;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	protected Timer aimTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected List<SkillUI> skillLst;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	protected int joystick;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte JOYSTICK_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	public static byte SHOOTJOYSTICK_BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2")]
	public static byte JOYSTICK_BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3")]
	public static byte SHOOTJOYSTICK_INNER_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static byte SHOOTJOYSTICK_OUTER_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5")]
	public static byte SHOOTJOYSTICK_FG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	protected byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected static byte[] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected static byte HP_BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD")]
	protected static byte HP_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	protected static byte HP_EFX_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected static byte[] MENU_SOLO_NORMAL_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected static byte[] MENU_SOLO_PRESSED_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected static byte[] MENU_COOP_NORMAL_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected static byte[] MENU_COOP_PRESSED_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	protected Timer timer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	protected bool isIpad;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6D")]
	protected bool adaptived;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	protected float destAngle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	protected byte frameIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	protected int vsFrameIdx;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	protected Rect guideClip;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	protected float mLastUpdateAimTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	protected MessageBoxUI msgUI;

	[Token(Token = "0x1614")]
	[Address(RVA = "0x216AF8", Offset = "0x216AF8", VA = "0x21AAF8")]
	protected BattleHUD()
	{
	}

	[Token(Token = "0x1616")]
	[Address(RVA = "0x216D8C", Offset = "0x216D8C", VA = "0x21AD8C", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x1617")]
	[Address(RVA = "0x216E04", Offset = "0x216E04", VA = "0x21AE04", Slot = "9")]
	public virtual void Close()
	{
	}

	[Token(Token = "0x1618")]
	[Address(RVA = "0x216E38", Offset = "0x216E38", VA = "0x21AE38", Slot = "10")]
	public virtual bool Create()
	{
		return default;
	}

	[Token(Token = "0x1619")]
	[Address(RVA = "0x216F3C", Offset = "0x216F3C", VA = "0x21AF3C")]
	protected bool CreateSkillUI()
	{
		return default;
	}

	[Token(Token = "0x161A")]
	[Address(RVA = "0x217AC4", Offset = "0x217AC4", VA = "0x21BAC4")]
	public void ResetUI()
	{
	}

	[Token(Token = "0x161B")]
	[Address(RVA = "0x217B14", Offset = "0x217B14", VA = "0x21BB14", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x161C")]
	[Address(RVA = "0x217B18", Offset = "0x217B18", VA = "0x21BB18")]
	private void UpdateJoyStick()
	{
	}

	[Token(Token = "0x161D")]
	[Address(RVA = "0x217C00", Offset = "0x217C00", VA = "0x21BC00", Slot = "11")]
	protected virtual void UpdateAllHUD()
	{
	}

	[Token(Token = "0x161E")]
	[Address(RVA = "0x217C24", Offset = "0x217C24", VA = "0x21BC24", Slot = "12")]
	protected virtual void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x161F")]
	[Address(RVA = "0x217C28", Offset = "0x217C28", VA = "0x21BC28", Slot = "13")]
	protected virtual void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x1620")]
	[Address(RVA = "0x217C2C", Offset = "0x217C2C", VA = "0x21BC2C", Slot = "8")]
	public void ExitRoom()
	{
	}

	[Token(Token = "0x1621")]
	[Address(RVA = "0x217E08", Offset = "0x217E08", VA = "0x21BE08")]
	private void LeaveRoom()
	{
	}

	[Token(Token = "0x1622")]
	[Address(RVA = "0x218004", Offset = "0x218004", VA = "0x21C004", Slot = "14")]
	public virtual void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1623")]
	[Address(RVA = "0x21812C", Offset = "0x21812C", VA = "0x21C12C", Slot = "15")]
	public virtual void HideUI()
	{
	}

	[Token(Token = "0x1624")]
	[Address(RVA = "0x21817C", Offset = "0x21817C", VA = "0x21C17C", Slot = "16")]
	public virtual void HideUIWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x1625")]
	[Address(RVA = "0x218554", Offset = "0x218554", VA = "0x21C554", Slot = "17")]
	public virtual void ShowUI()
	{
	}

	[Token(Token = "0x1626")]
	[Address(RVA = "0x218654", Offset = "0x218654", VA = "0x21C654")]
	protected void InitHP()
	{
	}

	[Token(Token = "0x1627")]
	[Address(RVA = "0x218798", Offset = "0x218798", VA = "0x21C798")]
	protected void InitWeapon()
	{
	}

	[Token(Token = "0x1628")]
	[Address(RVA = "0x2187FC", Offset = "0x2187FC", VA = "0x21C7FC")]
	protected void SetAim()
	{
	}

	[Token(Token = "0x1629")]
	[Address(RVA = "0x218B00", Offset = "0x218B00", VA = "0x21CB00")]
	protected void SetAimOnFire()
	{
	}

	[Token(Token = "0x162A")]
	[Address(RVA = "0x218E14", Offset = "0x218E14", VA = "0x21CE14")]
	public void ResetUIProps()
	{
	}

	[Token(Token = "0x162B")]
	[Address(RVA = "0x2191C4", Offset = "0x2191C4", VA = "0x21D1C4")]
	public void ResetUIWeapon()
	{
	}

	[Token(Token = "0x162C")]
	[Address(RVA = "0x2196E0", Offset = "0x2196E0", VA = "0x21D6E0")]
	public bool InGameFinishState()
	{
		return default;
	}

	[Token(Token = "0x162D")]
	[Address(RVA = "0x21977C", Offset = "0x21977C", VA = "0x21D77C")]
	public bool InWaitRebirthState()
	{
		return default;
	}

	[Token(Token = "0x162E")]
	[Address(RVA = "0x219844", Offset = "0x219844", VA = "0x21D844", Slot = "18")]
	protected virtual void UpdateAimIcon()
	{
	}

	[Token(Token = "0x162F")]
	[Address(RVA = "0x219A98", Offset = "0x219A98", VA = "0x21DA98")]
	protected void UpdatePowerUp()
	{
	}

	[Token(Token = "0x1630")]
	[Address(RVA = "0x21A4EC", Offset = "0x21A4EC", VA = "0x21E4EC", Slot = "19")]
	protected virtual void UpdateHP()
	{
	}

	[Token(Token = "0x1631")]
	[Address(RVA = "0x21A538", Offset = "0x21A538", VA = "0x21E538")]
	public Vector2 GetPT(Vector2 s, Vector2 e, float r)
	{
		return default;
	}

	[Token(Token = "0x1632")]
	[Address(RVA = "0x21A668", Offset = "0x21A668", VA = "0x21E668", Slot = "20")]
	public virtual void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}
}
