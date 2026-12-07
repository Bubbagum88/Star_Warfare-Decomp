using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class PlayerLoginResponse : Response
{
	[Token(Token = "0x0")]
	public const byte ACCOUNT_PASS = 0;

	[Token(Token = "0x0")]
	public const byte ACCOUNT_NOT_EXIST = 1;

	[Token(Token = "0x0")]
	public const byte ACCOUNT_PASSWORD_INCORRECT = 2;

	[Token(Token = "0x0")]
	public const byte ACCOUNT_LOCK = 3;

	[Token(Token = "0x0")]
	public const byte ACCOUNT_BLOCKED = 4;

	[Token(Token = "0x0")]
	public const byte VERSION_MISMATCH = 5;

	[Token(Token = "0x0")]
	public const byte ACCOUNT_WAS_DELETED = 6;

	[Token(Token = "0x0")]
	public const byte LOGIN_FAIL = 7;

	[Token(Token = "0x0")]
	public const byte SERVER_BUSYNESS = 8;

	[Token(Token = "0x0")]
	public const byte SERVER_MAINTAINEANCE = 9;

	[Token(Token = "0x0")]
	public const byte GUEST_LOGIN = 11;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	private bool loginSuccess;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private int channelID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private string ip;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private int port;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private int userID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private int mithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private short timeSpan;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private int result;

	[Token(Token = "0x12FE")]
	[Address(RVA = "0x1AA574", Offset = "0x1AA574", VA = "0x1AE574")]
	public PlayerLoginResponse()
	{
	}

	[Token(Token = "0x12FF")]
	[Address(RVA = "0x1AA57C", Offset = "0x1AA57C", VA = "0x1AE57C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1300")]
	[Address(RVA = "0x1AA77C", Offset = "0x1AA77C", VA = "0x1AE77C", Slot = "5")]
	public override void ProcessLogic()
	{
	}

	[Token(Token = "0x1301")]
	[Address(RVA = "0x1AAE20", Offset = "0x1AAE20", VA = "0x1AEE20")]
	public void LoginGameServer()
	{
	}

	[Token(Token = "0x1302")]
	[Address(RVA = "0x1AAE94", Offset = "0x1AAE94", VA = "0x1AEE94", Slot = "6")]
	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
