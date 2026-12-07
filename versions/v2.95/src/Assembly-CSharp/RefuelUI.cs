using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class RefuelUI : UIPanelX, UIHandler
{
	[Token(Token = "0x0")]
	public enum Command
	{
		[Token(Token = "0x0")]
		Confirm,
		[Token(Token = "0x0")]
		Back
	}

	[Token(Token = "0x0")]
	private const byte COMBO_BOX_GUN_COST = 2;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static byte REFUEL_BEGIN_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	public static byte REFUEL_COUNT_IMG;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UIBlock m_block;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage shadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIImage refuelBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage refuelImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UITextButton backTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UITextButton confirmTxtBtn;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UITextImage costTxtImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage costImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UISliderCustomize energySlider;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UIImage cashImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private FrUIText cashTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private int ENERGY_BEGIN_WIDTH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private int ENERGY_END_WIDTH;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	public int energy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	public int cash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private float energyFactor;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private string strEnergy;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private Rect energyTxtRect;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] DECORATE_ICONS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private UIImage decorateImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	private int gunId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private int gunIconWidth;

	[Token(Token = "0x1586")]
	[Address(RVA = "0x1D2908", Offset = "0x1D2908", VA = "0x1D6908")]
	public RefuelUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1588")]
	[Address(RVA = "0x1D2964", Offset = "0x1D2964", VA = "0x1D6964")]
	public void Create()
	{
	}

	[Token(Token = "0x1589")]
	[Address(RVA = "0x1DCCD4", Offset = "0x1DCCD4", VA = "0x1E0CD4")]
	public void Init()
	{
	}

	[Token(Token = "0x158A")]
	[Address(RVA = "0x1D95B4", Offset = "0x1D95B4", VA = "0x1DD5B4")]
	public void UpdateEnergy()
	{
	}

	[Token(Token = "0x158B")]
	[Address(RVA = "0x200340", Offset = "0x200340", VA = "0x204340")]
	public void ChangeWeapon(int gunID)
	{
	}

	[Token(Token = "0x158C")]
	[Address(RVA = "0x200290", Offset = "0x200290", VA = "0x204290")]
	private string FormatNum(int val)
	{
		return null;
	}

	[Token(Token = "0x158D")]
	[Address(RVA = "0x2004DC", Offset = "0x2004DC", VA = "0x2044DC")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x158E")]
	[Address(RVA = "0x2007DC", Offset = "0x2007DC", VA = "0x2047DC", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x158F")]
	[Address(RVA = "0x2007E4", Offset = "0x2007E4", VA = "0x2047E4", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x1590")]
	[Address(RVA = "0x200818", Offset = "0x200818", VA = "0x204818", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
