using System;

public class TimeManager
{
	public enum EPingType
	{
		LOOP,
		ONCE
	}

	private int mSendTimes;

	private int mReceiveTimes;

	private int mMaxSendTimes;

	private float mPeriod;

	private static TimeManager instance;

	public short Ping;

	public int AdjustTime;

	protected float[] fivePings;

	public static DateTime startTime;

	private float lastRequestTime;

	private bool synchronized;

	private float lastServerTime;

	private float lastLocalTime;

	private bool running;

	private float averagePing;

	private int pingCount;

	private readonly int averagePingCount;

	private float[] pingValues;

	private DateTime[] timeBeforeSyncArray;

	private int pingValueIndex;

	private int currentPingId;

	private int nextPingId;

	private EPingType mType;

	private Timer pingSendTimer;

	private Timer synNetworkTimeTimer;

	private int synTimeCount;

	private bool quickSynTimeDone;

	public float LastSynTime;

	public int InterplolationBackTime;

	public bool resetClock;

	public bool NetworkTimeSynchronized
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int NetworkTime
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public int AveragePing
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public static TimeManager GetInstance()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Init()
	{
	}

	public void setMaxLoopTimes(int times)
	{
	}

	public void setPeriod(float period)
	{
	}

	public void Synchronize(int timeValue, short id, long timeAtSend)
	{
	}

	public void ResyncClock()
	{
	}

	public long GetCurrentTimeLong()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void CheckVSBattleEnds()
	{
	}

	public bool Loop()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool RobotLoop(NetworkManager networkMgr)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void CalculateAveragePing(float ping)
	{
	}
}
