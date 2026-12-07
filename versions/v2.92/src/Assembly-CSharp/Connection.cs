using System.Net;
using System.Net.Sockets;

public class Connection
{
	private bool running;

	private Socket ClientSocket;

	private IPEndPoint ServerInfo;

	private IPEndPoint RobotServerInfo;

	private NetworkStream ns;

	private NetworkManager networkMgr;

	private Receiver receiver;

	private Sender sender;

	private int CLOSE_THREAD_TIMEOUT;

	public Connection(NetworkManager networkMgr)
	{
	}

	public void ConnThreadProc()
	{
	}

	public bool IsConnected()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void StartConn(string ip, int port)
	{
	}

	public void CloseSocket()
	{
	}

	public void StopThreadReceiver()
	{
	}

	public void StopThreadSender()
	{
	}

	public void CloseReceiver()
	{
	}

	public void CloseSender()
	{
	}

	public void Close()
	{
	}

	public bool IsRunning()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void SetRunning(bool run)
	{
	}
}
