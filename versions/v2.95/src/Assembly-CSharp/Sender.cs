using System;
using System.IO;
using System.Threading;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Sender
{
	[Token(Token = "0x0")]
	public const int POLL_TIME = 20;

	[Token(Token = "0x0")]
	public const int WRITE_BUF_SIZE = 512;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private BinaryWriter bw;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private bool isRunning;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private Thread t;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public bool isExit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected DateTime lastTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private byte[] writebuffer;

	[Token(Token = "0x1250")]
	[Address(RVA = "0x19A494", Offset = "0x19A494", VA = "0x19E494")]
	public Sender(NetworkManager networkMgr)
	{
	}

	[Token(Token = "0x1251")]
	[Address(RVA = "0x19A850", Offset = "0x19A850", VA = "0x19E850")]
	public void Init(BinaryWriter bw)
	{
	}

	[Token(Token = "0x1252")]
	[Address(RVA = "0x1A2B14", Offset = "0x1A2B14", VA = "0x1A6B14")]
	public void Run()
	{
	}

	[Token(Token = "0x1253")]
	[Address(RVA = "0x1A2FD0", Offset = "0x1A2FD0", VA = "0x1A6FD0")]
	private byte[] extendWriteBuf(byte[] _writeBuf)
	{
		return null;
	}

	[Token(Token = "0x1254")]
	[Address(RVA = "0x19AF28", Offset = "0x19AF28", VA = "0x19EF28")]
	public void StopThread()
	{
	}

	[Token(Token = "0x1255")]
	[Address(RVA = "0x19B0D0", Offset = "0x19B0D0", VA = "0x19F0D0")]
	public void Close()
	{
	}
}
