using System;
using System.Net;
using System.Net.Sockets;

public class HttpRequest
{
	private const string postHeader = "POST {0} HTTP/1.1\r\nHost: {1}\r\nUser-Agent: Nokia5700AP23.01/SymbianOS/9.1 Series60/3.0\r\nAccept: */*\r\nCache-Control: no-cache\r\nContent-Length: {2}\r\nContent-Type: application/x-www-form-urlencoded\r\n\r\n{3}";

	private const string getHeader = "GET {0} HTTP/1.1\r\nHost: {1}\r\nUser-Agent: NNokia5700AP23.01/SymbianOS/9.1 Series60/3.0\r\nAccept: */*\r\nAccept-Encoding: gzip,deflate\r\nCache-Control: no-cache\r\n\r\n";

	public static string GetWebRequest(string url, string msg, int trytimes)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static string Get(Uri uri)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static string Get(string url)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static string Post(Uri uri, string msg)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static string Post(string url, string msg)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private static string Request(string url, string msg, int tryTimes)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private static string Request(Uri uri, string msg, int tryTimes)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static int GetStateCode(NetworkStream stream)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static WebHeaderCollection ParseHttpHeader(NetworkStream stream)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static bool CanConnect(string host)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public static bool CanConnect(string host, int port)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private static string GetNextHeaderLine(NetworkStream stream)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
