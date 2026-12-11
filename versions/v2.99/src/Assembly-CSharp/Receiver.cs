using System;
using System.IO;
using System.Threading;
using Il2CppDummyDll;

[Token(Token = "0x2000299")]
public class Receiver
{
	[Token(Token = "0x4000EF9")]
	[FieldOffset(Offset = "0x8")]
	private BinaryReader br;

	[Token(Token = "0x4000EFA")]
	[FieldOffset(Offset = "0xC")]
	private bool isRunning;

	[Token(Token = "0x4000EFB")]
	[FieldOffset(Offset = "0x10")]
	private Thread t;

	[Token(Token = "0x4000EFC")]
	[FieldOffset(Offset = "0x14")]
	private NetworkManager networkMgr;

	[Token(Token = "0x4000EFD")]
	[FieldOffset(Offset = "0x18")]
	public bool isExit;

	[Token(Token = "0x4000EFE")]
	[FieldOffset(Offset = "0x20")]
	private DateTime lastTime;

	[Token(Token = "0x4000EFF")]
	[FieldOffset(Offset = "0x30")]
	private int packetNum;

	[Token(Token = "0x4000F00")]
	[FieldOffset(Offset = "0x34")]
	private int byteNum;

	[Token(Token = "0x600120A")]
	[Address(RVA = "0x32D4C0", Offset = "0x32D4C0", VA = "0x32D4C0")]
	public Receiver(NetworkManager networkMgr)
	{
	}

	[Token(Token = "0x600120B")]
	[Address(RVA = "0x32D570", Offset = "0x32D570", VA = "0x32D570")]
	public void Init(BinaryReader br)
	{
	}

	[Token(Token = "0x600120C")]
	[Address(RVA = "0x32D64C", Offset = "0x32D64C", VA = "0x32D64C")]
	public void Run()
	{
	}

	[Token(Token = "0x600120D")]
	[Address(RVA = "0x32DBF4", Offset = "0x32DBF4", VA = "0x32DBF4")]
	private void updatePacket(byte length)
	{
	}

	[Token(Token = "0x600120E")]
	[Address(RVA = "0x32DE50", Offset = "0x32DE50", VA = "0x32DE50")]
	public void StopThread()
	{
	}

	[Token(Token = "0x600120F")]
	[Address(RVA = "0x32DE6C", Offset = "0x32DE6C", VA = "0x32DE6C")]
	public void Close()
	{
	}
}
