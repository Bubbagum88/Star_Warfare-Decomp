using System;
using System.Collections.Generic;
using System.Threading;

public class RobotSender
{
	public const int POLL_TIME = 20;

	public const int WRITE_BUF_SIZE = 512;

	private bool isRunning;

	private Thread t;

	public bool isExit;

	protected DateTime lastTime;

	private byte[] writebuffer;

	private List<Robot> robotList;

	public RobotSender(List<Robot> list)
	{
	}

	public void Init()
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
}
