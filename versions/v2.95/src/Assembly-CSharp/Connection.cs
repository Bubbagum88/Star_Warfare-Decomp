using System.Net;
using System.Net.Sockets;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Connection
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private bool running;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private Socket ClientSocket;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private IPEndPoint ServerInfo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private IPEndPoint RobotServerInfo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private NetworkStream ns;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private Receiver receiver;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private Sender sender;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private int CLOSE_THREAD_TIMEOUT;

	[Token(Token = "0x11D3")]
	[Address(RVA = "0x19A388", Offset = "0x19A388", VA = "0x19E388")]
	public Connection(NetworkManager networkMgr)
	{
	}

	[Token(Token = "0x11D4")]
	[Address(RVA = "0x19A500", Offset = "0x19A500", VA = "0x19E500")]
	public void ConnThreadProc()
	{
	}

	[Token(Token = "0x11D5")]
	[Address(RVA = "0x19A964", Offset = "0x19A964", VA = "0x19E964")]
	public bool IsConnected()
	{
		return default;
	}

	[Token(Token = "0x11D6")]
	[Address(RVA = "0x19A97C", Offset = "0x19A97C", VA = "0x19E97C")]
	public void StartConn(string ip, int port)
	{
	}

	[Token(Token = "0x11D7")]
	[Address(RVA = "0x19ACCC", Offset = "0x19ACCC", VA = "0x19ECCC")]
	public void CloseSocket()
	{
	}

	[Token(Token = "0x11D8")]
	[Address(RVA = "0x19AEEC", Offset = "0x19AEEC", VA = "0x19EEEC")]
	public void StopThreadReceiver()
	{
	}

	[Token(Token = "0x11D9")]
	[Address(RVA = "0x19AF1C", Offset = "0x19AF1C", VA = "0x19EF1C")]
	public void StopThreadSender()
	{
	}

	[Token(Token = "0x11DA")]
	[Address(RVA = "0x19AF30", Offset = "0x19AF30", VA = "0x19EF30")]
	public void CloseReceiver()
	{
	}

	[Token(Token = "0x11DB")]
	[Address(RVA = "0x19B0C4", Offset = "0x19B0C4", VA = "0x19F0C4")]
	public void CloseSender()
	{
	}

	[Token(Token = "0x11DC")]
	[Address(RVA = "0x19B258", Offset = "0x19B258", VA = "0x19F258")]
	public void Close()
	{
	}

	[Token(Token = "0x11DD")]
	[Address(RVA = "0x19B57C", Offset = "0x19B57C", VA = "0x19F57C")]
	public bool IsRunning()
	{
		return default;
	}

	[Token(Token = "0x11DE")]
	[Address(RVA = "0x19A960", Offset = "0x19A960", VA = "0x19E960")]
	public void SetRunning(bool run)
	{
	}
}
