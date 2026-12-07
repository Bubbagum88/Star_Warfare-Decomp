using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MultiMenuScript : UIStateManager, UIHandler
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public NetworkManager networkMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private MultiPlayerUI multiPlayerUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private ReadyGameMasterUI readyGameUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private CustomizeUI customizeUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private StoreUI storeUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private MakePackageUI makePackageUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private OptionsUI optionsUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private LoadingUI loadingUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private PropsStoreUI propsStoreUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private ExtraUI extraUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	protected Timer fadeTimer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private byte LoadingState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte LOADING_SUBSTATE_RES;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	private static byte LOADING_SUBSTATE_AVATAR;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private MessageBoxUI msgError;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	public GUIStyle playerNameStyle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	public GUIStyle searchRoomStyle;

	[Token(Token = "0x16DA")]
	[Address(RVA = "0x22765C", Offset = "0x22765C", VA = "0x22B65C")]
	public MultiMenuScript()
	{
	}

	[Token(Token = "0x16DC")]
	[Address(RVA = "0x2276FC", Offset = "0x2276FC", VA = "0x22B6FC")]
	private void Awake()
	{
	}

	[Token(Token = "0x16DD")]
	[Address(RVA = "0x227930", Offset = "0x227930", VA = "0x22B930")]
	private void Start()
	{
	}

	[Token(Token = "0x16DE")]
	[Address(RVA = "0x227BDC", Offset = "0x227BDC", VA = "0x22BBDC")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x16DF")]
	[Address(RVA = "0x227E00", Offset = "0x227E00", VA = "0x22BE00", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x16E0")]
	[Address(RVA = "0x228270", Offset = "0x228270", VA = "0x22C270", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x16E1")]
	[Address(RVA = "0x2282EC", Offset = "0x2282EC", VA = "0x22C2EC", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x16E2")]
	[Address(RVA = "0x2284F0", Offset = "0x2284F0", VA = "0x22C4F0")]
	private bool UpdateNetwork()
	{
		return default;
	}

	[Token(Token = "0x16E3")]
	[Address(RVA = "0x2286D4", Offset = "0x2286D4", VA = "0x22C6D4")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x16E4")]
	[Address(RVA = "0x22871C", Offset = "0x22871C", VA = "0x22C71C")]
	public void GotoReadyGame()
	{
	}

	[Token(Token = "0x16E5")]
	[Address(RVA = "0x228744", Offset = "0x228744", VA = "0x22C744")]
	public void HideNetLoading()
	{
	}

	[Token(Token = "0x16E6")]
	[Address(RVA = "0x228750", Offset = "0x228750", VA = "0x22C750")]
	public void StartGame(int mapId)
	{
	}

	[Token(Token = "0x16E7")]
	[Address(RVA = "0x228B24", Offset = "0x228B24", VA = "0x22CB24")]
	public void SetRoomList(List<Room> roomList, byte recommendRoomNumber)
	{
	}

	[Token(Token = "0x16E8")]
	[Address(RVA = "0x228BC4", Offset = "0x228BC4", VA = "0x22CBC4")]
	public void SetChangeSeat()
	{
	}

	[Token(Token = "0x16E9")]
	[Address(RVA = "0x228BE8", Offset = "0x228BE8", VA = "0x22CBE8")]
	public void SetRoomData(Room room)
	{
	}

	[Token(Token = "0x16EA")]
	[Address(RVA = "0x228C78", Offset = "0x228C78", VA = "0x22CC78", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x16EB")]
	[Address(RVA = "0x228040", Offset = "0x228040", VA = "0x22C040")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x16EC")]
	[Address(RVA = "0x228DF4", Offset = "0x228DF4", VA = "0x22CDF4", Slot = "7")]
	public override void FrFree()
	{
	}

	[Token(Token = "0x16ED")]
	[Address(RVA = "0x228088", Offset = "0x228088", VA = "0x22C088")]
	public void FrFreeGotoShop()
	{
	}

	[Token(Token = "0x16EE")]
	[Address(RVA = "0x1F315C", Offset = "0x1F315C", VA = "0x1F715C")]
	public void Logout()
	{
	}
}
