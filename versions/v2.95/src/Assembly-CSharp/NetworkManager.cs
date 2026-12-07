using System;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NetworkManager
{
	[Token(Token = "0x0")]
	public const int WRITE_BUF_SIZE = 512;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public string exceptionMessage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public string strIP;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public int port;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Connection conn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public RobotConnection robotConn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private object lockThis;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private DateTime lastTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private int packetNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private int byteNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private ReceivedPacketCache receivedPacketCache;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private SendPacketCache sendPacketCache;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private byte[] writebuffer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public bool sending;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x41")]
	public bool IsDisconnected
	{
		[Token(Token = "0x11F1")]
		[Address(RVA = "0x19E020", Offset = "0x19E020", VA = "0x1A2020")]
		get
		{
			return default;
		}
		[Token(Token = "0x11F2")]
		[Address(RVA = "0x19ACC4", Offset = "0x19ACC4", VA = "0x19ECC4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x42")]
	public bool IsDisplayErrorBox
	{
		[Token(Token = "0x11F3")]
		[Address(RVA = "0x19E028", Offset = "0x19E028", VA = "0x1A2028")]
		get
		{
			return default;
		}
		[Token(Token = "0x11F4")]
		[Address(RVA = "0x19E030", Offset = "0x19E030", VA = "0x1A2030")]
		set
		{
		}
	}

	[Token(Token = "0x11EF")]
	[Address(RVA = "0x19DD18", Offset = "0x19DD18", VA = "0x1A1D18")]
	public NetworkManager()
	{
	}

	[Token(Token = "0x11F0")]
	[Address(RVA = "0x19DE50", Offset = "0x19DE50", VA = "0x1A1E50")]
	public NetworkManager(bool robot)
	{
	}

	[Token(Token = "0x11F5")]
	[Address(RVA = "0x19E038", Offset = "0x19E038", VA = "0x1A2038")]
	public ReceivedPacketCache getReceivedPacketCache()
	{
		return null;
	}

	[Token(Token = "0x11F6")]
	[Address(RVA = "0x19E03C", Offset = "0x19E03C", VA = "0x1A203C")]
	public SendPacketCache getSendPacketCache()
	{
		return null;
	}

	[Token(Token = "0x11F7")]
	[Address(RVA = "0x19E040", Offset = "0x19E040", VA = "0x1A2040")]
	public void StartNetwork(string ip, int port)
	{
	}

	[Token(Token = "0x11F8")]
	[Address(RVA = "0x19E194", Offset = "0x19E194", VA = "0x1A2194")]
	public void StartNetworkRobot(Robot robot, string ip, int port)
	{
	}

	[Token(Token = "0x11F9")]
	[Address(RVA = "0x19E60C", Offset = "0x19E60C", VA = "0x1A260C")]
	public static void RobotThreadProc(object obj)
	{
	}

	[Token(Token = "0x11FA")]
	[Address(RVA = "0x19E610", Offset = "0x19E610", VA = "0x1A2610")]
	public void SendRequest(object request)
	{
	}

	[Token(Token = "0x11FB")]
	[Address(RVA = "0x19E948", Offset = "0x19E948", VA = "0x1A2948")]
	public void SendData()
	{
	}

	[Token(Token = "0x11FC")]
	[Address(RVA = "0x19EE6C", Offset = "0x19EE6C", VA = "0x1A2E6C")]
	private bool needSend(object request)
	{
		return default;
	}

	[Token(Token = "0x11FD")]
	[Address(RVA = "0x19E64C", Offset = "0x19E64C", VA = "0x1A264C")]
	private void updatePacket(object request)
	{
	}

	[Token(Token = "0x11FE")]
	[Address(RVA = "0x19F3D4", Offset = "0x19F3D4", VA = "0x1A33D4")]
	public void ProcessReceivedPackets()
	{
	}

	[Token(Token = "0x11FF")]
	[Address(RVA = "0x19F520", Offset = "0x19F520", VA = "0x1A3520")]
	public void ProcessRobotReceivedPackets(Robot robot)
	{
	}

	[Token(Token = "0x1200")]
	[Address(RVA = "0x19F62C", Offset = "0x19F62C", VA = "0x1A362C")]
	public void CloseRobotConnection()
	{
	}

	[Token(Token = "0x1201")]
	[Address(RVA = "0x19F964", Offset = "0x19F964", VA = "0x1A3964")]
	public bool IsConnected()
	{
		return default;
	}

	[Token(Token = "0x1202")]
	[Address(RVA = "0x19F980", Offset = "0x19F980", VA = "0x1A3980")]
	public void CloseConnection()
	{
	}
}
