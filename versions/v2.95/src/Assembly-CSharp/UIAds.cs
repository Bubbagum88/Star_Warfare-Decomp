using Il2CppDummyDll;

[Token(Token = "0x0")]
public class UIAds : GameUI, GameUIListener
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public string url;

	[Token(Token = "0x16EF")]
	[Address(RVA = "0x229054", Offset = "0x229054", VA = "0x22D054")]
	public UIAds()
	{
	}

	[Token(Token = "0x16F0")]
	[Address(RVA = "0x22905C", Offset = "0x22905C", VA = "0x22D05C", Slot = "4")]
	protected override void OnInit(GameUIBundle bundle)
	{
	}

	[Token(Token = "0x16F1")]
	[Address(RVA = "0x229078", Offset = "0x229078", VA = "0x22D078", Slot = "10")]
	public void OnTouch(GameUITouchEvent touchEvent)
	{
	}
}
