using System.Collections.Generic;
using UnityEngine;

public class MultiMenuScript : UIStateManager, UIHandler
{
	private float startTime;

	public NetworkManager networkMgr;

	private MultiPlayerUI multiPlayerUI;

	private ReadyGameMasterUI readyGameUI;

	private CustomizeUI customizeUI;

	private StoreUI storeUI;

	private MakePackageUI makePackageUI;

	private OptionsUI optionsUI;

	private LoadingUI loadingUI;

	private PropsStoreUI propsStoreUI;

	private ExtraUI extraUI;

	protected Timer fadeTimer;

	private byte LoadingState;

	private static byte LOADING_SUBSTATE_RES;

	private static byte LOADING_SUBSTATE_AVATAR;

	private MessageBoxUI msgError;

	public GUIStyle playerNameStyle;

	public GUIStyle searchRoomStyle;

	private void Awake()
	{
	}

	private void Start()
	{
	}

	private void InitUIManager()
	{
	}

	protected override void FrInit(int phase)
	{
	}

	protected override void FrClose(int phase)
	{
	}

	protected override void FrUpdate(int phase)
	{
	}

	private bool UpdateNetwork()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void OnGUI()
	{
	}

	public void GotoReadyGame()
	{
	}

	public void HideNetLoading()
	{
	}

	public void StartGame(int mapId)
	{
	}

	public void SetRoomList(List<Room> roomList, byte recommendRoomNumber)
	{
	}

	public void SetChangeSeat()
	{
	}

	public void SetRoomData(Room room)
	{
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	public void StartLoading(byte mode, int nMax)
	{
	}

	public override void FrFree()
	{
	}

	public void FrFreeGotoShop()
	{
	}

	public void Logout()
	{
	}
}
