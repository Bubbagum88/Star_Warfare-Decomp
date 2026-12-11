using Il2CppDummyDll;

[Token(Token = "0x200039B")]
public class UIAds : GameUI, GameUIListener
{
	[Token(Token = "0x4001805")]
	[FieldOffset(Offset = "0x30")]
	public string url;

	[Token(Token = "0x600178A")]
	[Address(RVA = "0x19E378", Offset = "0x19E378", VA = "0x19E378")]
	public UIAds()
	{
	}

	[Token(Token = "0x600178B")]
	[Address(RVA = "0x19E380", Offset = "0x19E380", VA = "0x19E380", Slot = "4")]
	protected override void OnInit(GameUIBundle bundle)
	{
	}

	[Token(Token = "0x600178C")]
	[Address(RVA = "0x19E3A8", Offset = "0x19E3A8", VA = "0x19E3A8", Slot = "10")]
	public void OnTouch(GameUITouchEvent touchEvent)
	{
	}
}
