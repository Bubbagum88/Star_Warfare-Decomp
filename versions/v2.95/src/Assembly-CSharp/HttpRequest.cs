using System;
using System.Net;
using System.Net.Sockets;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class HttpRequest
{
	[Token(Token = "0x0")]
	private const string postHeader = "POST {0} HTTP/1.1\r\nHost: {1}\r\nUser-Agent: Nokia5700AP23.01/SymbianOS/9.1 Series60/3.0\r\nAccept: */*\r\nCache-Control: no-cache\r\nContent-Length: {2}\r\nContent-Type: application/x-www-form-urlencoded\r\n\r\n{3}";

	[Token(Token = "0x0")]
	private const string getHeader = "GET {0} HTTP/1.1\r\nHost: {1}\r\nUser-Agent: NNokia5700AP23.01/SymbianOS/9.1 Series60/3.0\r\nAccept: */*\r\nAccept-Encoding: gzip,deflate\r\nCache-Control: no-cache\r\n\r\n";

	[Token(Token = "0x11DF")]
	[Address(RVA = "0x19B580", Offset = "0x19B580", VA = "0x19F580")]
	public HttpRequest()
	{
	}

	[Token(Token = "0x11E0")]
	[Address(RVA = "0x19B588", Offset = "0x19B588", VA = "0x19F588")]
	public static string GetWebRequest(string url, string msg, int trytimes)
	{
		return null;
	}

	[Token(Token = "0x11E1")]
	[Address(RVA = "0x19B604", Offset = "0x19B604", VA = "0x19F604")]
	public static string Get(Uri uri)
	{
		return null;
	}

	[Token(Token = "0x11E2")]
	[Address(RVA = "0x19C1AC", Offset = "0x19C1AC", VA = "0x1A01AC")]
	public static string Get(string url)
	{
		return null;
	}

	[Token(Token = "0x11E3")]
	[Address(RVA = "0x19C1C0", Offset = "0x19C1C0", VA = "0x1A01C0")]
	public static string Post(Uri uri, string msg)
	{
		return null;
	}

	[Token(Token = "0x11E4")]
	[Address(RVA = "0x19C1D0", Offset = "0x19C1D0", VA = "0x1A01D0")]
	public static string Post(string url, string msg)
	{
		return null;
	}

	[Token(Token = "0x11E5")]
	[Address(RVA = "0x19B598", Offset = "0x19B598", VA = "0x19F598")]
	private static string Request(string url, string msg, int tryTimes)
	{
		return null;
	}

	[Token(Token = "0x11E6")]
	[Address(RVA = "0x19B618", Offset = "0x19B618", VA = "0x19F618")]
	private static string Request(Uri uri, string msg, int tryTimes)
	{
		return null;
	}

	[Token(Token = "0x11E7")]
	[Address(RVA = "0x19C1E0", Offset = "0x19C1E0", VA = "0x1A01E0")]
	public static int GetStateCode(NetworkStream stream)
	{
		return default;
	}

	[Token(Token = "0x11E8")]
	[Address(RVA = "0x19C2DC", Offset = "0x19C2DC", VA = "0x1A02DC")]
	public static WebHeaderCollection ParseHttpHeader(NetworkStream stream)
	{
		return null;
	}

	[Token(Token = "0x11E9")]
	[Address(RVA = "0x19C76C", Offset = "0x19C76C", VA = "0x1A076C")]
	public static bool CanConnect(string host)
	{
		return default;
	}

	[Token(Token = "0x11EA")]
	[Address(RVA = "0x19C774", Offset = "0x19C774", VA = "0x1A0774")]
	public static bool CanConnect(string host, int port)
	{
		return default;
	}

	[Token(Token = "0x11EB")]
	[Address(RVA = "0x19C498", Offset = "0x19C498", VA = "0x1A0498")]
	private static string GetNextHeaderLine(NetworkStream stream)
	{
		return null;
	}
}
