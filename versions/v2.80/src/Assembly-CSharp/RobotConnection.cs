using System;
using System.IO;
using System.Net;
using System.Net.Sockets;

public class RobotConnection
{
	public int comandID;

	public int length;

	public Socket ClientSocket;

	private IPEndPoint ServerInfo;

	private IPEndPoint RobotServerInfo;

	private NetworkStream ns;

	private NetworkManager networkMgr;

	public BinaryWriter bw;

	public BinaryReader br;

	public bool IsConnected;

	private Session session;

	private int CLOSE_THREAD_TIMEOUT;

	public RobotConnection(NetworkManager networkMgr)
	{
	}

	public void ConnThreadProc()
	{
	}

	public void Connected(IAsyncResult iar)
	{
	}

	public void SendData(Request request)
	{
	}

	public void SendCallback(IAsyncResult iar)
	{
	}

	public void RecvData(IAsyncResult iar)
	{
	}

	public void StartConn(string ip, int port)
	{
	}

	public void CloseSocket()
	{
	}
}
