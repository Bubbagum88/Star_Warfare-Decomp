using System;
using System.Collections.Generic;
using System.Threading;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class RobotSender
{
	[Token(Token = "0x0")]
	public const int POLL_TIME = 20;

	[Token(Token = "0x0")]
	public const int WRITE_BUF_SIZE = 512;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private bool isRunning;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private Thread t;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public bool isExit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected DateTime lastTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private byte[] writebuffer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private List<Robot> robotList;

	[Token(Token = "0x122D")]
	[Address(RVA = "0x1A21DC", Offset = "0x1A21DC", VA = "0x1A61DC")]
	public RobotSender(List<Robot> list)
	{
	}

	[Token(Token = "0x122E")]
	[Address(RVA = "0x1A2248", Offset = "0x1A2248", VA = "0x1A6248")]
	public void Init()
	{
	}

	[Token(Token = "0x122F")]
	[Address(RVA = "0x1A235C", Offset = "0x1A235C", VA = "0x1A635C")]
	public void Run()
	{
	}

	[Token(Token = "0x1230")]
	[Address(RVA = "0x1A27D0", Offset = "0x1A27D0", VA = "0x1A67D0")]
	private byte[] extendWriteBuf(byte[] _writeBuf)
	{
		return null;
	}

	[Token(Token = "0x1231")]
	[Address(RVA = "0x1A2844", Offset = "0x1A2844", VA = "0x1A6844")]
	public void StopThread()
	{
	}
}
