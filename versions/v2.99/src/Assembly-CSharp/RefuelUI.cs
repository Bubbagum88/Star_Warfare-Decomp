using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200036A")]
public class RefuelUI : UIPanelX, UIHandler
{
	[Token(Token = "0x200036B")]
	public enum Command
	{
		[Token(Token = "0x4001553")]
		Confirm,
		[Token(Token = "0x4001554")]
		Back
	}

	[Token(Token = "0x4001538")]
	[FieldOffset(Offset = "0x3C")]
	public UIStateManager stateMgr;

	[Token(Token = "0x4001539")]
	[FieldOffset(Offset = "0x0")]
	public static byte REFUEL_BEGIN_IMG;

	[Token(Token = "0x400153A")]
	[FieldOffset(Offset = "0x1")]
	public static byte REFUEL_COUNT_IMG;

	[Token(Token = "0x400153B")]
	[FieldOffset(Offset = "0x40")]
	private UIBlock m_block;

	[Token(Token = "0x400153C")]
	[FieldOffset(Offset = "0x44")]
	private UIImage shadowImg;

	[Token(Token = "0x400153D")]
	[FieldOffset(Offset = "0x48")]
	private UIImage refuelBGImg;

	[Token(Token = "0x400153E")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage refuelImg;

	[Token(Token = "0x400153F")]
	[FieldOffset(Offset = "0x50")]
	private UITextButton backTxtBtn;

	[Token(Token = "0x4001540")]
	[FieldOffset(Offset = "0x54")]
	private UITextButton confirmTxtBtn;

	[Token(Token = "0x4001541")]
	[FieldOffset(Offset = "0x58")]
	private UITextImage costTxtImg;

	[Token(Token = "0x4001542")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage costImg;

	[Token(Token = "0x4001543")]
	[FieldOffset(Offset = "0x60")]
	private UISliderCustomize energySlider;

	[Token(Token = "0x4001544")]
	[FieldOffset(Offset = "0x64")]
	private UIImage cashImg;

	[Token(Token = "0x4001545")]
	[FieldOffset(Offset = "0x68")]
	private FrUIText cashTxt;

	[Token(Token = "0x4001546")]
	[FieldOffset(Offset = "0x6C")]
	private int ENERGY_BEGIN_WIDTH;

	[Token(Token = "0x4001547")]
	[FieldOffset(Offset = "0x70")]
	private int ENERGY_END_WIDTH;

	[Token(Token = "0x4001548")]
	[FieldOffset(Offset = "0x74")]
	public int energy;

	[Token(Token = "0x4001549")]
	[FieldOffset(Offset = "0x78")]
	public int cash;

	[Token(Token = "0x400154A")]
	[FieldOffset(Offset = "0x7C")]
	private float energyFactor;

	[Token(Token = "0x400154B")]
	[FieldOffset(Offset = "0x80")]
	private string strEnergy;

	[Token(Token = "0x400154C")]
	[FieldOffset(Offset = "0x84")]
	private Rect energyTxtRect;

	[Token(Token = "0x400154D")]
	private const byte COMBO_BOX_GUN_COST = 2;

	[Token(Token = "0x400154E")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] DECORATE_ICONS;

	[Token(Token = "0x400154F")]
	[FieldOffset(Offset = "0x94")]
	private UIImage decorateImg;

	[Token(Token = "0x4001550")]
	[FieldOffset(Offset = "0x98")]
	private int gunId;

	[Token(Token = "0x4001551")]
	[FieldOffset(Offset = "0x9C")]
	private int gunIconWidth;

	[Token(Token = "0x6001576")]
	[Address(RVA = "0x392A2C", Offset = "0x392A2C", VA = "0x392A2C")]
	public RefuelUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001577")]
	[Address(RVA = "0x392AB0", Offset = "0x392AB0", VA = "0x392AB0")]
	public void Create()
	{
	}

	[Token(Token = "0x6001578")]
	[Address(RVA = "0x394450", Offset = "0x394450", VA = "0x394450")]
	public void Init()
	{
	}

	[Token(Token = "0x6001579")]
	[Address(RVA = "0x394644", Offset = "0x394644", VA = "0x394644")]
	public void UpdateEnergy()
	{
	}

	[Token(Token = "0x600157A")]
	[Address(RVA = "0x394D18", Offset = "0x394D18", VA = "0x394D18")]
	public void ChangeWeapon(int gunID)
	{
	}

	[Token(Token = "0x600157B")]
	[Address(RVA = "0x394C58", Offset = "0x394C58", VA = "0x394C58")]
	private string FormatNum(int val)
	{
		return null;
	}

	[Token(Token = "0x600157C")]
	[Address(RVA = "0x394FB4", Offset = "0x394FB4", VA = "0x394FB4")]
	public void OnGUI()
	{
	}

	[Token(Token = "0x600157D")]
	[Address(RVA = "0x3953EC", Offset = "0x3953EC", VA = "0x3953EC", Slot = "5")]
	public override void Draw()
	{
	}

	[Token(Token = "0x600157E")]
	[Address(RVA = "0x3953F4", Offset = "0x3953F4", VA = "0x3953F4", Slot = "8")]
	public override bool HandleInput(UITouchInner touch)
	{
		return default;
	}

	[Token(Token = "0x600157F")]
	[Address(RVA = "0x395434", Offset = "0x395434", VA = "0x395434", Slot = "16")]
	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
