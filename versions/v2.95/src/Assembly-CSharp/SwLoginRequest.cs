using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SwLoginRequest : WWWRequest
{
	[Token(Token = "0x0")]
	protected const string REGIST_SERVER_PORT = "10265";

	[Token(Token = "0x0")]
	protected string REGIST_SERVER_ADDRESS
	{
		[Token(Token = "0x127D")]
		[Address(RVA = "0x1A4C70", Offset = "0x1A4C70", VA = "0x1A8C70")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	protected string Device
	{
		[Token(Token = "0x127E")]
		[Address(RVA = "0x1A4DD4", Offset = "0x1A4DD4", VA = "0x1A8DD4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	protected string OS
	{
		[Token(Token = "0x127F")]
		[Address(RVA = "0x1A4DDC", Offset = "0x1A4DDC", VA = "0x1A8DDC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	protected EDevicePlatform Platform
	{
		[Token(Token = "0x1280")]
		[Address(RVA = "0x1A4DD0", Offset = "0x1A4DD0", VA = "0x1A8DD0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x127C")]
	[Address(RVA = "0x1A4600", Offset = "0x1A4600", VA = "0x1A8600")]
	public SwLoginRequest()
	{
	}

	[Token(Token = "0x1281")]
	[Address(RVA = "0x1A501C", Offset = "0x1A501C", VA = "0x1A901C", Slot = "8")]
	public override void OnTimeOut()
	{
	}

	[Token(Token = "0x1282")]
	[Address(RVA = "0x1A5020", Offset = "0x1A5020", VA = "0x1A9020", Slot = "9")]
	public override void OnResponseError()
	{
	}
}
