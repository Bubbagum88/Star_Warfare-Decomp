using System;
using System.Collections.Generic;
using System.Threading;
using Il2CppDummyDll;

[Token(Token = "0x200029E")]
public class RobotSender
{
	[Token(Token = "0x4000F1B")]
	[FieldOffset(Offset = "0x8")]
	private bool isRunning;

	[Token(Token = "0x4000F1C")]
	[FieldOffset(Offset = "0xC")]
	private Thread t;

	[Token(Token = "0x4000F1D")]
	[FieldOffset(Offset = "0x10")]
	public bool isExit;

	[Token(Token = "0x4000F1E")]
	[FieldOffset(Offset = "0x18")]
	protected DateTime lastTime;

	[Token(Token = "0x4000F1F")]
	public const int POLL_TIME = 20;

	[Token(Token = "0x4000F20")]
	public const int WRITE_BUF_SIZE = 512;

	[Token(Token = "0x4000F21")]
	[FieldOffset(Offset = "0x28")]
	private byte[] writebuffer;

	[Token(Token = "0x4000F22")]
	[FieldOffset(Offset = "0x2C")]
	private List<Robot> robotList;

	[Token(Token = "0x600122F")]
	[Address(RVA = "0x1B33C4", Offset = "0x1B33C4", VA = "0x1B33C4")]
	public RobotSender(List<Robot> list)
	{
	}

	[Token(Token = "0x6001230")]
	[Address(RVA = "0x1B344C", Offset = "0x1B344C", VA = "0x1B344C")]
	public void Init()
	{
	}

	[Token(Token = "0x6001231")]
	[Address(RVA = "0x1B3570", Offset = "0x1B3570", VA = "0x1B3570")]
	public void Run()
	{
	}

	[Token(Token = "0x6001232")]
	[Address(RVA = "0x1B3A98", Offset = "0x1B3A98", VA = "0x1B3A98")]
	private byte[] extendWriteBuf(byte[] _writeBuf)
	{
		return null;
	}

	[Token(Token = "0x6001233")]
	[Address(RVA = "0x1B3B68", Offset = "0x1B3B68", VA = "0x1B3B68")]
	public void StopThread()
	{
	}
}
