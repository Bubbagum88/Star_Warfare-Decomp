using System;
using System.Net;
using System.Net.Sockets;
using Il2CppDummyDll;

[Token(Token = "0x2000295")]
public class HttpRequest
{
	[Token(Token = "0x4000EE6")]
	private const string postHeader = "POST {0} HTTP/1.1\r\nHost: {1}\r\nUser-Agent: Nokia5700AP23.01/SymbianOS/9.1 Series60/3.0\r\nAccept: */*\r\nCache-Control: no-cache\r\nContent-Length: {2}\r\nContent-Type: application/x-www-form-urlencoded\r\n\r\n{3}";

	[Token(Token = "0x4000EE7")]
	private const string getHeader = "GET {0} HTTP/1.1\r\nHost: {1}\r\nUser-Agent: NNokia5700AP23.01/SymbianOS/9.1 Series60/3.0\r\nAccept: */*\r\nAccept-Encoding: gzip,deflate\r\nCache-Control: no-cache\r\n\r\n";

	[Token(Token = "0x60011E1")]
	[Address(RVA = "0x16CCCC", Offset = "0x16CCCC", VA = "0x16CCCC")]
	public HttpRequest()
	{
	}

	[Token(Token = "0x60011E2")]
	[Address(RVA = "0x16CCD4", Offset = "0x16CCD4", VA = "0x16CCD4")]
	public static string GetWebRequest(string url, string msg, int trytimes)
	{
		return null;
	}

	[Token(Token = "0x60011E3")]
	[Address(RVA = "0x16CD7C", Offset = "0x16CD7C", VA = "0x16CD7C")]
	public static string Get(Uri uri)
	{
		return null;
	}

	[Token(Token = "0x60011E4")]
	[Address(RVA = "0x16DA6C", Offset = "0x16DA6C", VA = "0x16DA6C")]
	public static string Get(string url)
	{
		return null;
	}

	[Token(Token = "0x60011E5")]
	[Address(RVA = "0x16DA8C", Offset = "0x16DA8C", VA = "0x16DA8C")]
	public static string Post(Uri uri, string msg)
	{
		return null;
	}

	[Token(Token = "0x60011E6")]
	[Address(RVA = "0x16DAA8", Offset = "0x16DAA8", VA = "0x16DAA8")]
	public static string Post(string url, string msg)
	{
		return null;
	}

	[Token(Token = "0x60011E7")]
	[Address(RVA = "0x16CCEC", Offset = "0x16CCEC", VA = "0x16CCEC")]
	private static string Request(string url, string msg, int tryTimes)
	{
		return null;
	}

	[Token(Token = "0x60011E8")]
	[Address(RVA = "0x16CD9C", Offset = "0x16CD9C", VA = "0x16CD9C")]
	private static string Request(Uri uri, string msg, int tryTimes)
	{
		return null;
	}

	[Token(Token = "0x60011E9")]
	[Address(RVA = "0x16DAC4", Offset = "0x16DAC4", VA = "0x16DAC4")]
	public static int GetStateCode(NetworkStream stream)
	{
		return default;
	}

	[Token(Token = "0x60011EA")]
	[Address(RVA = "0x16DC44", Offset = "0x16DC44", VA = "0x16DC44")]
	public static WebHeaderCollection ParseHttpHeader(NetworkStream stream)
	{
		return null;
	}

	[Token(Token = "0x60011EB")]
	[Address(RVA = "0x16E018", Offset = "0x16E018", VA = "0x16E018")]
	public static bool CanConnect(string host)
	{
		return default;
	}

	[Token(Token = "0x60011EC")]
	[Address(RVA = "0x16E020", Offset = "0x16E020", VA = "0x16E020")]
	public static bool CanConnect(string host, int port)
	{
		return default;
	}

	[Token(Token = "0x60011ED")]
	[Address(RVA = "0x16DD88", Offset = "0x16DD88", VA = "0x16DD88")]
	private static string GetNextHeaderLine(NetworkStream stream)
	{
		return null;
	}
}
