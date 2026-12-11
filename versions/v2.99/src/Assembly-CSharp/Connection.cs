using System.Net;
using System.Net.Sockets;
using Il2CppDummyDll;

[Token(Token = "0x2000294")]
public class Connection
{
	[Token(Token = "0x4000EDD")]
	[FieldOffset(Offset = "0x8")]
	private bool running;

	[Token(Token = "0x4000EDE")]
	[FieldOffset(Offset = "0xC")]
	private Socket ClientSocket;

	[Token(Token = "0x4000EDF")]
	[FieldOffset(Offset = "0x10")]
	private IPEndPoint ServerInfo;

	[Token(Token = "0x4000EE0")]
	[FieldOffset(Offset = "0x14")]
	private IPEndPoint RobotServerInfo;

	[Token(Token = "0x4000EE1")]
	[FieldOffset(Offset = "0x18")]
	private NetworkStream ns;

	[Token(Token = "0x4000EE2")]
	[FieldOffset(Offset = "0x1C")]
	private NetworkManager networkMgr;

	[Token(Token = "0x4000EE3")]
	[FieldOffset(Offset = "0x20")]
	private Receiver receiver;

	[Token(Token = "0x4000EE4")]
	[FieldOffset(Offset = "0x24")]
	private Sender sender;

	[Token(Token = "0x4000EE5")]
	[FieldOffset(Offset = "0x28")]
	private int CLOSE_THREAD_TIMEOUT;

	[Token(Token = "0x60011D5")]
	[Address(RVA = "0x25D9BC", Offset = "0x25D9BC", VA = "0x25D9BC")]
	public Connection(NetworkManager networkMgr)
	{
	}

	[Token(Token = "0x60011D6")]
	[Address(RVA = "0x25DA74", Offset = "0x25DA74", VA = "0x25DA74")]
	public void ConnThreadProc()
	{
	}

	[Token(Token = "0x60011D7")]
	[Address(RVA = "0x25DC74", Offset = "0x25DC74", VA = "0x25DC74")]
	public bool IsConnected()
	{
		return default;
	}

	[Token(Token = "0x60011D8")]
	[Address(RVA = "0x25DCA0", Offset = "0x25DCA0", VA = "0x25DCA0")]
	public void StartConn(string ip, int port)
	{
	}

	[Token(Token = "0x60011D9")]
	[Address(RVA = "0x25DFE8", Offset = "0x25DFE8", VA = "0x25DFE8")]
	public void CloseSocket()
	{
	}

	[Token(Token = "0x60011DA")]
	[Address(RVA = "0x25E1AC", Offset = "0x25E1AC", VA = "0x25E1AC")]
	public void StopThreadReceiver()
	{
	}

	[Token(Token = "0x60011DB")]
	[Address(RVA = "0x25E1C0", Offset = "0x25E1C0", VA = "0x25E1C0")]
	public void StopThreadSender()
	{
	}

	[Token(Token = "0x60011DC")]
	[Address(RVA = "0x25E1D4", Offset = "0x25E1D4", VA = "0x25E1D4")]
	public void CloseReceiver()
	{
	}

	[Token(Token = "0x60011DD")]
	[Address(RVA = "0x25E1E8", Offset = "0x25E1E8", VA = "0x25E1E8")]
	public void CloseSender()
	{
	}

	[Token(Token = "0x60011DE")]
	[Address(RVA = "0x25E1FC", Offset = "0x25E1FC", VA = "0x25E1FC")]
	public void Close()
	{
	}

	[Token(Token = "0x60011DF")]
	[Address(RVA = "0x25E538", Offset = "0x25E538", VA = "0x25E538")]
	public bool IsRunning()
	{
		return default;
	}

	[Token(Token = "0x60011E0")]
	[Address(RVA = "0x25DC6C", Offset = "0x25DC6C", VA = "0x25DC6C")]
	public void SetRunning(bool run)
	{
	}
}
