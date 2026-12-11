using Il2CppDummyDll;

[Token(Token = "0x20002AB")]
public class SwLoginRequest : WWWRequest
{
	[Token(Token = "0x4000F9E")]
	protected const string REGIST_SERVER_PORT = "10265";

	[Token(Token = "0x17000207")]
	protected string REGIST_SERVER_ADDRESS
	{
		[Token(Token = "0x600127F")]
		[Address(RVA = "0x17CDEC", Offset = "0x17CDEC", VA = "0x17CDEC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000208")]
	protected string Device
	{
		[Token(Token = "0x6001280")]
		[Address(RVA = "0x17CDD4", Offset = "0x17CDD4", VA = "0x17CDD4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000209")]
	protected string OS
	{
		[Token(Token = "0x6001281")]
		[Address(RVA = "0x17CDE0", Offset = "0x17CDE0", VA = "0x17CDE0")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x1700020A")]
	protected EDevicePlatform Platform
	{
		[Token(Token = "0x6001282")]
		[Address(RVA = "0x17CDCC", Offset = "0x17CDCC", VA = "0x17CDCC")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x600127E")]
	[Address(RVA = "0x17C518", Offset = "0x17C518", VA = "0x17C518")]
	public SwLoginRequest()
	{
	}

	[Token(Token = "0x6001283")]
	[Address(RVA = "0x17D564", Offset = "0x17D564", VA = "0x17D564", Slot = "8")]
	public override void OnTimeOut()
	{
	}

	[Token(Token = "0x6001284")]
	[Address(RVA = "0x17D568", Offset = "0x17D568", VA = "0x17D568", Slot = "9")]
	public override void OnResponseError()
	{
	}
}
