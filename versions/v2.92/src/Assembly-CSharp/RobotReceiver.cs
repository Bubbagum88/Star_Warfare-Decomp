using System;
using System.Collections.Generic;
using System.Threading;

public class RobotReceiver
{
	private bool isRunning;

	private Thread t;

	public bool isExit;

	private DateTime lastTime;

	private int packetNum;

	private int byteNum;

	private List<Robot> robotList;

	public RobotReceiver(List<Robot> list)
	{
	}

	public void Init()
	{
	}

	public void Run()
	{
	}

	private void updatePacket(byte length)
	{
	}

	public void StopThread()
	{
	}
}
