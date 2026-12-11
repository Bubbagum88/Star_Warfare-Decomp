using Il2CppDummyDll;

[Token(Token = "0x20002D6")]
internal class PlayerLoginResponse : Response
{
	[Token(Token = "0x4001024")]
	[FieldOffset(Offset = "0x9")]
	private bool loginSuccess;

	[Token(Token = "0x4001025")]
	[FieldOffset(Offset = "0xC")]
	private int channelID;

	[Token(Token = "0x4001026")]
	[FieldOffset(Offset = "0x10")]
	private string ip;

	[Token(Token = "0x4001027")]
	[FieldOffset(Offset = "0x14")]
	private int port;

	[Token(Token = "0x4001028")]
	[FieldOffset(Offset = "0x18")]
	private int userID;

	[Token(Token = "0x4001029")]
	[FieldOffset(Offset = "0x1C")]
	private int mithril;

	[Token(Token = "0x400102A")]
	[FieldOffset(Offset = "0x20")]
	private short timeSpan;

	[Token(Token = "0x400102B")]
	public const byte ACCOUNT_PASS = 0;

	[Token(Token = "0x400102C")]
	public const byte ACCOUNT_NOT_EXIST = 1;

	[Token(Token = "0x400102D")]
	public const byte ACCOUNT_PASSWORD_INCORRECT = 2;

	[Token(Token = "0x400102E")]
	public const byte ACCOUNT_LOCK = 3;

	[Token(Token = "0x400102F")]
	public const byte ACCOUNT_BLOCKED = 4;

	[Token(Token = "0x4001030")]
	public const byte VERSION_MISMATCH = 5;

	[Token(Token = "0x4001031")]
	public const byte ACCOUNT_WAS_DELETED = 6;

	[Token(Token = "0x4001032")]
	public const byte LOGIN_FAIL = 7;

	[Token(Token = "0x4001033")]
	public const byte SERVER_BUSYNESS = 8;

	[Token(Token = "0x4001034")]
	public const byte SERVER_MAINTAINEANCE = 9;

	[Token(Token = "0x4001035")]
	public const byte GUEST_LOGIN = 11;

	[Token(Token = "0x4001036")]
	[FieldOffset(Offset = "0x24")]
	private int result;

	[Token(Token = "0x60012F9")]
	[Address(RVA = "0x315720", Offset = "0x315720", VA = "0x315720")]
	public PlayerLoginResponse()
	{
	}

	[Token(Token = "0x60012FA")]
	[Address(RVA = "0x315728", Offset = "0x315728", VA = "0x315728", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x60012FB")]
	[Address(RVA = "0x315A8C", Offset = "0x315A8C", VA = "0x315A8C", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x60012FC")]
	[Address(RVA = "0x3164D8", Offset = "0x3164D8", VA = "0x3164D8")]
	public void LoginGameServer()
	{
	}

	[Token(Token = "0x60012FD")]
	[Address(RVA = "0x316588", Offset = "0x316588", VA = "0x316588", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
