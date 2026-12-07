using System;
using System.IO;
using System.Threading;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class Receiver
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private BinaryReader br;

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
	private DateTime lastTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private int packetNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private int byteNum;

	[Token(Token = "0x1208")]
	[Address(RVA = "0x19A418", Offset = "0x19A418", VA = "0x19E418")]
	public Receiver(NetworkManager networkMgr)
	{
	}

	[Token(Token = "0x1209")]
	[Address(RVA = "0x19A78C", Offset = "0x19A78C", VA = "0x19E78C")]
	public void Init(BinaryReader br)
	{
	}

	[Token(Token = "0x120A")]
	[Address(RVA = "0x19FC74", Offset = "0x19FC74", VA = "0x1A3C74")]
	public void Run()
	{
	}

	[Token(Token = "0x120B")]
	[Address(RVA = "0x1A01B8", Offset = "0x1A01B8", VA = "0x1A41B8")]
	private void updatePacket(byte length)
	{
	}

	[Token(Token = "0x120C")]
	[Address(RVA = "0x19AF08", Offset = "0x19AF08", VA = "0x19EF08")]
	public void StopThread()
	{
	}

	[Token(Token = "0x120D")]
	[Address(RVA = "0x19AF3C", Offset = "0x19AF3C", VA = "0x19EF3C")]
	public void Close()
	{
	}
}
