using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class PropsStoreUI : UIHandler, IUIHandle
{
	[Token(Token = "0x0")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x0")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x0")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private UserState userState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private byte state;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte[] BG_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage propsStoreImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private UITextButton[] categoryTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private UIImage selectCategoryImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private List<List<UIImage>> pageNavImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private UIImage selectPropsPageImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private UISliderProps swapProps;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private byte curType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private string[] mPropsDescriptions;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private IAPUI iapUI;

	[Token(Token = "0x1568")]
	[Address(RVA = "0x1FA430", Offset = "0x1FA430", VA = "0x1FE430")]
	public PropsStoreUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x156A")]
	[Address(RVA = "0x1FA540", Offset = "0x1FA540", VA = "0x1FE540", Slot = "5")]
	public void Init()
	{
	}

	[Token(Token = "0x156B")]
	[Address(RVA = "0x1FA630", Offset = "0x1FA630", VA = "0x1FE630", Slot = "6")]
	public void Close()
	{
	}

	[Token(Token = "0x156C")]
	[Address(RVA = "0x1FA664", Offset = "0x1FA664", VA = "0x1FE664")]
	public void Create()
	{
	}

	[Token(Token = "0x156D")]
	[Address(RVA = "0x1FB27C", Offset = "0x1FB27C", VA = "0x1FF27C")]
	public void SetProps(byte type)
	{
	}

	[Token(Token = "0x156E")]
	[Address(RVA = "0x1FC2B0", Offset = "0x1FC2B0", VA = "0x2002B0", Slot = "7")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x156F")]
	[Address(RVA = "0x1FC3C0", Offset = "0x1FC3C0", VA = "0x2003C0")]
	public Item GetItem(int index)
	{
		return null;
	}

	[Token(Token = "0x1570")]
	[Address(RVA = "0x1FC44C", Offset = "0x1FC44C", VA = "0x20044C", Slot = "4")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
