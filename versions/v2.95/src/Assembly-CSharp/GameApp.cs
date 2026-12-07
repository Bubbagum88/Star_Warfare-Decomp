using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class GameApp
{
	[Token(Token = "0x0")]
	public const byte RECORD_CORRECT = 0;

	[Token(Token = "0x0")]
	public const byte RECORD_ERROR = 1;

	[Token(Token = "0x0")]
	public const byte RECORD_MISMATCH = 2;

	[Token(Token = "0x0")]
	public const byte RECORD_NOT_EXIST = 3;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	protected static GameApp instance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected GameWorld gameWorld;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected NetworkManager networkMgrIAP;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected WWWManager mWWWManager;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected GameConfig gameConfig;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected UserState userState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected GameMode gameMode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	public float AverageSendPacket;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public float AverageSendByte;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public float AverageReceivePacket;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	public float AverageReceiveByte;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public bool httpRequestSent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public int Base64MinLength;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private int MithrilFromTapjoy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	public bool GameStart;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x41")]
	public bool openfreemithril;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x42")]
	public bool UIInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x43")]
	public bool AdsInit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static int SpringBulletCount;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x44")]
	public DeviceOrientation PreviousOrientation
	{
		[Token(Token = "0xD99")]
		[Address(RVA = "0x151BD4", Offset = "0x151BD4", VA = "0x155BD4")]
		get
		{
			return default;
		}
		[Token(Token = "0xD9A")]
		[Address(RVA = "0x151BD8", Offset = "0x151BD8", VA = "0x155BD8")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x48")]
	public bool LogoFirstPop
	{
		[Token(Token = "0xD9B")]
		[Address(RVA = "0x151BDC", Offset = "0x151BDC", VA = "0x155BDC")]
		get
		{
			return default;
		}
		[Token(Token = "0xD9C")]
		[Address(RVA = "0x151BE4", Offset = "0x151BE4", VA = "0x155BE4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x49")]
	public bool AdsPoped
	{
		[Token(Token = "0xD9D")]
		[Address(RVA = "0x151BEC", Offset = "0x151BEC", VA = "0x155BEC")]
		get
		{
			return default;
		}
		[Token(Token = "0xD9E")]
		[Address(RVA = "0x151BF4", Offset = "0x151BF4", VA = "0x155BF4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x4C")]
	public string UUID
	{
		[Token(Token = "0xD9F")]
		[Address(RVA = "0x151BFC", Offset = "0x151BFC", VA = "0x155BFC")]
		get
		{
			return null;
		}
		[Token(Token = "0xDA0")]
		[Address(RVA = "0x151C00", Offset = "0x151C00", VA = "0x155C00")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x50")]
	public string MacAddress
	{
		[Token(Token = "0xDA1")]
		[Address(RVA = "0x151C04", Offset = "0x151C04", VA = "0x155C04")]
		get
		{
			return null;
		}
		[Token(Token = "0xDA2")]
		[Address(RVA = "0x151C08", Offset = "0x151C08", VA = "0x155C08")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x54")]
	public string DataPath
	{
		[Token(Token = "0xDA3")]
		[Address(RVA = "0x151C0C", Offset = "0x151C0C", VA = "0x155C0C")]
		get
		{
			return null;
		}
		[Token(Token = "0xDA4")]
		[Address(RVA = "0x151C10", Offset = "0x151C10", VA = "0x155C10")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x58")]
	public byte AppStatus
	{
		[Token(Token = "0xDA5")]
		[Address(RVA = "0x151C14", Offset = "0x151C14", VA = "0x155C14")]
		get
		{
			return default;
		}
		[Token(Token = "0xDA6")]
		[Address(RVA = "0x151C1C", Offset = "0x151C1C", VA = "0x155C1C")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x5C")]
	public int FlurryStatus
	{
		[Token(Token = "0xDA7")]
		[Address(RVA = "0x151C24", Offset = "0x151C24", VA = "0x155C24")]
		get
		{
			return default;
		}
		[Token(Token = "0xDA8")]
		[Address(RVA = "0x151C28", Offset = "0x151C28", VA = "0x155C28")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x60")]
	public int FlurrySize
	{
		[Token(Token = "0xDA9")]
		[Address(RVA = "0x151C2C", Offset = "0x151C2C", VA = "0x155C2C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDAA")]
		[Address(RVA = "0x151C30", Offset = "0x151C30", VA = "0x155C30")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x64")]
	public int SponsorPayStatus
	{
		[Token(Token = "0xDAB")]
		[Address(RVA = "0x151C34", Offset = "0x151C34", VA = "0x155C34")]
		get
		{
			return default;
		}
		[Token(Token = "0xDAC")]
		[Address(RVA = "0x151C38", Offset = "0x151C38", VA = "0x155C38")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x68")]
	public int SponsorPaySize
	{
		[Token(Token = "0xDAD")]
		[Address(RVA = "0x151C3C", Offset = "0x151C3C", VA = "0x155C3C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDAE")]
		[Address(RVA = "0x151C40", Offset = "0x151C40", VA = "0x155C40")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x6C")]
	public int CharBoostStatus
	{
		[Token(Token = "0xDAF")]
		[Address(RVA = "0x151C44", Offset = "0x151C44", VA = "0x155C44")]
		get
		{
			return default;
		}
		[Token(Token = "0xDB0")]
		[Address(RVA = "0x151C48", Offset = "0x151C48", VA = "0x155C48")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x70")]
	public int CharBoostSize
	{
		[Token(Token = "0xDB1")]
		[Address(RVA = "0x151C4C", Offset = "0x151C4C", VA = "0x155C4C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDB2")]
		[Address(RVA = "0x151C50", Offset = "0x151C50", VA = "0x155C50")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x74")]
	public int TapJoyStatus
	{
		[Token(Token = "0xDB3")]
		[Address(RVA = "0x151C54", Offset = "0x151C54", VA = "0x155C54")]
		get
		{
			return default;
		}
		[Token(Token = "0xDB4")]
		[Address(RVA = "0x151C58", Offset = "0x151C58", VA = "0x155C58")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x78")]
	public int TapJoySize
	{
		[Token(Token = "0xDB5")]
		[Address(RVA = "0x151C5C", Offset = "0x151C5C", VA = "0x155C5C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDB6")]
		[Address(RVA = "0x151C60", Offset = "0x151C60", VA = "0x155C60")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x7C")]
	public int AdcolonyStatus
	{
		[Token(Token = "0xDB7")]
		[Address(RVA = "0x151C64", Offset = "0x151C64", VA = "0x155C64")]
		get
		{
			return default;
		}
		[Token(Token = "0xDB8")]
		[Address(RVA = "0x151C68", Offset = "0x151C68", VA = "0x155C68")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x80")]
	public int AdcolonySize
	{
		[Token(Token = "0xDB9")]
		[Address(RVA = "0x151C6C", Offset = "0x151C6C", VA = "0x155C6C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDBA")]
		[Address(RVA = "0x151C74", Offset = "0x151C74", VA = "0x155C74")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x84")]
	public int RushStatus
	{
		[Token(Token = "0xDBB")]
		[Address(RVA = "0x151C7C", Offset = "0x151C7C", VA = "0x155C7C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDBC")]
		[Address(RVA = "0x151C84", Offset = "0x151C84", VA = "0x155C84")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x88")]
	public int RushSize
	{
		[Token(Token = "0xDBD")]
		[Address(RVA = "0x151C8C", Offset = "0x151C8C", VA = "0x155C8C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDBE")]
		[Address(RVA = "0x151C94", Offset = "0x151C94", VA = "0x155C94")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x8C")]
	public int MovieStatus
	{
		[Token(Token = "0xDBF")]
		[Address(RVA = "0x151C9C", Offset = "0x151C9C", VA = "0x155C9C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDC0")]
		[Address(RVA = "0x151CA4", Offset = "0x151CA4", VA = "0x155CA4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x90")]
	public int MovieSize
	{
		[Token(Token = "0xDC1")]
		[Address(RVA = "0x151CAC", Offset = "0x151CAC", VA = "0x155CAC")]
		get
		{
			return default;
		}
		[Token(Token = "0xDC2")]
		[Address(RVA = "0x151CB4", Offset = "0x151CB4", VA = "0x155CB4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x94")]
	public int BHStatus
	{
		[Token(Token = "0xDC3")]
		[Address(RVA = "0x151CBC", Offset = "0x151CBC", VA = "0x155CBC")]
		get
		{
			return default;
		}
		[Token(Token = "0xDC4")]
		[Address(RVA = "0x151CC4", Offset = "0x151CC4", VA = "0x155CC4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x98")]
	public int BHSize
	{
		[Token(Token = "0xDC5")]
		[Address(RVA = "0x151CCC", Offset = "0x151CCC", VA = "0x155CCC")]
		get
		{
			return default;
		}
		[Token(Token = "0xDC6")]
		[Address(RVA = "0x151CD4", Offset = "0x151CD4", VA = "0x155CD4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x9C")]
	public int SWF2Status
	{
		[Token(Token = "0xDC7")]
		[Address(RVA = "0x151CDC", Offset = "0x151CDC", VA = "0x155CDC")]
		get
		{
			return default;
		}
		[Token(Token = "0xDC8")]
		[Address(RVA = "0x151CE4", Offset = "0x151CE4", VA = "0x155CE4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xA0")]
	public int SWF2Size
	{
		[Token(Token = "0xDC9")]
		[Address(RVA = "0x151CEC", Offset = "0x151CEC", VA = "0x155CEC")]
		get
		{
			return default;
		}
		[Token(Token = "0xDCA")]
		[Address(RVA = "0x151CF4", Offset = "0x151CF4", VA = "0x155CF4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xA4")]
	public int AppLovinStatus
	{
		[Token(Token = "0xDCB")]
		[Address(RVA = "0x151CFC", Offset = "0x151CFC", VA = "0x155CFC")]
		get
		{
			return default;
		}
		[Token(Token = "0xDCC")]
		[Address(RVA = "0x151D04", Offset = "0x151D04", VA = "0x155D04")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xA8")]
	public int AppLovinSize
	{
		[Token(Token = "0xDCD")]
		[Address(RVA = "0x151D0C", Offset = "0x151D0C", VA = "0x155D0C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDCE")]
		[Address(RVA = "0x151D14", Offset = "0x151D14", VA = "0x155D14")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xAC")]
	public int COAStatus
	{
		[Token(Token = "0xDCF")]
		[Address(RVA = "0x151D1C", Offset = "0x151D1C", VA = "0x155D1C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDD0")]
		[Address(RVA = "0x151D24", Offset = "0x151D24", VA = "0x155D24")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xB0")]
	public int COASize
	{
		[Token(Token = "0xDD1")]
		[Address(RVA = "0x151D2C", Offset = "0x151D2C", VA = "0x155D2C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDD2")]
		[Address(RVA = "0x151D34", Offset = "0x151D34", VA = "0x155D34")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xB4")]
	public int NativeXStatus
	{
		[Token(Token = "0xDD3")]
		[Address(RVA = "0x151D3C", Offset = "0x151D3C", VA = "0x155D3C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDD4")]
		[Address(RVA = "0x151D44", Offset = "0x151D44", VA = "0x155D44")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0xB8")]
	public int NativeXSize
	{
		[Token(Token = "0xDD5")]
		[Address(RVA = "0x151D4C", Offset = "0x151D4C", VA = "0x155D4C")]
		get
		{
			return default;
		}
		[Token(Token = "0xDD6")]
		[Address(RVA = "0x151D54", Offset = "0x151D54", VA = "0x155D54")]
		set
		{
		}
	}

	[Token(Token = "0xD97")]
	[Address(RVA = "0x151A34", Offset = "0x151A34", VA = "0x155A34")]
	public GameApp()
	{
	}

	[Token(Token = "0xDD7")]
	[Address(RVA = "0x140FFC", Offset = "0x140FFC", VA = "0x144FFC")]
	public static GameApp GetInstance()
	{
		return null;
	}

	[Token(Token = "0xDD8")]
	[Address(RVA = "0x151D5C", Offset = "0x151D5C", VA = "0x155D5C")]
	public void ShowAdMobBanner()
	{
	}

	[Token(Token = "0xDD9")]
	[Address(RVA = "0x151D60", Offset = "0x151D60", VA = "0x155D60")]
	public int GetMithrilFromTapjoy()
	{
		return default;
	}

	[Token(Token = "0xDDA")]
	[Address(RVA = "0x151D64", Offset = "0x151D64", VA = "0x155D64")]
	public void SetMithrilFromTapjoy(int mithril)
	{
	}

	[Token(Token = "0xDDB")]
	[Address(RVA = "0x151D68", Offset = "0x151D68", VA = "0x155D68")]
	public bool isGameStart()
	{
		return default;
	}

	[Token(Token = "0xDDC")]
	[Address(RVA = "0x151D70", Offset = "0x151D70", VA = "0x155D70")]
	public void SetGameStart()
	{
	}

	[Token(Token = "0xDDD")]
	[Address(RVA = "0x151D78", Offset = "0x151D78", VA = "0x155D78")]
	public bool IsConnectedToInternet()
	{
		return default;
	}

	[Token(Token = "0xDDE")]
	[Address(RVA = "0x151DA0", Offset = "0x151DA0", VA = "0x155DA0")]
	public void SetGameMode(GameMode mode)
	{
	}

	[Token(Token = "0xDDF")]
	[Address(RVA = "0x1410D4", Offset = "0x1410D4", VA = "0x1450D4")]
	public GameMode GetGameMode()
	{
		return null;
	}

	[Token(Token = "0xDE0")]
	[Address(RVA = "0x144694", Offset = "0x144694", VA = "0x148694")]
	public GameWorld GetGameWorld()
	{
		return null;
	}

	[Token(Token = "0xDE1")]
	[Address(RVA = "0x151DA4", Offset = "0x151DA4", VA = "0x155DA4")]
	public void CreateGameWorld()
	{
	}

	[Token(Token = "0xDE2")]
	[Address(RVA = "0x153288", Offset = "0x153288", VA = "0x157288")]
	public void StartHttpRequestThread()
	{
	}

	[Token(Token = "0xDE3")]
	[Address(RVA = "0x15338C", Offset = "0x15338C", VA = "0x15738C")]
	public void ClearGameWorld()
	{
	}

	[Token(Token = "0xDE4")]
	[Address(RVA = "0x153394", Offset = "0x153394", VA = "0x157394")]
	public void EnterBossLevel()
	{
	}

	[Token(Token = "0xDE5")]
	[Address(RVA = "0x153398", Offset = "0x153398", VA = "0x157398")]
	public void LoadConfig()
	{
	}

	[Token(Token = "0xDE6")]
	[Address(RVA = "0x153B38", Offset = "0x153B38", VA = "0x157B38")]
	public NetworkManager CreateNetwork()
	{
		return null;
	}

	[Token(Token = "0xDE7")]
	[Address(RVA = "0x153BA0", Offset = "0x153BA0", VA = "0x157BA0")]
	public NetworkManager CreateNetwork(string strIP, int port)
	{
		return null;
	}

	[Token(Token = "0xDE8")]
	[Address(RVA = "0x153C10", Offset = "0x153C10", VA = "0x157C10")]
	public void DestoryNetWork()
	{
	}

	[Token(Token = "0xDE9")]
	[Address(RVA = "0x1410F0", Offset = "0x1410F0", VA = "0x1450F0")]
	public NetworkManager GetNetworkManager()
	{
		return null;
	}

	[Token(Token = "0xDEA")]
	[Address(RVA = "0x153C2C", Offset = "0x153C2C", VA = "0x157C2C")]
	public NetworkManager CreateNetworkIAP(string strIP, int port)
	{
		return null;
	}

	[Token(Token = "0xDEB")]
	[Address(RVA = "0x153C9C", Offset = "0x153C9C", VA = "0x157C9C")]
	public void DestoryNetWorkIAP()
	{
	}

	[Token(Token = "0xDEC")]
	[Address(RVA = "0x153CB8", Offset = "0x153CB8", VA = "0x157CB8")]
	public NetworkManager GetNetworkManagerIAP()
	{
		return null;
	}

	[Token(Token = "0xDED")]
	[Address(RVA = "0x153CBC", Offset = "0x153CBC", VA = "0x157CBC")]
	public WWWManager GetWWWManager()
	{
		return null;
	}

	[Token(Token = "0xDEE")]
	[Address(RVA = "0x14FB70", Offset = "0x14FB70", VA = "0x153B70")]
	public UserState GetUserState()
	{
		return null;
	}

	[Token(Token = "0xDEF")]
	[Address(RVA = "0x153D10", Offset = "0x153D10", VA = "0x157D10")]
	public void Loop(float deltaTime)
	{
	}

	[Token(Token = "0xDF0")]
	[Address(RVA = "0x154E0C", Offset = "0x154E0C", VA = "0x158E0C")]
	public void LateLoop(float deltaTime)
	{
	}

	[Token(Token = "0xDF1")]
	[Address(RVA = "0x15506C", Offset = "0x15506C", VA = "0x15906C")]
	public GameConfig GetGameConfig()
	{
		return null;
	}

	[Token(Token = "0xDF2")]
	[Address(RVA = "0x155070", Offset = "0x155070", VA = "0x159070")]
	public void Save()
	{
	}

	[Token(Token = "0xDF3")]
	[Address(RVA = "0x1553F8", Offset = "0x1553F8", VA = "0x1593F8")]
	public byte Load()
	{
		return default;
	}
}
