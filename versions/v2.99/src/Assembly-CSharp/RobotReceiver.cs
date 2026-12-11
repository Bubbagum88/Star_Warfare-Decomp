using System;
using System.Collections.Generic;
using System.Threading;
using Il2CppDummyDll;

[Token(Token = "0x200029D")]
public class RobotReceiver
{
	[Token(Token = "0x4000F14")]
	[FieldOffset(Offset = "0x8")]
	private bool isRunning;

	[Token(Token = "0x4000F15")]
	[FieldOffset(Offset = "0xC")]
	private Thread t;

	[Token(Token = "0x4000F16")]
	[FieldOffset(Offset = "0x10")]
	public bool isExit;

	[Token(Token = "0x4000F17")]
	[FieldOffset(Offset = "0x18")]
	private DateTime lastTime;

	[Token(Token = "0x4000F18")]
	[FieldOffset(Offset = "0x28")]
	private int packetNum;

	[Token(Token = "0x4000F19")]
	[FieldOffset(Offset = "0x2C")]
	private int byteNum;

	[Token(Token = "0x4000F1A")]
	[FieldOffset(Offset = "0x30")]
	private List<Robot> robotList;

	[Token(Token = "0x600122A")]
	[Address(RVA = "0x39EBD4", Offset = "0x39EBD4", VA = "0x39EBD4")]
	public RobotReceiver(List<Robot> list)
	{
	}

	[Token(Token = "0x600122B")]
	[Address(RVA = "0x39EC84", Offset = "0x39EC84", VA = "0x39EC84")]
	public void Init()
	{
	}

	[Token(Token = "0x600122C")]
	[Address(RVA = "0x39ED58", Offset = "0x39ED58", VA = "0x39ED58")]
	public void Run()
	{
	}

	[Token(Token = "0x600122D")]
	[Address(RVA = "0x39F3B0", Offset = "0x39F3B0", VA = "0x39F3B0")]
	private void updatePacket(byte length)
	{
	}

	[Token(Token = "0x600122E")]
	[Address(RVA = "0x39F60C", Offset = "0x39F60C", VA = "0x39F60C")]
	public void StopThread()
	{
	}
}
