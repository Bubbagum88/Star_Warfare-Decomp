using System;
using System.IO;
using System.Threading;

public class Sender
{
	public const int POLL_TIME = 20;

	public const int WRITE_BUF_SIZE = 512;

	private BinaryWriter bw;

	private bool isRunning;

	private Thread t;

	private NetworkManager networkMgr;

	public bool isExit;

	protected DateTime lastTime;

	private byte[] writebuffer;

	public Sender(NetworkManager networkMgr)
	{
	}

	public void Init(BinaryWriter bw)
	{
	}

	public void Run()
	{
	}

	private byte[] extendWriteBuf(byte[] _writeBuf)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void StopThread()
	{
	}

	public void Close()
	{
	}
}
