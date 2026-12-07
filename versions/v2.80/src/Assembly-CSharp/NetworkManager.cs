using System;
using System.Runtime.CompilerServices;

public class NetworkManager
{
	public const int WRITE_BUF_SIZE = 512;

	public string exceptionMessage;

	public string strIP;

	public int port;

	public Connection conn;

	public RobotConnection robotConn;

	private object lockThis;

	private DateTime lastTime;

	private int packetNum;

	private int byteNum;

	private ReceivedPacketCache receivedPacketCache;

	private SendPacketCache sendPacketCache;

	private byte[] writebuffer;

	public bool sending;

	public bool IsDisconnected
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public bool IsDisplayErrorBox
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public NetworkManager()
	{
	}

	public NetworkManager(bool robot)
	{
	}

	public ReceivedPacketCache getReceivedPacketCache()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public SendPacketCache getSendPacketCache()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void StartNetwork(string ip, int port)
	{
	}

	public void StartNetworkRobot(Robot robot, string ip, int port)
	{
	}

	public static void RobotThreadProc(object obj)
	{
	}

	public void SendRequest(object request)
	{
	}

	public void SendData()
	{
	}

	private bool needSend(object request)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void updatePacket(object request)
	{
	}

	public void ProcessReceivedPackets()
	{
	}

	public void ProcessRobotReceivedPackets(Robot robot)
	{
	}

	public void CloseRobotConnection()
	{
	}

	public bool IsConnected()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void CloseConnection()
	{
	}
}
