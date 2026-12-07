using System;
using System.IO;
using System.Threading;

public class Receiver
{
	private BinaryReader br;

	private bool isRunning;

	private Thread t;

	private NetworkManager networkMgr;

	public bool isExit;

	private DateTime lastTime;

	private int packetNum;

	private int byteNum;

	public Receiver(NetworkManager networkMgr)
	{
	}

	public void Init(BinaryReader br)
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

	public void Close()
	{
	}
}
