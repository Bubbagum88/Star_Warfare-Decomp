using System;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class StatisticsUI : StatisticsBaseUI
{
	[Token(Token = "0x0")]
	private const byte SUBSTATE_EXP = 0;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_COMBO = 1;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_PICKUP = 2;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_OVER = 3;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_UNLOCK = 4;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_UNLOCK_STAGE = 5;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] EXP_TITLE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private UIImage expShadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage expBarBGImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIImage expBarImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage expImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UINumeric expNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] COMBO_TITLE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIImage comboShadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIImage comboImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage bonusImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UIImage maxComboImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UINumeric bonusNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private UINumeric maxComboNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] PICKUP_TITLE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private UIImage pickupShadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UIImage pickupImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private UIImage pickupCashImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private UINumeric pickupCashNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private UIImage pickupEnergyImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private UINumeric pickupEnergyNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x84")]
	private UIImage cashImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x88")]
	private UIImage[] cashMarqueeImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8C")]
	private UIImage[] cashMarqueeMaskImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x90")]
	private UIMarquee[] marqueeNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] UNLOCK_EQUIP;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] UNLOCK_STAGE;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x94")]
	private UIDialog newsTxt;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x98")]
	private UIImage unlockEquipImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9C")]
	private bool unlock;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9D")]
	private bool unlockStage;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA0")]
	private UIImage unlockStageImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	private UINumeric unlockStageAwardNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	private int totalExp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private int totalCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	private int curRank;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	private int curCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	private int curMaxCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	private int curMarqueeIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC0")]
	private bool bWillStop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC1")]
	private byte subState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] MARQUEE_VELOCITY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private static float MARQUEE_ACCELERATION;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC4")]
	private DateTime time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD0")]
	private float soundFreq;

	[Token(Token = "0x1A1F")]
	[Address(RVA = "0x262434", Offset = "0x262434", VA = "0x266434")]
	public StatisticsUI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1A21")]
	[Address(RVA = "0x262688", Offset = "0x262688", VA = "0x266688", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x1A22")]
	[Address(RVA = "0x26268C", Offset = "0x26268C", VA = "0x26668C", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x1A23")]
	[Address(RVA = "0x262690", Offset = "0x262690", VA = "0x266690", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x1A24")]
	[Address(RVA = "0x264180", Offset = "0x264180", VA = "0x268180")]
	public void SetExpVisible(bool visible)
	{
	}

	[Token(Token = "0x1A25")]
	[Address(RVA = "0x2641D0", Offset = "0x2641D0", VA = "0x2681D0")]
	public void SetComboVisible(bool visible)
	{
	}

	[Token(Token = "0x1A26")]
	[Address(RVA = "0x26422C", Offset = "0x26422C", VA = "0x26822C")]
	public void SetPickupVisible(bool visible)
	{
	}

	[Token(Token = "0x1A27")]
	[Address(RVA = "0x264288", Offset = "0x264288", VA = "0x268288", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x1A28")]
	[Address(RVA = "0x264B98", Offset = "0x264B98", VA = "0x268B98")]
	public void CalcCash()
	{
	}

	[Token(Token = "0x1A29")]
	[Address(RVA = "0x2646D4", Offset = "0x2646D4", VA = "0x2686D4")]
	public void CalcExp()
	{
	}

	[Token(Token = "0x1A2A")]
	[Address(RVA = "0x264D5C", Offset = "0x264D5C", VA = "0x268D5C")]
	public bool UpdateExp()
	{
		return default;
	}

	[Token(Token = "0x1A2B")]
	[Address(RVA = "0x265218", Offset = "0x265218", VA = "0x269218")]
	public void PlayMarquee()
	{
	}

	[Token(Token = "0x1A2C")]
	[Address(RVA = "0x264E30", Offset = "0x264E30", VA = "0x268E30")]
	public bool UpdateCash()
	{
		return default;
	}

	[Token(Token = "0x1A2D")]
	[Address(RVA = "0x2654CC", Offset = "0x2654CC", VA = "0x2694CC")]
	public int GetValue(int val, int index)
	{
		return default;
	}

	[Token(Token = "0x1A2E")]
	[Address(RVA = "0x265518", Offset = "0x265518", VA = "0x269518")]
	private void Exit()
	{
	}

	[Token(Token = "0x1A2F")]
	[Address(RVA = "0x265A58", Offset = "0x265A58", VA = "0x269A58", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1A30")]
	[Address(RVA = "0x266028", Offset = "0x266028", VA = "0x26A028")]
	private void SetStatisticsPanel(bool visible)
	{
	}

	[Token(Token = "0x1A31")]
	[Address(RVA = "0x266564", Offset = "0x266564", VA = "0x26A564")]
	private void SetUnlockEquipPanel(bool visible)
	{
	}

	[Token(Token = "0x1A32")]
	[Address(RVA = "0x2660F8", Offset = "0x2660F8", VA = "0x26A0F8")]
	private void UnlockEquip()
	{
	}

	[Token(Token = "0x1A33")]
	[Address(RVA = "0x2663F4", Offset = "0x2663F4", VA = "0x26A3F4")]
	private void UnlockStage()
	{
	}

	[Token(Token = "0x1A34")]
	[Address(RVA = "0x264070", Offset = "0x264070", VA = "0x268070")]
	private bool IsUnlockStage()
	{
		return default;
	}

	[Token(Token = "0x1A35")]
	[Address(RVA = "0x265468", Offset = "0x265468", VA = "0x269468")]
	private bool IsUnlockEquip()
	{
		return default;
	}
}
