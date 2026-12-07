using Il2CppDummyDll;

[Token(Token = "0x0")]
public class TutorialUIScript : UIStateManager, UIHandler
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private TutorialUI tutorialUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected Timer fadeTimer;

	[Token(Token = "0x1A65")]
	[Address(RVA = "0x26B880", Offset = "0x26B880", VA = "0x26F880")]
	public TutorialUIScript()
	{
	}

	[Token(Token = "0x1A66")]
	[Address(RVA = "0x26B8D8", Offset = "0x26B8D8", VA = "0x26F8D8")]
	private void Awake()
	{
	}

	[Token(Token = "0x1A67")]
	[Address(RVA = "0x26B92C", Offset = "0x26B92C", VA = "0x26F92C")]
	private void Start()
	{
	}

	[Token(Token = "0x1A68")]
	[Address(RVA = "0x26B950", Offset = "0x26B950", VA = "0x26F950")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x1A69")]
	[Address(RVA = "0x26BC84", Offset = "0x26BC84", VA = "0x26FC84", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x1A6A")]
	[Address(RVA = "0x26BD1C", Offset = "0x26BD1C", VA = "0x26FD1C", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x1A6B")]
	[Address(RVA = "0x26BD44", Offset = "0x26BD44", VA = "0x26FD44", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x1A6C")]
	[Address(RVA = "0x26BDB0", Offset = "0x26BDB0", VA = "0x26FDB0", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1A6D")]
	[Address(RVA = "0x26BCD4", Offset = "0x26BCD4", VA = "0x26FCD4")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x1A6E")]
	[Address(RVA = "0x26BDB4", Offset = "0x26BDB4", VA = "0x26FDB4", Slot = "7")]
	public override void FrFree()
	{
	}
}
