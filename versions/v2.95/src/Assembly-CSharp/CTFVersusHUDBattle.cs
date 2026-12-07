using Il2CppDummyDll;

[Token(Token = "0x0")]
public class CTFVersusHUDBattle : VersusHUDBattle
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private GameWorld mGameWorld;

	[Token(Token = "0x16FC")]
	[Address(RVA = "0x229EC0", Offset = "0x229EC0", VA = "0x22DEC0")]
	public CTFVersusHUDBattle()
	{
	}

	[Token(Token = "0x16FD")]
	[Address(RVA = "0x229EC8", Offset = "0x229EC8", VA = "0x22DEC8", Slot = "4")]
	protected override void OnCreate()
	{
	}

	[Token(Token = "0x16FE")]
	[Address(RVA = "0x229FD8", Offset = "0x229FD8", VA = "0x22DFD8", Slot = "6")]
	protected override void OnUpdate()
	{
	}

	[Token(Token = "0x16FF")]
	[Address(RVA = "0x22A0C0", Offset = "0x22A0C0", VA = "0x22E0C0", Slot = "5")]
	protected override void OnDestroy()
	{
	}

	[Token(Token = "0x1700")]
	[Address(RVA = "0x22A0DC", Offset = "0x22A0DC", VA = "0x22E0DC", Slot = "13")]
	public override void DoAutoBalance()
	{
	}

	[Token(Token = "0x1701")]
	[Address(RVA = "0x22A000", Offset = "0x22A000", VA = "0x22E000")]
	private void UpdateWinTime()
	{
	}
}
