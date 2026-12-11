using Il2CppDummyDll;

[Token(Token = "0x2000401")]
public class TutorialUIScript : UIStateManager, UIHandler
{
	[Token(Token = "0x4001A46")]
	[FieldOffset(Offset = "0x2C")]
	private TutorialUI tutorialUI;

	[Token(Token = "0x4001A47")]
	[FieldOffset(Offset = "0x30")]
	private float startTime;

	[Token(Token = "0x4001A48")]
	[FieldOffset(Offset = "0x34")]
	protected Timer fadeTimer;

	[Token(Token = "0x6001A48")]
	[Address(RVA = "0x199E44", Offset = "0x199E44", VA = "0x199E44")]
	public TutorialUIScript()
	{
	}

	[Token(Token = "0x6001A49")]
	[Address(RVA = "0x199EBC", Offset = "0x199EBC", VA = "0x199EBC")]
	private void Awake()
	{
	}

	[Token(Token = "0x6001A4A")]
	[Address(RVA = "0x199F2C", Offset = "0x199F2C", VA = "0x199F2C")]
	private void Start()
	{
	}

	[Token(Token = "0x6001A4B")]
	[Address(RVA = "0x199F6C", Offset = "0x199F6C", VA = "0x199F6C")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x6001A4C")]
	[Address(RVA = "0x19A41C", Offset = "0x19A41C", VA = "0x19A41C", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x6001A4D")]
	[Address(RVA = "0x19A504", Offset = "0x19A504", VA = "0x19A504", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x6001A4E")]
	[Address(RVA = "0x19A530", Offset = "0x19A530", VA = "0x19A530", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x6001A4F")]
	[Address(RVA = "0x19A5F8", Offset = "0x19A5F8", VA = "0x19A5F8", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001A50")]
	[Address(RVA = "0x19A494", Offset = "0x19A494", VA = "0x19A494")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x6001A51")]
	[Address(RVA = "0x19A5FC", Offset = "0x19A5FC", VA = "0x19A5FC", Slot = "7")]
	public override void FrFree()
	{
	}
}
