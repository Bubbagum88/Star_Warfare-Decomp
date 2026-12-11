using System;
using Il2CppDummyDll;

[Token(Token = "0x20002A7")]
public class TimeManager
{
	[Token(Token = "0x20002A8")]
	public enum EPingType
	{
		[Token(Token = "0x4000F96")]
		LOOP,
		[Token(Token = "0x4000F97")]
		ONCE
	}

	[Token(Token = "0x4000F77")]
	[FieldOffset(Offset = "0x8")]
	private int mSendTimes;

	[Token(Token = "0x4000F78")]
	[FieldOffset(Offset = "0xC")]
	private int mReceiveTimes;

	[Token(Token = "0x4000F79")]
	[FieldOffset(Offset = "0x10")]
	private int mMaxSendTimes;

	[Token(Token = "0x4000F7A")]
	[FieldOffset(Offset = "0x14")]
	private float mPeriod;

	[Token(Token = "0x4000F7B")]
	[FieldOffset(Offset = "0x0")]
	private static TimeManager instance;

	[Token(Token = "0x4000F7C")]
	[FieldOffset(Offset = "0x18")]
	public short Ping;

	[Token(Token = "0x4000F7D")]
	[FieldOffset(Offset = "0x1C")]
	public int AdjustTime;

	[Token(Token = "0x4000F7E")]
	[FieldOffset(Offset = "0x20")]
	protected float[] fivePings;

	[Token(Token = "0x4000F7F")]
	[FieldOffset(Offset = "0x8")]
	public static DateTime startTime;

	[Token(Token = "0x4000F80")]
	[FieldOffset(Offset = "0x24")]
	private float lastRequestTime;

	[Token(Token = "0x4000F81")]
	[FieldOffset(Offset = "0x28")]
	private bool synchronized;

	[Token(Token = "0x4000F82")]
	[FieldOffset(Offset = "0x2C")]
	private float lastServerTime;

	[Token(Token = "0x4000F83")]
	[FieldOffset(Offset = "0x30")]
	private float lastLocalTime;

	[Token(Token = "0x4000F84")]
	[FieldOffset(Offset = "0x34")]
	private bool running;

	[Token(Token = "0x4000F85")]
	[FieldOffset(Offset = "0x38")]
	private float averagePing;

	[Token(Token = "0x4000F86")]
	[FieldOffset(Offset = "0x3C")]
	private int pingCount;

	[Token(Token = "0x4000F87")]
	[FieldOffset(Offset = "0x40")]
	private readonly int averagePingCount;

	[Token(Token = "0x4000F88")]
	[FieldOffset(Offset = "0x44")]
	private float[] pingValues;

	[Token(Token = "0x4000F89")]
	[FieldOffset(Offset = "0x48")]
	private DateTime[] timeBeforeSyncArray;

	[Token(Token = "0x4000F8A")]
	[FieldOffset(Offset = "0x4C")]
	private int pingValueIndex;

	[Token(Token = "0x4000F8B")]
	[FieldOffset(Offset = "0x50")]
	private int currentPingId;

	[Token(Token = "0x4000F8C")]
	[FieldOffset(Offset = "0x54")]
	private int nextPingId;

	[Token(Token = "0x4000F8D")]
	[FieldOffset(Offset = "0x58")]
	private EPingType mType;

	[Token(Token = "0x4000F8E")]
	[FieldOffset(Offset = "0x5C")]
	private Timer pingSendTimer;

	[Token(Token = "0x4000F8F")]
	[FieldOffset(Offset = "0x60")]
	private Timer synNetworkTimeTimer;

	[Token(Token = "0x4000F90")]
	[FieldOffset(Offset = "0x64")]
	private int synTimeCount;

	[Token(Token = "0x4000F91")]
	[FieldOffset(Offset = "0x68")]
	private bool quickSynTimeDone;

	[Token(Token = "0x4000F92")]
	[FieldOffset(Offset = "0x6C")]
	public float LastSynTime;

	[Token(Token = "0x4000F93")]
	[FieldOffset(Offset = "0x70")]
	public int InterplolationBackTime;

	[Token(Token = "0x4000F94")]
	[FieldOffset(Offset = "0x74")]
	public bool resetClock;

	[Token(Token = "0x17000204")]
	public bool NetworkTimeSynchronized
	{
		[Token(Token = "0x600126D")]
		[Address(RVA = "0x189684", Offset = "0x189684", VA = "0x189684")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000205")]
	public int NetworkTime
	{
		[Token(Token = "0x6001277")]
		[Address(RVA = "0x18AA50", Offset = "0x18AA50", VA = "0x18AA50")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000206")]
	public int AveragePing
	{
		[Token(Token = "0x6001278")]
		[Address(RVA = "0x189D14", Offset = "0x189D14", VA = "0x189D14")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x600126B")]
	[Address(RVA = "0x1895F4", Offset = "0x1895F4", VA = "0x1895F4")]
	public TimeManager()
	{
	}

	[Token(Token = "0x600126C")]
	[Address(RVA = "0x1858C0", Offset = "0x1858C0", VA = "0x1858C0")]
	public static TimeManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0x600126E")]
	[Address(RVA = "0x18595C", Offset = "0x18595C", VA = "0x18595C")]
	public void Init()
	{
	}

	[Token(Token = "0x600126F")]
	[Address(RVA = "0x18968C", Offset = "0x18968C", VA = "0x18968C")]
	public void setMaxLoopTimes(int times)
	{
	}

	[Token(Token = "0x6001270")]
	[Address(RVA = "0x185A34", Offset = "0x185A34", VA = "0x185A34")]
	public void setPeriod(float period)
	{
	}

	[Token(Token = "0x6001271")]
	[Address(RVA = "0x1896A0", Offset = "0x1896A0", VA = "0x1896A0")]
	public void Synchronize(int timeValue, short id, long timeAtSend)
	{
	}

	[Token(Token = "0x6001272")]
	[Address(RVA = "0x189E10", Offset = "0x189E10", VA = "0x189E10")]
	public void ResyncClock()
	{
	}

	[Token(Token = "0x6001273")]
	[Address(RVA = "0x189BDC", Offset = "0x189BDC", VA = "0x189BDC")]
	public long GetCurrentTimeLong()
	{
		return default;
	}

	[Token(Token = "0x6001274")]
	[Address(RVA = "0x189E1C", Offset = "0x189E1C", VA = "0x189E1C")]
	public void CheckVSBattleEnds()
	{
	}

	[Token(Token = "0x6001275")]
	[Address(RVA = "0x185B6C", Offset = "0x185B6C", VA = "0x185B6C")]
	public bool Loop()
	{
		return default;
	}

	[Token(Token = "0x6001276")]
	[Address(RVA = "0x18A77C", Offset = "0x18A77C", VA = "0x18A77C")]
	public bool RobotLoop(NetworkManager networkMgr)
	{
		return default;
	}

	[Token(Token = "0x6001279")]
	[Address(RVA = "0x189D24", Offset = "0x189D24", VA = "0x189D24")]
	private void CalculateAveragePing(float ping)
	{
	}
}
