using Il2CppDummyDll;

[Token(Token = "0x2000377")]
public class FreyrUIScript : UIStateManager, UIHandler
{
	[Token(Token = "0x40015F4")]
	[FieldOffset(Offset = "0x2C")]
	private UIImage splashImg;

	[Token(Token = "0x40015F5")]
	[FieldOffset(Offset = "0x30")]
	private float startTime;

	[Token(Token = "0x40015F6")]
	[FieldOffset(Offset = "0x34")]
	protected Timer fadeTimer;

	[Token(Token = "0x60015EF")]
	[Address(RVA = "0x245378", Offset = "0x245378", VA = "0x245378")]
	public FreyrUIScript()
	{
	}

	[Token(Token = "0x60015F0")]
	[Address(RVA = "0x2453F4", Offset = "0x2453F4", VA = "0x2453F4")]
	private void Awake()
	{
	}

	[Token(Token = "0x60015F1")]
	[Address(RVA = "0x2453F8", Offset = "0x2453F8", VA = "0x2453F8")]
	private void Start()
	{
	}

	[Token(Token = "0x60015F2")]
	[Address(RVA = "0x245448", Offset = "0x245448", VA = "0x245448")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x60015F3")]
	[Address(RVA = "0x24574C", Offset = "0x24574C", VA = "0x24574C", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x60015F4")]
	[Address(RVA = "0x245A98", Offset = "0x245A98", VA = "0x245A98", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x60015F5")]
	[Address(RVA = "0x245A9C", Offset = "0x245A9C", VA = "0x245A9C", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x60015F6")]
	[Address(RVA = "0x245D68", Offset = "0x245D68", VA = "0x245D68", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x60015F7")]
	[Address(RVA = "0x245DA8", Offset = "0x245DA8", VA = "0x245DA8")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x60015F8")]
	[Address(RVA = "0x245E18", Offset = "0x245E18", VA = "0x245E18", Slot = "7")]
	public override void FrFree()
	{
	}
}
