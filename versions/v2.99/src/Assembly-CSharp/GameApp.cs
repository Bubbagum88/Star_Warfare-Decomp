using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000209")]
public class GameApp
{
	[Token(Token = "0x4000B03")]
	[FieldOffset(Offset = "0x0")]
	protected static GameApp instance;

	[Token(Token = "0x4000B04")]
	[FieldOffset(Offset = "0x8")]
	protected GameWorld gameWorld;

	[Token(Token = "0x4000B05")]
	[FieldOffset(Offset = "0xC")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x4000B06")]
	[FieldOffset(Offset = "0x10")]
	protected NetworkManager networkMgrIAP;

	[Token(Token = "0x4000B07")]
	[FieldOffset(Offset = "0x14")]
	protected WWWManager mWWWManager;

	[Token(Token = "0x4000B08")]
	[FieldOffset(Offset = "0x18")]
	protected GameConfig gameConfig;

	[Token(Token = "0x4000B09")]
	[FieldOffset(Offset = "0x1C")]
	protected UserState userState;

	[Token(Token = "0x4000B0A")]
	[FieldOffset(Offset = "0x20")]
	protected GameMode gameMode;

	[Token(Token = "0x4000B0C")]
	[FieldOffset(Offset = "0x28")]
	public float AverageSendPacket;

	[Token(Token = "0x4000B0D")]
	[FieldOffset(Offset = "0x2C")]
	public float AverageSendByte;

	[Token(Token = "0x4000B0E")]
	[FieldOffset(Offset = "0x30")]
	public float AverageReceivePacket;

	[Token(Token = "0x4000B0F")]
	[FieldOffset(Offset = "0x34")]
	public float AverageReceiveByte;

	[Token(Token = "0x4000B12")]
	[FieldOffset(Offset = "0x3A")]
	public bool httpRequestSent;

	[Token(Token = "0x4000B13")]
	public const byte RECORD_CORRECT = 0;

	[Token(Token = "0x4000B14")]
	public const byte RECORD_ERROR = 1;

	[Token(Token = "0x4000B15")]
	public const byte RECORD_MISMATCH = 2;

	[Token(Token = "0x4000B16")]
	public const byte RECORD_NOT_EXIST = 3;

	[Token(Token = "0x4000B1B")]
	[FieldOffset(Offset = "0x4C")]
	public int Base64MinLength;

	[Token(Token = "0x4000B1D")]
	[FieldOffset(Offset = "0x54")]
	public int PressBackCount;

	[Token(Token = "0x4000B1E")]
	[FieldOffset(Offset = "0x58")]
	private int MithrilFromTapjoy;

	[Token(Token = "0x4000B1F")]
	[FieldOffset(Offset = "0x5C")]
	public bool GameStart;

	[Token(Token = "0x4000B20")]
	[FieldOffset(Offset = "0x5D")]
	public bool openfreemithril;

	[Token(Token = "0x4000B21")]
	[FieldOffset(Offset = "0x5E")]
	public bool UIInit;

	[Token(Token = "0x4000B22")]
	[FieldOffset(Offset = "0x5F")]
	public bool isChangeName;

	[Token(Token = "0x4000B23")]
	[FieldOffset(Offset = "0x60")]
	public bool AdsInit;

	[Token(Token = "0x4000B24")]
	[FieldOffset(Offset = "0x4")]
	public static int SpringBulletCount;

	[Token(Token = "0x4000B25")]
	[FieldOffset(Offset = "0x8")]
	public static bool bShowAds;

	[Token(Token = "0x4000B26")]
	[FieldOffset(Offset = "0x9")]
	public static bool isGoogleServiceReady;

	[Token(Token = "0x170001BC")]
	[field: Token(Token = "0x4000B0B")]
	[field: FieldOffset(Offset = "0x24")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8C24", Offset = "0x3C8C24")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8C24", Offset = "0x3C8C24")]
	public DeviceOrientation PreviousOrientation
	{
		[Token(Token = "0x6000E13")]
		[Address(RVA = "0x14E02C", Offset = "0x14E02C", VA = "0x14E02C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8DC4", Offset = "0x3C8DC4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E14")]
		[Address(RVA = "0x14E034", Offset = "0x14E034", VA = "0x14E034")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8DD4", Offset = "0x3C8DD4")]
		set
		{
		}
	}

	[Token(Token = "0x170001BD")]
	[field: Token(Token = "0x4000B10")]
	[field: FieldOffset(Offset = "0x38")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8C58", Offset = "0x3C8C58")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8C58", Offset = "0x3C8C58")]
	public bool LogoFirstPop
	{
		[Token(Token = "0x6000E15")]
		[Address(RVA = "0x14E03C", Offset = "0x14E03C", VA = "0x14E03C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8DE4", Offset = "0x3C8DE4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E16")]
		[Address(RVA = "0x14E044", Offset = "0x14E044", VA = "0x14E044")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8DF4", Offset = "0x3C8DF4")]
		set
		{
		}
	}

	[Token(Token = "0x170001BE")]
	[field: Token(Token = "0x4000B11")]
	[field: FieldOffset(Offset = "0x39")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8C8C", Offset = "0x3C8C8C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8C8C", Offset = "0x3C8C8C")]
	public bool AdsPoped
	{
		[Token(Token = "0x6000E17")]
		[Address(RVA = "0x14E04C", Offset = "0x14E04C", VA = "0x14E04C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8E04", Offset = "0x3C8E04")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E18")]
		[Address(RVA = "0x14E054", Offset = "0x14E054", VA = "0x14E054")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8E14", Offset = "0x3C8E14")]
		set
		{
		}
	}

	[Token(Token = "0x170001BF")]
	[field: Token(Token = "0x4000B17")]
	[field: FieldOffset(Offset = "0x3C")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8CC0", Offset = "0x3C8CC0")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8CC0", Offset = "0x3C8CC0")]
	public string UUID
	{
		[Token(Token = "0x6000E19")]
		[Address(RVA = "0x14E05C", Offset = "0x14E05C", VA = "0x14E05C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8E24", Offset = "0x3C8E24")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000E1A")]
		[Address(RVA = "0x14E064", Offset = "0x14E064", VA = "0x14E064")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8E34", Offset = "0x3C8E34")]
		set
		{
		}
	}

	[Token(Token = "0x170001C0")]
	[field: Token(Token = "0x4000B18")]
	[field: FieldOffset(Offset = "0x40")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8CF4", Offset = "0x3C8CF4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8CF4", Offset = "0x3C8CF4")]
	public string MacAddress
	{
		[Token(Token = "0x6000E1B")]
		[Address(RVA = "0x14E06C", Offset = "0x14E06C", VA = "0x14E06C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8E44", Offset = "0x3C8E44")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000E1C")]
		[Address(RVA = "0x14E074", Offset = "0x14E074", VA = "0x14E074")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8E54", Offset = "0x3C8E54")]
		set
		{
		}
	}

	[Token(Token = "0x170001C1")]
	[field: Token(Token = "0x4000B19")]
	[field: FieldOffset(Offset = "0x44")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8D28", Offset = "0x3C8D28")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8D28", Offset = "0x3C8D28")]
	public string DataPath
	{
		[Token(Token = "0x6000E1D")]
		[Address(RVA = "0x14E07C", Offset = "0x14E07C", VA = "0x14E07C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8E64", Offset = "0x3C8E64")]
		get
		{
			return null;
		}
		[Token(Token = "0x6000E1E")]
		[Address(RVA = "0x14E084", Offset = "0x14E084", VA = "0x14E084")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8E74", Offset = "0x3C8E74")]
		set
		{
		}
	}

	[Token(Token = "0x170001C2")]
	[field: Token(Token = "0x4000B1A")]
	[field: FieldOffset(Offset = "0x48")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8D5C", Offset = "0x3C8D5C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8D5C", Offset = "0x3C8D5C")]
	public byte AppStatus
	{
		[Token(Token = "0x6000E1F")]
		[Address(RVA = "0x14E08C", Offset = "0x14E08C", VA = "0x14E08C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8E84", Offset = "0x3C8E84")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E20")]
		[Address(RVA = "0x14E094", Offset = "0x14E094", VA = "0x14E094")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8E94", Offset = "0x3C8E94")]
		set
		{
		}
	}

	[Token(Token = "0x170001C3")]
	[field: Token(Token = "0x4000B1C")]
	[field: FieldOffset(Offset = "0x50")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8D90", Offset = "0x3C8D90")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C8D90", Offset = "0x3C8D90")]
	public byte AppSNSStatus
	{
		[Token(Token = "0x6000E21")]
		[Address(RVA = "0x14E09C", Offset = "0x14E09C", VA = "0x14E09C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8EA4", Offset = "0x3C8EA4")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000E22")]
		[Address(RVA = "0x14E0A4", Offset = "0x14E0A4", VA = "0x14E0A4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C8EB4", Offset = "0x3C8EB4")]
		set
		{
		}
	}

	[Token(Token = "0x6000E12")]
	[Address(RVA = "0x14DE58", Offset = "0x14DE58", VA = "0x14DE58")]
	public GameApp()
	{
	}

	[Token(Token = "0x6000E23")]
	[Address(RVA = "0x14E0AC", Offset = "0x14E0AC", VA = "0x14E0AC")]
	public static GameApp GetInstance()
	{
		return null;
	}

	[Token(Token = "0x6000E24")]
	[Address(RVA = "0x14E264", Offset = "0x14E264", VA = "0x14E264")]
	public void ShowAdMobBanner()
	{
	}

	[Token(Token = "0x6000E25")]
	[Address(RVA = "0x14E268", Offset = "0x14E268", VA = "0x14E268")]
	public int GetMithrilFromTapjoy()
	{
		return default;
	}

	[Token(Token = "0x6000E26")]
	[Address(RVA = "0x14E270", Offset = "0x14E270", VA = "0x14E270")]
	public void SetMithrilFromTapjoy(int mithril)
	{
	}

	[Token(Token = "0x6000E27")]
	[Address(RVA = "0x14E278", Offset = "0x14E278", VA = "0x14E278")]
	public bool isGameStart()
	{
		return default;
	}

	[Token(Token = "0x6000E28")]
	[Address(RVA = "0x14E280", Offset = "0x14E280", VA = "0x14E280")]
	public void SetGameStart()
	{
	}

	[Token(Token = "0x6000E29")]
	[Address(RVA = "0x14E294", Offset = "0x14E294", VA = "0x14E294")]
	public bool IsConnectedToInternet()
	{
		return default;
	}

	[Token(Token = "0x6000E2A")]
	[Address(RVA = "0x14E2D8", Offset = "0x14E2D8", VA = "0x14E2D8")]
	public void SetGameMode(GameMode mode)
	{
	}

	[Token(Token = "0x6000E2B")]
	[Address(RVA = "0x14E2E0", Offset = "0x14E2E0", VA = "0x14E2E0")]
	public GameMode GetGameMode()
	{
		return null;
	}

	[Token(Token = "0x6000E2C")]
	[Address(RVA = "0x14E2E8", Offset = "0x14E2E8", VA = "0x14E2E8")]
	public GameWorld GetGameWorld()
	{
		return null;
	}

	[Token(Token = "0x6000E2D")]
	[Address(RVA = "0x14E2F0", Offset = "0x14E2F0", VA = "0x14E2F0")]
	public void CreateGameWorld()
	{
	}

	[Token(Token = "0x6000E2E")]
	[Address(RVA = "0x15005C", Offset = "0x15005C", VA = "0x15005C")]
	public void StartHttpRequestThread()
	{
	}

	[Token(Token = "0x6000E2F")]
	[Address(RVA = "0x150160", Offset = "0x150160", VA = "0x150160")]
	public void ClearGameWorld()
	{
	}

	[Token(Token = "0x6000E30")]
	[Address(RVA = "0x15016C", Offset = "0x15016C", VA = "0x15016C")]
	public void EnterBossLevel()
	{
	}

	[Token(Token = "0x6000E31")]
	[Address(RVA = "0x150170", Offset = "0x150170", VA = "0x150170")]
	public void LoadConfig()
	{
	}

	[Token(Token = "0x6000E32")]
	[Address(RVA = "0x150B70", Offset = "0x150B70", VA = "0x150B70")]
	public NetworkManager CreateNetwork()
	{
		return null;
	}

	[Token(Token = "0x6000E33")]
	[Address(RVA = "0x150C1C", Offset = "0x150C1C", VA = "0x150C1C")]
	public NetworkManager CreateNetwork(string strIP, int port)
	{
		return null;
	}

	[Token(Token = "0x6000E34")]
	[Address(RVA = "0x150CB8", Offset = "0x150CB8", VA = "0x150CB8")]
	public void DestoryNetWork()
	{
	}

	[Token(Token = "0x6000E35")]
	[Address(RVA = "0x150CE4", Offset = "0x150CE4", VA = "0x150CE4")]
	public NetworkManager GetNetworkManager()
	{
		return null;
	}

	[Token(Token = "0x6000E36")]
	[Address(RVA = "0x150CEC", Offset = "0x150CEC", VA = "0x150CEC")]
	public NetworkManager CreateNetworkIAP(string strIP, int port)
	{
		return null;
	}

	[Token(Token = "0x6000E37")]
	[Address(RVA = "0x150D88", Offset = "0x150D88", VA = "0x150D88")]
	public void DestoryNetWorkIAP()
	{
	}

	[Token(Token = "0x6000E38")]
	[Address(RVA = "0x150DB4", Offset = "0x150DB4", VA = "0x150DB4")]
	public NetworkManager GetNetworkManagerIAP()
	{
		return null;
	}

	[Token(Token = "0x6000E39")]
	[Address(RVA = "0x150DBC", Offset = "0x150DBC", VA = "0x150DBC")]
	public WWWManager GetWWWManager()
	{
		return null;
	}

	[Token(Token = "0x6000E3A")]
	[Address(RVA = "0x150E3C", Offset = "0x150E3C", VA = "0x150E3C")]
	public UserState GetUserState()
	{
		return null;
	}

	[Token(Token = "0x6000E3B")]
	[Address(RVA = "0x150E44", Offset = "0x150E44", VA = "0x150E44")]
	public void Loop(float deltaTime)
	{
	}

	[Token(Token = "0x6000E3C")]
	[Address(RVA = "0x1521E4", Offset = "0x1521E4", VA = "0x1521E4")]
	public void LateLoop(float deltaTime)
	{
	}

	[Token(Token = "0x6000E3D")]
	[Address(RVA = "0x152364", Offset = "0x152364", VA = "0x152364")]
	public GameConfig GetGameConfig()
	{
		return null;
	}

	[Token(Token = "0x6000E3E")]
	[Address(RVA = "0x15236C", Offset = "0x15236C", VA = "0x15236C")]
	public void Save()
	{
	}

	[Token(Token = "0x6000E3F")]
	[Address(RVA = "0x1527E4", Offset = "0x1527E4", VA = "0x1527E4")]
	public byte Load()
	{
		return default;
	}
}
