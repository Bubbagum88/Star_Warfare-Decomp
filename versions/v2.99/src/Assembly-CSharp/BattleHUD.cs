using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200037A")]
public abstract class BattleHUD : IUIHandle, UIHandler, IExitRoom
{
	[Token(Token = "0x4001606")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001607")]
	[FieldOffset(Offset = "0xC")]
	protected Player player;

	[Token(Token = "0x4001608")]
	[FieldOffset(Offset = "0x10")]
	protected UserState userState;

	[Token(Token = "0x4001609")]
	[FieldOffset(Offset = "0x14")]
	protected UIImage battleImg;

	[Token(Token = "0x400160A")]
	[FieldOffset(Offset = "0x18")]
	protected UIImage shootjoystickbgimg;

	[Token(Token = "0x400160B")]
	[FieldOffset(Offset = "0x1C")]
	protected UIImage joystickbgimg;

	[Token(Token = "0x400160C")]
	[FieldOffset(Offset = "0x20")]
	protected UIImage joystickImg;

	[Token(Token = "0x400160D")]
	[FieldOffset(Offset = "0x24")]
	protected UIImage shootjoystickInnerImg;

	[Token(Token = "0x400160E")]
	[FieldOffset(Offset = "0x28")]
	protected UIImage shootjoystickOuterImg;

	[Token(Token = "0x400160F")]
	[FieldOffset(Offset = "0x2C")]
	protected UIImage shootjoystickImg;

	[Token(Token = "0x4001610")]
	[FieldOffset(Offset = "0x30")]
	protected UIImage hpImg;

	[Token(Token = "0x4001611")]
	[FieldOffset(Offset = "0x34")]
	protected UIImage hpBGImg;

	[Token(Token = "0x4001612")]
	[FieldOffset(Offset = "0x38")]
	protected UIImage hpEFXImg;

	[Token(Token = "0x4001613")]
	[FieldOffset(Offset = "0x3C")]
	protected UISliderItem swapWeapon;

	[Token(Token = "0x4001614")]
	[FieldOffset(Offset = "0x40")]
	protected UIProps useProps;

	[Token(Token = "0x4001615")]
	[FieldOffset(Offset = "0x44")]
	protected UIClickButton menuBtn;

	[Token(Token = "0x4001616")]
	[FieldOffset(Offset = "0x48")]
	protected UIImage aimImg;

	[Token(Token = "0x4001617")]
	[FieldOffset(Offset = "0x4C")]
	protected UIImage aimOnFireImg;

	[Token(Token = "0x4001618")]
	[FieldOffset(Offset = "0x50")]
	protected float aimWidth;

	[Token(Token = "0x4001619")]
	[FieldOffset(Offset = "0x54")]
	protected float aimHeight;

	[Token(Token = "0x400161A")]
	[FieldOffset(Offset = "0x58")]
	protected Timer aimTimer;

	[Token(Token = "0x400161B")]
	[FieldOffset(Offset = "0x5C")]
	protected List<SkillUI> skillLst;

	[Token(Token = "0x400161C")]
	protected const int JOYSTICK_R = 46;

	[Token(Token = "0x400161D")]
	[FieldOffset(Offset = "0x60")]
	protected int joystick;

	[Token(Token = "0x400161E")]
	[FieldOffset(Offset = "0x0")]
	public static byte JOYSTICK_IMG;

	[Token(Token = "0x400161F")]
	[FieldOffset(Offset = "0x1")]
	public static byte SHOOTJOYSTICK_BG_IMG;

	[Token(Token = "0x4001620")]
	[FieldOffset(Offset = "0x2")]
	public static byte JOYSTICK_BG_IMG;

	[Token(Token = "0x4001621")]
	[FieldOffset(Offset = "0x3")]
	public static byte SHOOTJOYSTICK_INNER_IMG;

	[Token(Token = "0x4001622")]
	[FieldOffset(Offset = "0x4")]
	public static byte SHOOTJOYSTICK_OUTER_IMG;

	[Token(Token = "0x4001623")]
	[FieldOffset(Offset = "0x5")]
	public static byte SHOOTJOYSTICK_FG_IMG;

	[Token(Token = "0x4001624")]
	protected const byte STATE_INIT = 0;

	[Token(Token = "0x4001625")]
	protected const byte STATE_CREATE = 1;

	[Token(Token = "0x4001626")]
	protected const byte STATE_HANDLE = 2;

	[Token(Token = "0x4001627")]
	[FieldOffset(Offset = "0x64")]
	protected byte state;

	[Token(Token = "0x4001628")]
	[FieldOffset(Offset = "0x8")]
	protected static byte[] BG_IMG;

	[Token(Token = "0x4001629")]
	[FieldOffset(Offset = "0xC")]
	protected static byte HP_BG_IMG;

	[Token(Token = "0x400162A")]
	[FieldOffset(Offset = "0xD")]
	protected static byte HP_IMG;

	[Token(Token = "0x400162B")]
	[FieldOffset(Offset = "0xE")]
	protected static byte HP_EFX_IMG;

	[Token(Token = "0x400162C")]
	[FieldOffset(Offset = "0x10")]
	protected static byte[] MENU_SOLO_NORMAL_IMG;

	[Token(Token = "0x400162D")]
	[FieldOffset(Offset = "0x14")]
	protected static byte[] MENU_SOLO_PRESSED_IMG;

	[Token(Token = "0x400162E")]
	[FieldOffset(Offset = "0x18")]
	protected static byte[] MENU_COOP_NORMAL_IMG;

	[Token(Token = "0x400162F")]
	[FieldOffset(Offset = "0x1C")]
	protected static byte[] MENU_COOP_PRESSED_IMG;

	[Token(Token = "0x4001630")]
	[FieldOffset(Offset = "0x68")]
	protected Timer timer;

	[Token(Token = "0x4001631")]
	[FieldOffset(Offset = "0x6C")]
	protected bool isIpad;

	[Token(Token = "0x4001632")]
	[FieldOffset(Offset = "0x6D")]
	protected bool adaptived;

	[Token(Token = "0x4001633")]
	[FieldOffset(Offset = "0x70")]
	protected float destAngle;

	[Token(Token = "0x4001634")]
	[FieldOffset(Offset = "0x74")]
	protected byte frameIdx;

	[Token(Token = "0x4001635")]
	[FieldOffset(Offset = "0x78")]
	protected int vsFrameIdx;

	[Token(Token = "0x4001636")]
	[FieldOffset(Offset = "0x7C")]
	protected Rect guideClip;

	[Token(Token = "0x4001637")]
	[FieldOffset(Offset = "0x8C")]
	protected float mLastUpdateAimTime;

	[Token(Token = "0x4001638")]
	[FieldOffset(Offset = "0x90")]
	protected MessageBoxUI msgUI;

	[Token(Token = "0x60015FE")]
	[Address(RVA = "0x24AAC0", Offset = "0x24AAC0", VA = "0x24AAC0")]
	protected BattleHUD()
	{
	}

	[Token(Token = "0x60015FF")]
	[Address(RVA = "0x24AB98", Offset = "0x24AB98", VA = "0x24AB98", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x6001600")]
	[Address(RVA = "0x24AC7C", Offset = "0x24AC7C", VA = "0x24AC7C", Slot = "9")]
	public virtual void Close()
	{
	}

	[Token(Token = "0x6001601")]
	[Address(RVA = "0x24ACE4", Offset = "0x24ACE4", VA = "0x24ACE4", Slot = "10")]
	public virtual bool Create()
	{
		return default;
	}

	[Token(Token = "0x6001602")]
	[Address(RVA = "0x24AE8C", Offset = "0x24AE8C", VA = "0x24AE8C")]
	protected bool CreateSkillUI()
	{
		return default;
	}

	[Token(Token = "0x6001603")]
	[Address(RVA = "0x24BB94", Offset = "0x24BB94", VA = "0x24BB94")]
	public void ResetUI()
	{
	}

	[Token(Token = "0x6001604")]
	[Address(RVA = "0x24BC3C", Offset = "0x24BC3C", VA = "0x24BC3C", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x6001605")]
	[Address(RVA = "0x24BC44", Offset = "0x24BC44", VA = "0x24BC44")]
	private void UpdateJoyStick()
	{
	}

	[Token(Token = "0x6001606")]
	[Address(RVA = "0x24BE7C", Offset = "0x24BE7C", VA = "0x24BE7C", Slot = "11")]
	protected virtual void UpdateAllHUD()
	{
	}

	[Token(Token = "0x6001607")]
	[Address(RVA = "0x24BEA8", Offset = "0x24BEA8", VA = "0x24BEA8", Slot = "12")]
	protected virtual void UpdateAllHUDWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x6001608")]
	[Address(RVA = "0x24BEAC", Offset = "0x24BEAC", VA = "0x24BEAC", Slot = "13")]
	protected virtual void UpdateAllHUDWhenFinish()
	{
	}

	[Token(Token = "0x6001609")]
	[Address(RVA = "0x24BEB0", Offset = "0x24BEB0", VA = "0x24BEB0", Slot = "8")]
	public void ExitRoom()
	{
	}

	[Token(Token = "0x600160A")]
	[Address(RVA = "0x24C15C", Offset = "0x24C15C", VA = "0x24C15C")]
	private void LeaveRoom()
	{
	}

	[Token(Token = "0x600160B")]
	[Address(RVA = "0x24C45C", Offset = "0x24C45C", VA = "0x24C45C", Slot = "14")]
	public virtual void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x600160C")]
	[Address(RVA = "0x24C638", Offset = "0x24C638", VA = "0x24C638", Slot = "15")]
	public virtual void HideUI()
	{
	}

	[Token(Token = "0x600160D")]
	[Address(RVA = "0x24C6C0", Offset = "0x24C6C0", VA = "0x24C6C0", Slot = "16")]
	public virtual void HideUIWhenWaitingRebirth()
	{
	}

	[Token(Token = "0x600160E")]
	[Address(RVA = "0x24CA0C", Offset = "0x24CA0C", VA = "0x24CA0C", Slot = "17")]
	public virtual void ShowUI()
	{
	}

	[Token(Token = "0x600160F")]
	[Address(RVA = "0x24CBE8", Offset = "0x24CBE8", VA = "0x24CBE8")]
	protected void InitHP()
	{
	}

	[Token(Token = "0x6001610")]
	[Address(RVA = "0x24CDDC", Offset = "0x24CDDC", VA = "0x24CDDC")]
	protected void InitWeapon()
	{
	}

	[Token(Token = "0x6001611")]
	[Address(RVA = "0x24CEEC", Offset = "0x24CEEC", VA = "0x24CEEC")]
	protected void SetAim()
	{
	}

	[Token(Token = "0x6001612")]
	[Address(RVA = "0x24D3C4", Offset = "0x24D3C4", VA = "0x24D3C4")]
	protected void SetAimOnFire()
	{
	}

	[Token(Token = "0x6001613")]
	[Address(RVA = "0x24D8AC", Offset = "0x24D8AC", VA = "0x24D8AC")]
	public void ResetUIProps()
	{
	}

	[Token(Token = "0x6001614")]
	[Address(RVA = "0x24DF94", Offset = "0x24DF94", VA = "0x24DF94")]
	public void ResetUIWeapon()
	{
	}

	[Token(Token = "0x6001615")]
	[Address(RVA = "0x24E8D4", Offset = "0x24E8D4", VA = "0x24E8D4")]
	public bool InGameFinishState()
	{
		return default;
	}

	[Token(Token = "0x6001616")]
	[Address(RVA = "0x24EA04", Offset = "0x24EA04", VA = "0x24EA04")]
	public bool InWaitRebirthState()
	{
		return default;
	}

	[Token(Token = "0x6001617")]
	[Address(RVA = "0x24EBA0", Offset = "0x24EBA0", VA = "0x24EBA0", Slot = "18")]
	protected virtual void UpdateAimIcon()
	{
	}

	[Token(Token = "0x6001618")]
	[Address(RVA = "0x24EE88", Offset = "0x24EE88", VA = "0x24EE88")]
	protected void UpdatePowerUp()
	{
	}

	[Token(Token = "0x6001619")]
	[Address(RVA = "0x24FB3C", Offset = "0x24FB3C", VA = "0x24FB3C", Slot = "19")]
	protected virtual void UpdateHP()
	{
	}

	[Token(Token = "0x600161A")]
	[Address(RVA = "0x24FBDC", Offset = "0x24FBDC", VA = "0x24FBDC")]
	public Vector2 GetPT(Vector2 s, Vector2 e, float r)
	{
		return default;
	}

	[Token(Token = "0x600161B")]
	[Address(RVA = "0x24FDDC", Offset = "0x24FDDC", VA = "0x24FDDC", Slot = "20")]
	public virtual void AddWhoKillsWho(int killerID, HUDAction action, int killedID)
	{
	}
}
