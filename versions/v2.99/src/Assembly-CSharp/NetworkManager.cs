using System;
using Il2CppDummyDll;

[Token(Token = "0x2000297")]
public class NetworkManager
{
	[Token(Token = "0x4000EE8")]
	[FieldOffset(Offset = "0x8")]
	public string exceptionMessage;

	[Token(Token = "0x4000EEB")]
	[FieldOffset(Offset = "0x10")]
	public string strIP;

	[Token(Token = "0x4000EEC")]
	[FieldOffset(Offset = "0x14")]
	public int port;

	[Token(Token = "0x4000EED")]
	[FieldOffset(Offset = "0x18")]
	public Connection conn;

	[Token(Token = "0x4000EEE")]
	[FieldOffset(Offset = "0x1C")]
	public RobotConnection robotConn;

	[Token(Token = "0x4000EEF")]
	[FieldOffset(Offset = "0x20")]
	private object lockThis;

	[Token(Token = "0x4000EF0")]
	[FieldOffset(Offset = "0x28")]
	private DateTime lastTime;

	[Token(Token = "0x4000EF1")]
	[FieldOffset(Offset = "0x38")]
	private int packetNum;

	[Token(Token = "0x4000EF2")]
	[FieldOffset(Offset = "0x3C")]
	private int byteNum;

	[Token(Token = "0x4000EF3")]
	[FieldOffset(Offset = "0x40")]
	private ReceivedPacketCache receivedPacketCache;

	[Token(Token = "0x4000EF4")]
	[FieldOffset(Offset = "0x44")]
	private SendPacketCache sendPacketCache;

	[Token(Token = "0x4000EF5")]
	public const int WRITE_BUF_SIZE = 512;

	[Token(Token = "0x4000EF6")]
	[FieldOffset(Offset = "0x48")]
	private byte[] writebuffer;

	[Token(Token = "0x4000EF7")]
	[FieldOffset(Offset = "0x4C")]
	public bool sending;

	[Token(Token = "0x170001F6")]
	[field: Token(Token = "0x4000EE9")]
	[field: FieldOffset(Offset = "0xC")]
	[field: AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA250", Offset = "0x3CA250")]
	[field: AttributeAttribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CA250", Offset = "0x3CA250")]
	public bool IsDisconnected
	{
		[Token(Token = "0x60011F3")]
		[Address(RVA = "0x2DEC58", Offset = "0x2DEC58", VA = "0x2DEC58")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA2B8", Offset = "0x3CA2B8")]
		get
		{
			return default;
		}
		[Token(Token = "0x60011F4")]
		[Address(RVA = "0x2DEC60", Offset = "0x2DEC60", VA = "0x2DEC60")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA2C8", Offset = "0x3CA2C8")]
		set
		{
		}
	}

	[Token(Token = "0x170001F7")]
	[field: Token(Token = "0x4000EEA")]
	[field: FieldOffset(Offset = "0xD")]
	[field: AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA284", Offset = "0x3CA284")]
	[field: AttributeAttribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CA284", Offset = "0x3CA284")]
	public bool IsDisplayErrorBox
	{
		[Token(Token = "0x60011F5")]
		[Address(RVA = "0x2DEC68", Offset = "0x2DEC68", VA = "0x2DEC68")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA2D8", Offset = "0x3CA2D8")]
		get
		{
			return default;
		}
		[Token(Token = "0x60011F6")]
		[Address(RVA = "0x2DEC70", Offset = "0x2DEC70", VA = "0x2DEC70")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA2E8", Offset = "0x3CA2E8")]
		set
		{
		}
	}

	[Token(Token = "0x60011F1")]
	[Address(RVA = "0x2DE944", Offset = "0x2DE944", VA = "0x2DE944")]
	public NetworkManager()
	{
	}

	[Token(Token = "0x60011F2")]
	[Address(RVA = "0x2DEA7C", Offset = "0x2DEA7C", VA = "0x2DEA7C")]
	public NetworkManager(bool robot)
	{
	}

	[Token(Token = "0x60011F7")]
	[Address(RVA = "0x2DEC78", Offset = "0x2DEC78", VA = "0x2DEC78")]
	public ReceivedPacketCache getReceivedPacketCache()
	{
		return null;
	}

	[Token(Token = "0x60011F8")]
	[Address(RVA = "0x2DEC80", Offset = "0x2DEC80", VA = "0x2DEC80")]
	public SendPacketCache getSendPacketCache()
	{
		return null;
	}

	[Token(Token = "0x60011F9")]
	[Address(RVA = "0x2DEC88", Offset = "0x2DEC88", VA = "0x2DEC88")]
	public void StartNetwork(string ip, int port)
	{
	}

	[Token(Token = "0x60011FA")]
	[Address(RVA = "0x2DED48", Offset = "0x2DED48", VA = "0x2DED48")]
	public void StartNetworkRobot(Robot robot, string ip, int port)
	{
	}

	[Token(Token = "0x60011FB")]
	[Address(RVA = "0x2DEE08", Offset = "0x2DEE08", VA = "0x2DEE08")]
	public static void RobotThreadProc(object obj)
	{
	}

	[Token(Token = "0x60011FC")]
	[Address(RVA = "0x2DE3C4", Offset = "0x2DE3C4", VA = "0x2DE3C4")]
	public void SendRequest(object request)
	{
	}

	[Token(Token = "0x60011FD")]
	[Address(RVA = "0x2DF2C0", Offset = "0x2DF2C0", VA = "0x2DF2C0")]
	public void SendData()
	{
	}

	[Token(Token = "0x60011FE")]
	[Address(RVA = "0x2DF41C", Offset = "0x2DF41C", VA = "0x2DF41C")]
	private bool needSend(object request)
	{
		return default;
	}

	[Token(Token = "0x60011FF")]
	[Address(RVA = "0x2DEE0C", Offset = "0x2DEE0C", VA = "0x2DEE0C")]
	private void updatePacket(object request)
	{
	}

	[Token(Token = "0x6001200")]
	[Address(RVA = "0x2DFB74", Offset = "0x2DFB74", VA = "0x2DFB74")]
	public void ProcessReceivedPackets()
	{
	}

	[Token(Token = "0x6001201")]
	[Address(RVA = "0x2DFD14", Offset = "0x2DFD14", VA = "0x2DFD14")]
	public void ProcessRobotReceivedPackets(Robot robot)
	{
	}

	[Token(Token = "0x6001202")]
	[Address(RVA = "0x2DFEBC", Offset = "0x2DFEBC", VA = "0x2DFEBC")]
	public void CloseRobotConnection()
	{
	}

	[Token(Token = "0x6001203")]
	[Address(RVA = "0x2DE404", Offset = "0x2DE404", VA = "0x2DE404")]
	public bool IsConnected()
	{
		return default;
	}

	[Token(Token = "0x6001204")]
	[Address(RVA = "0x2DFF78", Offset = "0x2DFF78", VA = "0x2DFF78")]
	public void CloseConnection()
	{
	}
}
