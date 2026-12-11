using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20003C9")]
public class UIHUDPause : GameUI, GameUIListener
{
	[Token(Token = "0x40018B2")]
	public const string BUNDLE_KEY_HUD_PAUSE_UISTATEMANAGER = "key_hud_pause_UIStateManager";

	[Token(Token = "0x40018B3")]
	public const string BUNDLE_KEY_HUD_PAUSE_QUITGAME = "key_hud_pause_quitgame";

	[Token(Token = "0x40018B4")]
	[FieldOffset(Offset = "0x30")]
	[SerializeField]
	private GameObject buttonContainer;

	[Token(Token = "0x40018B5")]
	[FieldOffset(Offset = "0x34")]
	private UIStateManager mUIStateManager;

	[Token(Token = "0x40018B6")]
	[FieldOffset(Offset = "0x38")]
	private IUIPause mIUIPause;

	[Token(Token = "0x600187F")]
	[Address(RVA = "0x3FFEDC", Offset = "0x3FFEDC", VA = "0x3FFEDC")]
	public UIHUDPause()
	{
	}

	[Token(Token = "0x6001880")]
	[Address(RVA = "0x3FFEE4", Offset = "0x3FFEE4", VA = "0x3FFEE4", Slot = "4")]
	protected override void OnInit(GameUIBundle bundle)
	{
	}

	[Token(Token = "0x6001881")]
	[Address(RVA = "0x40009C", Offset = "0x40009C", VA = "0x40009C", Slot = "5")]
	protected override void OnUIUpdate()
	{
	}

	[Token(Token = "0x6001882")]
	[Address(RVA = "0x40018C", Offset = "0x40018C", VA = "0x40018C", Slot = "10")]
	public void OnTouch(GameUITouchEvent touchEvent)
	{
	}

	[Token(Token = "0x6001883")]
	[Address(RVA = "0x4005D8", Offset = "0x4005D8", VA = "0x4005D8", Slot = "8")]
	protected override void OnHide()
	{
	}

	[Token(Token = "0x6001884")]
	[Address(RVA = "0x400610", Offset = "0x400610", VA = "0x400610", Slot = "7")]
	protected override void OnShow()
	{
	}
}
