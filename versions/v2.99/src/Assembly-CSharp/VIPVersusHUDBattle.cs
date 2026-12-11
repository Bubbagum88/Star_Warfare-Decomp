using Il2CppDummyDll;

[Token(Token = "0x20003AB")]
public class VIPVersusHUDBattle : VersusHUDBattle
{
	[Token(Token = "0x4001843")]
	[FieldOffset(Offset = "0x20")]
	private GameWorld mGameWorld;

	[Token(Token = "0x6001801")]
	[Address(RVA = "0x2CA728", Offset = "0x2CA728", VA = "0x2CA728")]
	public VIPVersusHUDBattle()
	{
	}

	[Token(Token = "0x6001802")]
	[Address(RVA = "0x2CA730", Offset = "0x2CA730", VA = "0x2CA730", Slot = "4")]
	protected override void OnCreate()
	{
	}

	[Token(Token = "0x6001803")]
	[Address(RVA = "0x2CA960", Offset = "0x2CA960", VA = "0x2CA960", Slot = "6")]
	protected override void OnUpdate()
	{
	}

	[Token(Token = "0x6001804")]
	[Address(RVA = "0x2CAB6C", Offset = "0x2CAB6C", VA = "0x2CAB6C", Slot = "5")]
	protected override void OnDestroy()
	{
	}

	[Token(Token = "0x6001805")]
	[Address(RVA = "0x2CAB98", Offset = "0x2CAB98", VA = "0x2CAB98", Slot = "13")]
	public override void DoAutoBalance()
	{
	}

	[Token(Token = "0x6001806")]
	[Address(RVA = "0x2CA99C", Offset = "0x2CA99C", VA = "0x2CA99C")]
	private void UpdateWinTime()
	{
	}
}
