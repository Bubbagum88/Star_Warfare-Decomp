using System;
using System.IO;
using System.Net;
using System.Net.Sockets;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class RobotConnection
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public int comandID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public int length;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Socket ClientSocket;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private IPEndPoint ServerInfo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private IPEndPoint RobotServerInfo;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private NetworkStream ns;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public BinaryWriter bw;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public BinaryReader br;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public bool IsConnected;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private Session session;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private int CLOSE_THREAD_TIMEOUT;

	[Token(Token = "0x1220")]
	[Address(RVA = "0x19E000", Offset = "0x19E000", VA = "0x1A2000")]
	public RobotConnection(NetworkManager networkMgr)
	{
	}

	[Token(Token = "0x1221")]
	[Address(RVA = "0x1A0CF0", Offset = "0x1A0CF0", VA = "0x1A4CF0")]
	public void ConnThreadProc()
	{
	}

	[Token(Token = "0x1222")]
	[Address(RVA = "0x1A0F44", Offset = "0x1A0F44", VA = "0x1A4F44")]
	public void Connected(IAsyncResult iar)
	{
	}

	[Token(Token = "0x1223")]
	[Address(RVA = "0x19EB80", Offset = "0x19EB80", VA = "0x1A2B80")]
	public void SendData(Request request)
	{
	}

	[Token(Token = "0x1224")]
	[Address(RVA = "0x1A1160", Offset = "0x1A1160", VA = "0x1A5160")]
	public void SendCallback(IAsyncResult iar)
	{
	}

	[Token(Token = "0x1225")]
	[Address(RVA = "0x1A11EC", Offset = "0x1A11EC", VA = "0x1A51EC")]
	public void RecvData(IAsyncResult iar)
	{
	}

	[Token(Token = "0x1226")]
	[Address(RVA = "0x19E230", Offset = "0x19E230", VA = "0x1A2230")]
	public void StartConn(string ip, int port)
	{
	}

	[Token(Token = "0x1227")]
	[Address(RVA = "0x19F750", Offset = "0x19F750", VA = "0x1A3750")]
	public void CloseSocket()
	{
	}
}
