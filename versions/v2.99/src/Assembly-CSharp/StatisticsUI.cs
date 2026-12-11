using System;
using Il2CppDummyDll;

[Token(Token = "0x20003FE")]
public class StatisticsUI : StatisticsBaseUI
{
	[Token(Token = "0x40019D0")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] EXP_TITLE;

	[Token(Token = "0x40019D1")]
	[FieldOffset(Offset = "0x40")]
	private UIImage expShadowImg;

	[Token(Token = "0x40019D2")]
	[FieldOffset(Offset = "0x44")]
	private UIImage expBarBGImg;

	[Token(Token = "0x40019D3")]
	[FieldOffset(Offset = "0x48")]
	private UIImage expBarImg;

	[Token(Token = "0x40019D4")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage expImg;

	[Token(Token = "0x40019D5")]
	[FieldOffset(Offset = "0x50")]
	private UINumeric expNum;

	[Token(Token = "0x40019D6")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] COMBO_TITLE;

	[Token(Token = "0x40019D7")]
	[FieldOffset(Offset = "0x54")]
	private UIImage comboShadowImg;

	[Token(Token = "0x40019D8")]
	[FieldOffset(Offset = "0x58")]
	private UIImage comboImg;

	[Token(Token = "0x40019D9")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage bonusImg;

	[Token(Token = "0x40019DA")]
	[FieldOffset(Offset = "0x60")]
	private UIImage maxComboImg;

	[Token(Token = "0x40019DB")]
	[FieldOffset(Offset = "0x64")]
	private UINumeric bonusNum;

	[Token(Token = "0x40019DC")]
	[FieldOffset(Offset = "0x68")]
	private UINumeric maxComboNum;

	[Token(Token = "0x40019DD")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] PICKUP_TITLE;

	[Token(Token = "0x40019DE")]
	[FieldOffset(Offset = "0x6C")]
	private UIImage pickupShadowImg;

	[Token(Token = "0x40019DF")]
	[FieldOffset(Offset = "0x70")]
	private UIImage pickupImg;

	[Token(Token = "0x40019E0")]
	[FieldOffset(Offset = "0x74")]
	private UIImage pickupCashImg;

	[Token(Token = "0x40019E1")]
	[FieldOffset(Offset = "0x78")]
	private UINumeric pickupCashNum;

	[Token(Token = "0x40019E2")]
	[FieldOffset(Offset = "0x7C")]
	private UIImage pickupEnergyImg;

	[Token(Token = "0x40019E3")]
	[FieldOffset(Offset = "0x80")]
	private UINumeric pickupEnergyNum;

	[Token(Token = "0x40019E4")]
	[FieldOffset(Offset = "0x84")]
	private UIImage cashImg;

	[Token(Token = "0x40019E5")]
	[FieldOffset(Offset = "0x88")]
	private UIImage[] cashMarqueeImg;

	[Token(Token = "0x40019E6")]
	[FieldOffset(Offset = "0x8C")]
	private UIImage[] cashMarqueeMaskImg;

	[Token(Token = "0x40019E7")]
	[FieldOffset(Offset = "0x90")]
	private UIMarquee[] marqueeNum;

	[Token(Token = "0x40019E8")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] UNLOCK_EQUIP;

	[Token(Token = "0x40019E9")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] UNLOCK_STAGE;

	[Token(Token = "0x40019EA")]
	[FieldOffset(Offset = "0x94")]
	private UIDialog newsTxt;

	[Token(Token = "0x40019EB")]
	[FieldOffset(Offset = "0x98")]
	private UIImage unlockEquipImg;

	[Token(Token = "0x40019EC")]
	[FieldOffset(Offset = "0x9C")]
	private bool unlock;

	[Token(Token = "0x40019ED")]
	[FieldOffset(Offset = "0x9D")]
	private bool unlockStage;

	[Token(Token = "0x40019EE")]
	[FieldOffset(Offset = "0xA0")]
	private UIImage unlockStageImg;

	[Token(Token = "0x40019EF")]
	[FieldOffset(Offset = "0xA4")]
	private UINumeric unlockStageAwardNum;

	[Token(Token = "0x40019F0")]
	[FieldOffset(Offset = "0xA8")]
	private int totalExp;

	[Token(Token = "0x40019F1")]
	[FieldOffset(Offset = "0xAC")]
	private int totalCash;

	[Token(Token = "0x40019F2")]
	[FieldOffset(Offset = "0xB0")]
	private int curRank;

	[Token(Token = "0x40019F3")]
	[FieldOffset(Offset = "0xB4")]
	private int curCash;

	[Token(Token = "0x40019F4")]
	[FieldOffset(Offset = "0xB8")]
	private int curMaxCash;

	[Token(Token = "0x40019F5")]
	[FieldOffset(Offset = "0xBC")]
	private int curMarqueeIndex;

	[Token(Token = "0x40019F6")]
	[FieldOffset(Offset = "0xC0")]
	private bool bWillStop;

	[Token(Token = "0x40019F7")]
	[FieldOffset(Offset = "0xC1")]
	private byte subState;

	[Token(Token = "0x40019F8")]
	private const byte SUBSTATE_EXP = 0;

	[Token(Token = "0x40019F9")]
	private const byte SUBSTATE_COMBO = 1;

	[Token(Token = "0x40019FA")]
	private const byte SUBSTATE_PICKUP = 2;

	[Token(Token = "0x40019FB")]
	private const byte SUBSTATE_OVER = 3;

	[Token(Token = "0x40019FC")]
	private const byte SUBSTATE_UNLOCK = 4;

	[Token(Token = "0x40019FD")]
	private const byte SUBSTATE_UNLOCK_STAGE = 5;

	[Token(Token = "0x40019FE")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] MARQUEE_VELOCITY;

	[Token(Token = "0x40019FF")]
	[FieldOffset(Offset = "0x18")]
	private static float MARQUEE_ACCELERATION;

	[Token(Token = "0x4001A00")]
	[FieldOffset(Offset = "0xC8")]
	private DateTime time;

	[Token(Token = "0x4001A01")]
	[FieldOffset(Offset = "0xD8")]
	private float soundFreq;

	[Token(Token = "0x6001A02")]
	[Address(RVA = "0x1268B0", Offset = "0x1268B0", VA = "0x1268B0")]
	public StatisticsUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001A03")]
	[Address(RVA = "0x126944", Offset = "0x126944", VA = "0x126944", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x6001A04")]
	[Address(RVA = "0x126948", Offset = "0x126948", VA = "0x126948", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x6001A05")]
	[Address(RVA = "0x12694C", Offset = "0x12694C", VA = "0x12694C", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x6001A06")]
	[Address(RVA = "0x129448", Offset = "0x129448", VA = "0x129448")]
	public void SetExpVisible(bool visible)
	{
	}

	[Token(Token = "0x6001A07")]
	[Address(RVA = "0x1294FC", Offset = "0x1294FC", VA = "0x1294FC")]
	public void SetComboVisible(bool visible)
	{
	}

	[Token(Token = "0x6001A08")]
	[Address(RVA = "0x1295D0", Offset = "0x1295D0", VA = "0x1295D0")]
	public void SetPickupVisible(bool visible)
	{
	}

	[Token(Token = "0x6001A09")]
	[Address(RVA = "0x1296A8", Offset = "0x1296A8", VA = "0x1296A8", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x6001A0A")]
	[Address(RVA = "0x12A51C", Offset = "0x12A51C", VA = "0x12A51C")]
	public void CalcCash()
	{
	}

	[Token(Token = "0x6001A0B")]
	[Address(RVA = "0x129DA4", Offset = "0x129DA4", VA = "0x129DA4")]
	public void CalcExp()
	{
	}

	[Token(Token = "0x6001A0C")]
	[Address(RVA = "0x12A810", Offset = "0x12A810", VA = "0x12A810")]
	public bool UpdateExp()
	{
		return default;
	}

	[Token(Token = "0x6001A0D")]
	[Address(RVA = "0x12AF50", Offset = "0x12AF50", VA = "0x12AF50")]
	public void PlayMarquee()
	{
	}

	[Token(Token = "0x6001A0E")]
	[Address(RVA = "0x12AA50", Offset = "0x12AA50", VA = "0x12AA50")]
	public bool UpdateCash()
	{
		return default;
	}

	[Token(Token = "0x6001A0F")]
	[Address(RVA = "0x12B448", Offset = "0x12B448", VA = "0x12B448")]
	public int GetValue(int val, int index)
	{
		return default;
	}

	[Token(Token = "0x6001A10")]
	[Address(RVA = "0x12B510", Offset = "0x12B510", VA = "0x12B510")]
	private void Exit()
	{
	}

	[Token(Token = "0x6001A11")]
	[Address(RVA = "0x12BDA4", Offset = "0x12BDA4", VA = "0x12BDA4", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001A12")]
	[Address(RVA = "0x12C608", Offset = "0x12C608", VA = "0x12C608")]
	private void SetStatisticsPanel(bool visible)
	{
	}

	[Token(Token = "0x6001A13")]
	[Address(RVA = "0x12CE78", Offset = "0x12CE78", VA = "0x12CE78")]
	private void SetUnlockEquipPanel(bool visible)
	{
	}

	[Token(Token = "0x6001A14")]
	[Address(RVA = "0x12C784", Offset = "0x12C784", VA = "0x12C784")]
	private void UnlockEquip()
	{
	}

	[Token(Token = "0x6001A15")]
	[Address(RVA = "0x12CC4C", Offset = "0x12CC4C", VA = "0x12CC4C")]
	private void UnlockStage()
	{
	}

	[Token(Token = "0x6001A16")]
	[Address(RVA = "0x129264", Offset = "0x129264", VA = "0x129264")]
	private bool IsUnlockStage()
	{
		return default;
	}

	[Token(Token = "0x6001A17")]
	[Address(RVA = "0x12B358", Offset = "0x12B358", VA = "0x12B358")]
	private bool IsUnlockEquip()
	{
		return default;
	}
}
