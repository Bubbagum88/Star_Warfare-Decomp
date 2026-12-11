using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200038B")]
public class MultiMenuScript : UIStateManager, UIHandler
{
	[Token(Token = "0x40016EA")]
	[FieldOffset(Offset = "0x2C")]
	private float startTime;

	[Token(Token = "0x40016EB")]
	[FieldOffset(Offset = "0x30")]
	public NetworkManager networkMgr;

	[Token(Token = "0x40016EC")]
	[FieldOffset(Offset = "0x34")]
	private MultiPlayerUI multiPlayerUI;

	[Token(Token = "0x40016ED")]
	[FieldOffset(Offset = "0x38")]
	private ReadyGameMasterUI readyGameUI;

	[Token(Token = "0x40016EE")]
	[FieldOffset(Offset = "0x3C")]
	private CustomizeUI customizeUI;

	[Token(Token = "0x40016EF")]
	[FieldOffset(Offset = "0x40")]
	private StoreUI storeUI;

	[Token(Token = "0x40016F0")]
	[FieldOffset(Offset = "0x44")]
	private MakePackageUI makePackageUI;

	[Token(Token = "0x40016F1")]
	[FieldOffset(Offset = "0x48")]
	private OptionsUI optionsUI;

	[Token(Token = "0x40016F2")]
	[FieldOffset(Offset = "0x4C")]
	private LoadingUI loadingUI;

	[Token(Token = "0x40016F3")]
	[FieldOffset(Offset = "0x50")]
	private PropsStoreUI propsStoreUI;

	[Token(Token = "0x40016F4")]
	[FieldOffset(Offset = "0x54")]
	private ExtraUI extraUI;

	[Token(Token = "0x40016F5")]
	[FieldOffset(Offset = "0x58")]
	protected Timer fadeTimer;

	[Token(Token = "0x40016F6")]
	[FieldOffset(Offset = "0x5C")]
	private byte LoadingState;

	[Token(Token = "0x40016F7")]
	[FieldOffset(Offset = "0x0")]
	private static byte LOADING_SUBSTATE_RES;

	[Token(Token = "0x40016F8")]
	[FieldOffset(Offset = "0x1")]
	private static byte LOADING_SUBSTATE_AVATAR;

	[Token(Token = "0x40016F9")]
	[FieldOffset(Offset = "0x60")]
	private MessageBoxUI msgError;

	[Token(Token = "0x40016FA")]
	[FieldOffset(Offset = "0x64")]
	public GUIStyle playerNameStyle;

	[Token(Token = "0x40016FB")]
	[FieldOffset(Offset = "0x68")]
	public GUIStyle searchRoomStyle;

	[Token(Token = "0x60016C3")]
	[Address(RVA = "0x2A3ED8", Offset = "0x2A3ED8", VA = "0x2A3ED8")]
	public MultiMenuScript()
	{
	}

	[Token(Token = "0x60016C4")]
	[Address(RVA = "0x2A3F54", Offset = "0x2A3F54", VA = "0x2A3F54")]
	private void Awake()
	{
	}

	[Token(Token = "0x60016C5")]
	[Address(RVA = "0x2A41EC", Offset = "0x2A41EC", VA = "0x2A41EC")]
	private void Start()
	{
	}

	[Token(Token = "0x60016C6")]
	[Address(RVA = "0x2A464C", Offset = "0x2A464C", VA = "0x2A464C")]
	private void InitUIManager()
	{
	}

	[Token(Token = "0x60016C7")]
	[Address(RVA = "0x2A4964", Offset = "0x2A4964", VA = "0x2A4964", Slot = "4")]
	protected override void FrInit(int phase)
	{
	}

	[Token(Token = "0x60016C8")]
	[Address(RVA = "0x2A546C", Offset = "0x2A546C", VA = "0x2A546C", Slot = "5")]
	protected override void FrClose(int phase)
	{
	}

	[Token(Token = "0x60016C9")]
	[Address(RVA = "0x2A5664", Offset = "0x2A5664", VA = "0x2A5664", Slot = "6")]
	protected override void FrUpdate(int phase)
	{
	}

	[Token(Token = "0x60016CA")]
	[Address(RVA = "0x2A5A10", Offset = "0x2A5A10", VA = "0x2A5A10")]
	private bool UpdateNetwork()
	{
		return default;
	}

	[Token(Token = "0x60016CB")]
	[Address(RVA = "0x2A61A0", Offset = "0x2A61A0", VA = "0x2A61A0")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x60016CC")]
	[Address(RVA = "0x2A6888", Offset = "0x2A6888", VA = "0x2A6888")]
	public void GotoReadyGame()
	{
	}

	[Token(Token = "0x60016CD")]
	[Address(RVA = "0x2A68C4", Offset = "0x2A68C4", VA = "0x2A68C4")]
	public void HideNetLoading()
	{
	}

	[Token(Token = "0x60016CE")]
	[Address(RVA = "0x2A6930", Offset = "0x2A6930", VA = "0x2A6930")]
	public void StartGame(int mapId)
	{
	}

	[Token(Token = "0x60016CF")]
	[Address(RVA = "0x2A6FBC", Offset = "0x2A6FBC", VA = "0x2A6FBC")]
	public void SetRoomList(List<Room> roomList, byte recommendRoomNumber)
	{
	}

	[Token(Token = "0x60016D0")]
	[Address(RVA = "0x2A7744", Offset = "0x2A7744", VA = "0x2A7744")]
	public void SetChangeSeat()
	{
	}

	[Token(Token = "0x60016D1")]
	[Address(RVA = "0x2A7780", Offset = "0x2A7780", VA = "0x2A7780")]
	public void SetRoomData(Room room)
	{
	}

	[Token(Token = "0x60016D2")]
	[Address(RVA = "0x2A7874", Offset = "0x2A7874", VA = "0x2A7874", Slot = "8")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x60016D3")]
	[Address(RVA = "0x2A4DA4", Offset = "0x2A4DA4", VA = "0x2A4DA4")]
	public void StartLoading(byte mode, int nMax)
	{
	}

	[Token(Token = "0x60016D4")]
	[Address(RVA = "0x2A7A90", Offset = "0x2A7A90", VA = "0x2A7A90", Slot = "7")]
	public override void FrFree()
	{
	}

	[Token(Token = "0x60016D5")]
	[Address(RVA = "0x2A4EC0", Offset = "0x2A4EC0", VA = "0x2A4EC0")]
	public void FrFreeGotoShop()
	{
	}

	[Token(Token = "0x60016D6")]
	[Address(RVA = "0x2A812C", Offset = "0x2A812C", VA = "0x2A812C")]
	public void Logout()
	{
	}
}
