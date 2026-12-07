using System;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class TimeManager
{
	[Token(Token = "0x0")]
	public enum EPingType
	{
		[Token(Token = "0x0")]
		LOOP,
		[Token(Token = "0x0")]
		ONCE
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private int mSendTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private int mReceiveTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private int mMaxSendTimes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private float mPeriod;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static TimeManager instance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public short Ping;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public int AdjustTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected float[] fivePings;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static DateTime startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private float lastRequestTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private bool synchronized;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private float lastServerTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private float lastLocalTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private bool running;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private float averagePing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private int pingCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private readonly int averagePingCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private float[] pingValues;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private DateTime[] timeBeforeSyncArray;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private int pingValueIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private int currentPingId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private int nextPingId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private EPingType mType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private Timer pingSendTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private Timer synNetworkTimeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private int synTimeCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private bool quickSynTimeDone;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public float LastSynTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	public int InterplolationBackTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	public bool resetClock;

	[Token(Token = "0x0")]
	public bool NetworkTimeSynchronized
	{
		[Token(Token = "0x126B")]
		[Address(RVA = "0x1A38F4", Offset = "0x1A38F4", VA = "0x1A78F4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int NetworkTime
	{
		[Token(Token = "0x1275")]
		[Address(RVA = "0x1A45C0", Offset = "0x1A45C0", VA = "0x1A85C0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public int AveragePing
	{
		[Token(Token = "0x1276")]
		[Address(RVA = "0x1A3DB4", Offset = "0x1A3DB4", VA = "0x1A7DB4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1269")]
	[Address(RVA = "0x1A388C", Offset = "0x1A388C", VA = "0x1A788C")]
	public TimeManager()
	{
	}

	[Token(Token = "0x126A")]
	[Address(RVA = "0x1A349C", Offset = "0x1A349C", VA = "0x1A749C")]
	public static TimeManager GetInstance()
	{
		return null;
	}

	[Token(Token = "0x126C")]
	[Address(RVA = "0x1A3508", Offset = "0x1A3508", VA = "0x1A7508")]
	public void Init()
	{
	}

	[Token(Token = "0x126D")]
	[Address(RVA = "0x1A38FC", Offset = "0x1A38FC", VA = "0x1A78FC")]
	public void setMaxLoopTimes(int times)
	{
	}

	[Token(Token = "0x126E")]
	[Address(RVA = "0x1A35AC", Offset = "0x1A35AC", VA = "0x1A75AC")]
	public void setPeriod(float period)
	{
	}

	[Token(Token = "0x126F")]
	[Address(RVA = "0x1A3908", Offset = "0x1A3908", VA = "0x1A7908")]
	public void Synchronize(int timeValue, short id, long timeAtSend)
	{
	}

	[Token(Token = "0x1270")]
	[Address(RVA = "0x1A3E74", Offset = "0x1A3E74", VA = "0x1A7E74")]
	public void ResyncClock()
	{
	}

	[Token(Token = "0x1271")]
	[Address(RVA = "0x1A3CEC", Offset = "0x1A3CEC", VA = "0x1A7CEC")]
	public long GetCurrentTimeLong()
	{
		return default;
	}

	[Token(Token = "0x1272")]
	[Address(RVA = "0x1A3E7C", Offset = "0x1A3E7C", VA = "0x1A7E7C")]
	public void CheckVSBattleEnds()
	{
	}

	[Token(Token = "0x1273")]
	[Address(RVA = "0x1A35E8", Offset = "0x1A35E8", VA = "0x1A75E8")]
	public bool Loop()
	{
		return default;
	}

	[Token(Token = "0x1274")]
	[Address(RVA = "0x1A439C", Offset = "0x1A439C", VA = "0x1A839C")]
	public bool RobotLoop(NetworkManager networkMgr)
	{
		return default;
	}

	[Token(Token = "0x1277")]
	[Address(RVA = "0x1A3DC4", Offset = "0x1A3DC4", VA = "0x1A7DC4")]
	private void CalculateAveragePing(float ping)
	{
	}
}
