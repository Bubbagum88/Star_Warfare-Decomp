using System;
using System.Collections.Generic;
using System.Threading;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class RobotReceiver
{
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
	private DateTime lastTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private int packetNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private int byteNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private List<Robot> robotList;

	[Token(Token = "0x1228")]
	[Address(RVA = "0x1A188C", Offset = "0x1A188C", VA = "0x1A588C")]
	public RobotReceiver(List<Robot> list)
	{
	}

	[Token(Token = "0x1229")]
	[Address(RVA = "0x1A1908", Offset = "0x1A1908", VA = "0x1A5908")]
	public void Init()
	{
	}

	[Token(Token = "0x122A")]
	[Address(RVA = "0x1A19D0", Offset = "0x1A19D0", VA = "0x1A59D0")]
	public void Run()
	{
	}

	[Token(Token = "0x122B")]
	[Address(RVA = "0x1A2024", Offset = "0x1A2024", VA = "0x1A6024")]
	private void updatePacket(byte length)
	{
	}

	[Token(Token = "0x122C")]
	[Address(RVA = "0x1A21C8", Offset = "0x1A21C8", VA = "0x1A61C8")]
	public void StopThread()
	{
	}
}
