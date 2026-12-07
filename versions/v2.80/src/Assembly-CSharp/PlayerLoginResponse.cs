internal class PlayerLoginResponse : Response
{
	public const byte ACCOUNT_PASS = 0;

	public const byte ACCOUNT_NOT_EXIST = 1;

	public const byte ACCOUNT_PASSWORD_INCORRECT = 2;

	public const byte ACCOUNT_LOCK = 3;

	public const byte ACCOUNT_BLOCKED = 4;

	public const byte VERSION_MISMATCH = 5;

	public const byte ACCOUNT_WAS_DELETED = 6;

	public const byte LOGIN_FAIL = 7;

	public const byte SERVER_BUSYNESS = 8;

	public const byte SERVER_MAINTAINEANCE = 9;

	public const byte GUEST_LOGIN = 11;

	private bool loginSuccess;

	private int channelID;

	private string ip;

	private int port;

	private int userID;

	private int mithril;

	private short timeSpan;

	private int result;

	public override void ReadData(byte[] data)
	{
	}

	public override void ProcessLogic()
	{
	}

	public void LoginGameServer()
	{
	}

	public override void ProcessRobotLogic(Robot robot)
	{
	}
}
