using UnityEngine;

public class RefuelUI : UIPanelX, UIHandler
{
	public enum Command
	{
		Confirm,
		Back
	}

	private const byte COMBO_BOX_GUN_COST = 2;

	public UIStateManager stateMgr;

	public static byte REFUEL_BEGIN_IMG;

	public static byte REFUEL_COUNT_IMG;

	private UIBlock m_block;

	private UIImage shadowImg;

	private UIImage refuelBGImg;

	private UIImage refuelImg;

	private UITextButton backTxtBtn;

	private UITextButton confirmTxtBtn;

	private UITextImage costTxtImg;

	private UIImage costImg;

	private UISliderCustomize energySlider;

	private UIImage cashImg;

	private FrUIText cashTxt;

	private int ENERGY_BEGIN_WIDTH;

	private int ENERGY_END_WIDTH;

	public int energy;

	public int cash;

	private float energyFactor;

	private string strEnergy;

	private Rect energyTxtRect;

	private static byte[] DECORATE_ICONS;

	private UIImage decorateImg;

	private int gunId;

	private int gunIconWidth;

	public RefuelUI(UIStateManager stateMgr)
	{
	}

	public void Create()
	{
	}

	public void Init()
	{
	}

	public void UpdateEnergy()
	{
	}

	public void ChangeWeapon(int gunID)
	{
	}

	private string FormatNum(int val)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void OnGUI()
	{
	}

	public override void Draw()
	{
	}

	public override bool HandleInput(UITouchInner touch)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}
}
