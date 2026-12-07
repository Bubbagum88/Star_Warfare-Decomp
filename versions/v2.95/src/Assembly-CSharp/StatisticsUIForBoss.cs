using System;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class StatisticsUIForBoss : StatisticsBaseUI
{
	[Token(Token = "0x0")]
	private const byte SUBSTATE_EXP = 0;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_COMBO = 1;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_CASH = 2;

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
	private UIImage bossShadowImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x70")]
	private UIImage bossImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x74")]
	private UIImage bossCashImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private UINumeric bossCashNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x7C")]
	private UIImage othersCashImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x80")]
	private UINumeric othersCashNum;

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
	[FieldOffset(Offset = "0xA0")]
	private int totalExp;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA4")]
	private int totalCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA8")]
	private int curRank;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xAC")]
	private int curCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB0")]
	private int curMaxCash;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB4")]
	private int curMarqueeIndex;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB8")]
	private bool bWillStop;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB9")]
	private byte subState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] MARQUEE_VELOCITY;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private static float MARQUEE_ACCELERATION;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xBC")]
	private DateTime time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC8")]
	private float soundFreq;

	[Token(Token = "0x1A36")]
	[Address(RVA = "0x266594", Offset = "0x266594", VA = "0x26A594")]
	public StatisticsUIForBoss(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1A38")]
	[Address(RVA = "0x2667E8", Offset = "0x2667E8", VA = "0x26A7E8", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x1A39")]
	[Address(RVA = "0x2667EC", Offset = "0x2667EC", VA = "0x26A7EC", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x1A3A")]
	[Address(RVA = "0x2667F0", Offset = "0x2667F0", VA = "0x26A7F0", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x1A3B")]
	[Address(RVA = "0x2680B0", Offset = "0x2680B0", VA = "0x26C0B0")]
	public void SetExpVisible(bool visible)
	{
	}

	[Token(Token = "0x1A3C")]
	[Address(RVA = "0x268100", Offset = "0x268100", VA = "0x26C100")]
	public void SetComboVisible(bool visible)
	{
	}

	[Token(Token = "0x1A3D")]
	[Address(RVA = "0x26815C", Offset = "0x26815C", VA = "0x26C15C")]
	public void SetPickupVisible(bool visible)
	{
	}

	[Token(Token = "0x1A3E")]
	[Address(RVA = "0x2681B8", Offset = "0x2681B8", VA = "0x26C1B8", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x1A3F")]
	[Address(RVA = "0x268AC8", Offset = "0x268AC8", VA = "0x26CAC8")]
	public void CalcCash()
	{
	}

	[Token(Token = "0x1A40")]
	[Address(RVA = "0x268604", Offset = "0x268604", VA = "0x26C604")]
	public void CalcExp()
	{
	}

	[Token(Token = "0x1A41")]
	[Address(RVA = "0x268C28", Offset = "0x268C28", VA = "0x26CC28")]
	public bool UpdateExp()
	{
		return default;
	}

	[Token(Token = "0x1A42")]
	[Address(RVA = "0x2690E4", Offset = "0x2690E4", VA = "0x26D0E4")]
	public void PlayMarquee()
	{
	}

	[Token(Token = "0x1A43")]
	[Address(RVA = "0x268CFC", Offset = "0x268CFC", VA = "0x26CCFC")]
	public bool UpdateCash()
	{
		return default;
	}

	[Token(Token = "0x1A44")]
	[Address(RVA = "0x269398", Offset = "0x269398", VA = "0x26D398")]
	public int GetValue(int val, int index)
	{
		return default;
	}

	[Token(Token = "0x1A45")]
	[Address(RVA = "0x2693E4", Offset = "0x2693E4", VA = "0x26D3E4")]
	private void Exit()
	{
	}

	[Token(Token = "0x1A46")]
	[Address(RVA = "0x269694", Offset = "0x269694", VA = "0x26D694", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1A47")]
	[Address(RVA = "0x269C20", Offset = "0x269C20", VA = "0x26DC20")]
	private void SetStatisticsPanel(bool visible)
	{
	}

	[Token(Token = "0x1A48")]
	[Address(RVA = "0x269FEC", Offset = "0x269FEC", VA = "0x26DFEC")]
	private void SetUnlockEquipPanel(bool visible)
	{
	}

	[Token(Token = "0x1A49")]
	[Address(RVA = "0x269CF0", Offset = "0x269CF0", VA = "0x26DCF0")]
	private void UnlockEquip()
	{
	}

	[Token(Token = "0x1A4A")]
	[Address(RVA = "0x269334", Offset = "0x269334", VA = "0x26D334")]
	private bool IsUnlockEquip()
	{
		return default;
	}
}
