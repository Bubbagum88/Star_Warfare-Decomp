using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using UnityEngine;

public class RobotUIScript : MonoBehaviour
{
	protected List<Robot> robots;

	protected List<RobotRoom> rooms;

	protected Queue<Task> tasks;

	protected Timer getRoomListTimer;

	protected RobotStatistics robotStatistics;

	protected Timer doStatisticsTimer;

	protected int userID;

	protected string startUserID;

	public string exceptionStr;

	private bool running;

	protected RobotRoom GetRobotRoom(short id)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void Start()
	{
	}

	public void StopThreadReceiver()
	{
	}

	public void StopThreadSender()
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

	public RobotRoom FindIdleRoom()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ClearRoom()
	{
	}

	public void AddRoom(RobotRoom room)
	{
	}

	private void Update()
	{
	}

	public void MasterStartGame(Robot robot)
	{
	}

	public void LoginUser()
	{
	}

	[DebuggerHidden]
	private IEnumerator LoginUsers(int number)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void RefreshRoomList()
	{
	}

	public void DoStatistics()
	{
	}

	private void OnGUI()
	{
	}

	private void OnApplicationQuit()
	{
	}
}
