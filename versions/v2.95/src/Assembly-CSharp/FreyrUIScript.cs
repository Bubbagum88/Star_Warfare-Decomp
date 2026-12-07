using Il2CppDummyDll;

[Token(Token = "0x0")]
public class FreyrUIScript : UIStateManager, UIHandler
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private UIImage splashImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected Timer fadeTimer;

	[Token(Token = "0x15FF")]
	[Address(RVA = "0x215B2C", Offset = "0x215B2C", VA = "0x219B2C")]
	public FreyrUIScript()
	{
	}

	[Token(Token = "0x1600")]
	[Address(RVA = "0x215B84", Offset = "0x215B84", VA = "0x219B84")]
	private void Awake()
	{
	}

	[Token(Token = "0x1601")]
	[Address(RVA = "0x215B88", Offset = "0x215B88", VA = "0x219B88")]
	private void Start()
	{
	}

	[Token(Token = "0x1602")]
	[Address(RVA = "0x215BBC", Offset = "0x215BBC", VA = "0x219BBC")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x1603")]
	[Address(RVA = "0x215DE8", Offset = "0x215DE8", VA = "0x219DE8", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x1604")]
	[Address(RVA = "0x215FD0", Offset = "0x215FD0", VA = "0x219FD0", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x1605")]
	[Address(RVA = "0x215FD4", Offset = "0x215FD4", VA = "0x219FD4", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x1606")]
	[Address(RVA = "0x216188", Offset = "0x216188", VA = "0x21A188", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1607")]
	[Address(RVA = "0x2161AC", Offset = "0x2161AC", VA = "0x21A1AC")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x1608")]
	[Address(RVA = "0x2161F4", Offset = "0x2161F4", VA = "0x21A1F4", Slot = "7")]
	public override void FrFree()
	{
	}
}
