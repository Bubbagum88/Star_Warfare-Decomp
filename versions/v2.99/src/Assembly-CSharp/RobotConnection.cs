using System;
using System.IO;
using System.Net;
using System.Net.Sockets;
using Il2CppDummyDll;

[Token(Token = "0x200029C")]
public class RobotConnection
{
	[Token(Token = "0x4000F08")]
	[FieldOffset(Offset = "0x8")]
	public int comandID;

	[Token(Token = "0x4000F09")]
	[FieldOffset(Offset = "0xC")]
	public int length;

	[Token(Token = "0x4000F0A")]
	[FieldOffset(Offset = "0x10")]
	public Socket ClientSocket;

	[Token(Token = "0x4000F0B")]
	[FieldOffset(Offset = "0x14")]
	private IPEndPoint ServerInfo;

	[Token(Token = "0x4000F0C")]
	[FieldOffset(Offset = "0x18")]
	private IPEndPoint RobotServerInfo;

	[Token(Token = "0x4000F0D")]
	[FieldOffset(Offset = "0x1C")]
	private NetworkStream ns;

	[Token(Token = "0x4000F0E")]
	[FieldOffset(Offset = "0x20")]
	private NetworkManager networkMgr;

	[Token(Token = "0x4000F0F")]
	[FieldOffset(Offset = "0x24")]
	public BinaryWriter bw;

	[Token(Token = "0x4000F10")]
	[FieldOffset(Offset = "0x28")]
	public BinaryReader br;

	[Token(Token = "0x4000F11")]
	[FieldOffset(Offset = "0x2C")]
	public bool IsConnected;

	[Token(Token = "0x4000F12")]
	[FieldOffset(Offset = "0x30")]
	private Session session;

	[Token(Token = "0x4000F13")]
	[FieldOffset(Offset = "0x34")]
	private int CLOSE_THREAD_TIMEOUT;

	[Token(Token = "0x6001222")]
	[Address(RVA = "0x39CD60", Offset = "0x39CD60", VA = "0x39CD60")]
	public RobotConnection(NetworkManager networkMgr)
	{
	}

	[Token(Token = "0x6001223")]
	[Address(RVA = "0x39CD94", Offset = "0x39CD94", VA = "0x39CD94")]
	public void ConnThreadProc()
	{
	}

	[Token(Token = "0x6001224")]
	[Address(RVA = "0x39CF4C", Offset = "0x39CF4C", VA = "0x39CF4C")]
	public void Connected(IAsyncResult iar)
	{
	}

	[Token(Token = "0x6001225")]
	[Address(RVA = "0x39D190", Offset = "0x39D190", VA = "0x39D190")]
	public void SendData(Request request)
	{
	}

	[Token(Token = "0x6001226")]
	[Address(RVA = "0x39D460", Offset = "0x39D460", VA = "0x39D460")]
	public void SendCallback(IAsyncResult iar)
	{
	}

	[Token(Token = "0x6001227")]
	[Address(RVA = "0x39D5C4", Offset = "0x39D5C4", VA = "0x39D5C4")]
	public void RecvData(IAsyncResult iar)
	{
	}

	[Token(Token = "0x6001228")]
	[Address(RVA = "0x39E034", Offset = "0x39E034", VA = "0x39E034")]
	public void StartConn(string ip, int port)
	{
	}

	[Token(Token = "0x6001229")]
	[Address(RVA = "0x39DE94", Offset = "0x39DE94", VA = "0x39DE94")]
	public void CloseSocket()
	{
	}
}
