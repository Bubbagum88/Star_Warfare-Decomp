using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UIHUDPause : GameUI, GameUIListener
{
	[Token(Token = "0x0")]
	public const string BUNDLE_KEY_HUD_PAUSE_UISTATEMANAGER = "key_hud_pause_UIStateManager";

	[Token(Token = "0x0")]
	public const string BUNDLE_KEY_HUD_PAUSE_QUITGAME = "key_hud_pause_quitgame";

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private GameObject buttonContainer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private UIStateManager mUIStateManager;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private IUIPause mIUIPause;

	[Token(Token = "0x17E4")]
	[Address(RVA = "0x236CB8", Offset = "0x236CB8", VA = "0x23ACB8")]
	public UIHUDPause()
	{
	}

	[Token(Token = "0x17E5")]
	[Address(RVA = "0x236E14", Offset = "0x236E14", VA = "0x23AE14", Slot = "4")]
	protected override void OnInit(GameUIBundle bundle)
	{
	}

	[Token(Token = "0x17E6")]
	[Address(RVA = "0x2371A0", Offset = "0x2371A0", VA = "0x23B1A0", Slot = "5")]
	protected override void OnUIUpdate()
	{
	}

	[Token(Token = "0x17E7")]
	[Address(RVA = "0x2372C8", Offset = "0x2372C8", VA = "0x23B2C8", Slot = "10")]
	public void OnTouch(GameUITouchEvent touchEvent)
	{
	}

	[Token(Token = "0x17E8")]
	[Address(RVA = "0x2375B8", Offset = "0x2375B8", VA = "0x23B5B8", Slot = "8")]
	protected override void OnHide()
	{
	}

	[Token(Token = "0x17E9")]
	[Address(RVA = "0x2375D8", Offset = "0x2375D8", VA = "0x23B5D8", Slot = "7")]
	protected override void OnShow()
	{
	}
}
