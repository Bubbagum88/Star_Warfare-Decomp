using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000368")]
public class PropsStoreUI : IUIHandle, UIHandler
{
	[Token(Token = "0x4001506")]
	[FieldOffset(Offset = "0x8")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001507")]
	[FieldOffset(Offset = "0xC")]
	private UserState userState;

	[Token(Token = "0x4001508")]
	private const byte STATE_INIT = 0;

	[Token(Token = "0x4001509")]
	private const byte STATE_CREATE = 1;

	[Token(Token = "0x400150A")]
	private const byte STATE_HANDLE = 2;

	[Token(Token = "0x400150B")]
	[FieldOffset(Offset = "0x10")]
	private byte state;

	[Token(Token = "0x400150C")]
	[FieldOffset(Offset = "0x0")]
	public static byte[] BG_IMG;

	[Token(Token = "0x400150D")]
	[FieldOffset(Offset = "0x14")]
	private NavigationBarUI navigationBar;

	[Token(Token = "0x400150E")]
	[FieldOffset(Offset = "0x18")]
	private NavigationMenuUI navigationMenu;

	[Token(Token = "0x400150F")]
	[FieldOffset(Offset = "0x1C")]
	private UIImage propsStoreImg;

	[Token(Token = "0x4001510")]
	[FieldOffset(Offset = "0x20")]
	private UITextButton[] categoryTxtBtn;

	[Token(Token = "0x4001511")]
	[FieldOffset(Offset = "0x24")]
	private UIImage selectCategoryImg;

	[Token(Token = "0x4001512")]
	[FieldOffset(Offset = "0x28")]
	private List<List<UIImage>> pageNavImg;

	[Token(Token = "0x4001513")]
	[FieldOffset(Offset = "0x2C")]
	private UIImage selectPropsPageImg;

	[Token(Token = "0x4001514")]
	[FieldOffset(Offset = "0x30")]
	private UISliderProps swapProps;

	[Token(Token = "0x4001515")]
	[FieldOffset(Offset = "0x34")]
	private byte curType;

	[Token(Token = "0x4001516")]
	[FieldOffset(Offset = "0x38")]
	private string[] mPropsDescriptions;

	[Token(Token = "0x4001517")]
	[FieldOffset(Offset = "0x3C")]
	private MessageBoxUI msgUI;

	[Token(Token = "0x4001518")]
	[FieldOffset(Offset = "0x40")]
	private IAPUI iapUI;

	[Token(Token = "0x6001558")]
	[Address(RVA = "0x321728", Offset = "0x321728", VA = "0x321728")]
	public PropsStoreUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001559")]
	[Address(RVA = "0x3217C4", Offset = "0x3217C4", VA = "0x3217C4", Slot = "4")]
	public void Init()
	{
	}

	[Token(Token = "0x600155A")]
	[Address(RVA = "0x321990", Offset = "0x321990", VA = "0x321990", Slot = "5")]
	public void Close()
	{
	}

	[Token(Token = "0x600155B")]
	[Address(RVA = "0x321A00", Offset = "0x321A00", VA = "0x321A00")]
	public void Create()
	{
	}

	[Token(Token = "0x600155C")]
	[Address(RVA = "0x322C78", Offset = "0x322C78", VA = "0x322C78")]
	public void SetProps(byte type)
	{
	}

	[Token(Token = "0x600155D")]
	[Address(RVA = "0x324218", Offset = "0x324218", VA = "0x324218", Slot = "6")]
	public bool Update()
	{
		return default;
	}

	[Token(Token = "0x600155E")]
	[Address(RVA = "0x3243FC", Offset = "0x3243FC", VA = "0x3243FC")]
	public Item GetItem(int index)
	{
		return null;
	}

	[Token(Token = "0x600155F")]
	[Address(RVA = "0x3244E4", Offset = "0x3244E4", VA = "0x3244E4", Slot = "7")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
