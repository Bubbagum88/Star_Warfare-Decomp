using System;
using System.IO;
using System.Threading;
using Il2CppDummyDll;

[Token(Token = "0x20002A2")]
public class Sender
{
	[Token(Token = "0x4000F2F")]
	[FieldOffset(Offset = "0x8")]
	private BinaryWriter bw;

	[Token(Token = "0x4000F30")]
	[FieldOffset(Offset = "0xC")]
	private bool isRunning;

	[Token(Token = "0x4000F31")]
	[FieldOffset(Offset = "0x10")]
	private Thread t;

	[Token(Token = "0x4000F32")]
	[FieldOffset(Offset = "0x14")]
	private NetworkManager networkMgr;

	[Token(Token = "0x4000F33")]
	[FieldOffset(Offset = "0x18")]
	public bool isExit;

	[Token(Token = "0x4000F34")]
	[FieldOffset(Offset = "0x20")]
	protected DateTime lastTime;

	[Token(Token = "0x4000F35")]
	public const int POLL_TIME = 20;

	[Token(Token = "0x4000F36")]
	public const int WRITE_BUF_SIZE = 512;

	[Token(Token = "0x4000F37")]
	[FieldOffset(Offset = "0x30")]
	private byte[] writebuffer;

	[Token(Token = "0x600124D")]
	[Address(RVA = "0x1CC738", Offset = "0x1CC738", VA = "0x1CC738")]
	public Sender(NetworkManager networkMgr)
	{
	}

	[Token(Token = "0x600124E")]
	[Address(RVA = "0x1CC7C0", Offset = "0x1CC7C0", VA = "0x1CC7C0")]
	public void Init(BinaryWriter bw)
	{
	}

	[Token(Token = "0x600124F")]
	[Address(RVA = "0x1CC8EC", Offset = "0x1CC8EC", VA = "0x1CC8EC")]
	public void Run()
	{
	}

	[Token(Token = "0x6001250")]
	[Address(RVA = "0x1CCDE4", Offset = "0x1CCDE4", VA = "0x1CCDE4")]
	private byte[] extendWriteBuf(byte[] _writeBuf)
	{
		return null;
	}

	[Token(Token = "0x6001251")]
	[Address(RVA = "0x1CCE8C", Offset = "0x1CCE8C", VA = "0x1CCE8C")]
	public void StopThread()
	{
	}

	[Token(Token = "0x6001252")]
	[Address(RVA = "0x1CCE98", Offset = "0x1CCE98", VA = "0x1CCE98")]
	public void Close()
	{
	}
}
