using System;
using Il2CppDummyDll;

[Token(Token = "0x20003FF")]
public class StatisticsUIForBoss : StatisticsBaseUI
{
	[Token(Token = "0x4001A02")]
	[FieldOffset(Offset = "0x0")]
	private static byte[] EXP_TITLE;

	[Token(Token = "0x4001A03")]
	[FieldOffset(Offset = "0x40")]
	private UIImage expShadowImg;

	[Token(Token = "0x4001A04")]
	[FieldOffset(Offset = "0x44")]
	private UIImage expBarBGImg;

	[Token(Token = "0x4001A05")]
	[FieldOffset(Offset = "0x48")]
	private UIImage expBarImg;

	[Token(Token = "0x4001A06")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage expImg;

	[Token(Token = "0x4001A07")]
	[FieldOffset(Offset = "0x50")]
	private UINumeric expNum;

	[Token(Token = "0x4001A08")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] COMBO_TITLE;

	[Token(Token = "0x4001A09")]
	[FieldOffset(Offset = "0x54")]
	private UIImage comboShadowImg;

	[Token(Token = "0x4001A0A")]
	[FieldOffset(Offset = "0x58")]
	private UIImage comboImg;

	[Token(Token = "0x4001A0B")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage bonusImg;

	[Token(Token = "0x4001A0C")]
	[FieldOffset(Offset = "0x60")]
	private UIImage maxComboImg;

	[Token(Token = "0x4001A0D")]
	[FieldOffset(Offset = "0x64")]
	private UINumeric bonusNum;

	[Token(Token = "0x4001A0E")]
	[FieldOffset(Offset = "0x68")]
	private UINumeric maxComboNum;

	[Token(Token = "0x4001A0F")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] PICKUP_TITLE;

	[Token(Token = "0x4001A10")]
	[FieldOffset(Offset = "0x6C")]
	private UIImage bossShadowImg;

	[Token(Token = "0x4001A11")]
	[FieldOffset(Offset = "0x70")]
	private UIImage bossImg;

	[Token(Token = "0x4001A12")]
	[FieldOffset(Offset = "0x74")]
	private UIImage bossCashImg;

	[Token(Token = "0x4001A13")]
	[FieldOffset(Offset = "0x78")]
	private UINumeric bossCashNum;

	[Token(Token = "0x4001A14")]
	[FieldOffset(Offset = "0x7C")]
	private UIImage othersCashImg;

	[Token(Token = "0x4001A15")]
	[FieldOffset(Offset = "0x80")]
	private UINumeric othersCashNum;

	[Token(Token = "0x4001A16")]
	[FieldOffset(Offset = "0x84")]
	private UIImage cashImg;

	[Token(Token = "0x4001A17")]
	[FieldOffset(Offset = "0x88")]
	private UIImage[] cashMarqueeImg;

	[Token(Token = "0x4001A18")]
	[FieldOffset(Offset = "0x8C")]
	private UIImage[] cashMarqueeMaskImg;

	[Token(Token = "0x4001A19")]
	[FieldOffset(Offset = "0x90")]
	private UIMarquee[] marqueeNum;

	[Token(Token = "0x4001A1A")]
	[FieldOffset(Offset = "0xC")]
	private static byte[] UNLOCK_EQUIP;

	[Token(Token = "0x4001A1B")]
	[FieldOffset(Offset = "0x10")]
	private static byte[] UNLOCK_STAGE;

	[Token(Token = "0x4001A1C")]
	[FieldOffset(Offset = "0x94")]
	private UIDialog newsTxt;

	[Token(Token = "0x4001A1D")]
	[FieldOffset(Offset = "0x98")]
	private UIImage unlockEquipImg;

	[Token(Token = "0x4001A1E")]
	[FieldOffset(Offset = "0x9C")]
	private bool unlock;

	[Token(Token = "0x4001A1F")]
	[FieldOffset(Offset = "0xA0")]
	private int totalExp;

	[Token(Token = "0x4001A20")]
	[FieldOffset(Offset = "0xA4")]
	private int totalCash;

	[Token(Token = "0x4001A21")]
	[FieldOffset(Offset = "0xA8")]
	private int curRank;

	[Token(Token = "0x4001A22")]
	[FieldOffset(Offset = "0xAC")]
	private int curCash;

	[Token(Token = "0x4001A23")]
	[FieldOffset(Offset = "0xB0")]
	private int curMaxCash;

	[Token(Token = "0x4001A24")]
	[FieldOffset(Offset = "0xB4")]
	private int curMarqueeIndex;

	[Token(Token = "0x4001A25")]
	[FieldOffset(Offset = "0xB8")]
	private bool bWillStop;

	[Token(Token = "0x4001A26")]
	[FieldOffset(Offset = "0xB9")]
	private byte subState;

	[Token(Token = "0x4001A27")]
	private const byte SUBSTATE_EXP = 0;

	[Token(Token = "0x4001A28")]
	private const byte SUBSTATE_COMBO = 1;

	[Token(Token = "0x4001A29")]
	private const byte SUBSTATE_CASH = 2;

	[Token(Token = "0x4001A2A")]
	private const byte SUBSTATE_OVER = 3;

	[Token(Token = "0x4001A2B")]
	private const byte SUBSTATE_UNLOCK = 4;

	[Token(Token = "0x4001A2C")]
	private const byte SUBSTATE_UNLOCK_STAGE = 5;

	[Token(Token = "0x4001A2D")]
	[FieldOffset(Offset = "0x14")]
	private static byte[] MARQUEE_VELOCITY;

	[Token(Token = "0x4001A2E")]
	[FieldOffset(Offset = "0x18")]
	private static float MARQUEE_ACCELERATION;

	[Token(Token = "0x4001A2F")]
	[FieldOffset(Offset = "0xC0")]
	private DateTime time;

	[Token(Token = "0x4001A30")]
	[FieldOffset(Offset = "0xD0")]
	private float soundFreq;

	[Token(Token = "0x6001A19")]
	[Address(RVA = "0x12D1D4", Offset = "0x12D1D4", VA = "0x12D1D4")]
	public StatisticsUIForBoss(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001A1A")]
	[Address(RVA = "0x12D268", Offset = "0x12D268", VA = "0x12D268", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x6001A1B")]
	[Address(RVA = "0x12D26C", Offset = "0x12D26C", VA = "0x12D26C", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x6001A1C")]
	[Address(RVA = "0x12D270", Offset = "0x12D270", VA = "0x12D270", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x6001A1D")]
	[Address(RVA = "0x12FA54", Offset = "0x12FA54", VA = "0x12FA54")]
	public void SetExpVisible(bool visible)
	{
	}

	[Token(Token = "0x6001A1E")]
	[Address(RVA = "0x12FB08", Offset = "0x12FB08", VA = "0x12FB08")]
	public void SetComboVisible(bool visible)
	{
	}

	[Token(Token = "0x6001A1F")]
	[Address(RVA = "0x12FBDC", Offset = "0x12FBDC", VA = "0x12FBDC")]
	public void SetPickupVisible(bool visible)
	{
	}

	[Token(Token = "0x6001A20")]
	[Address(RVA = "0x12FCB0", Offset = "0x12FCB0", VA = "0x12FCB0", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x6001A21")]
	[Address(RVA = "0x130B24", Offset = "0x130B24", VA = "0x130B24")]
	public void CalcCash()
	{
	}

	[Token(Token = "0x6001A22")]
	[Address(RVA = "0x1303AC", Offset = "0x1303AC", VA = "0x1303AC")]
	public void CalcExp()
	{
	}

	[Token(Token = "0x6001A23")]
	[Address(RVA = "0x130D54", Offset = "0x130D54", VA = "0x130D54")]
	public bool UpdateExp()
	{
		return default;
	}

	[Token(Token = "0x6001A24")]
	[Address(RVA = "0x131498", Offset = "0x131498", VA = "0x131498")]
	public void PlayMarquee()
	{
	}

	[Token(Token = "0x6001A25")]
	[Address(RVA = "0x130F98", Offset = "0x130F98", VA = "0x130F98")]
	public bool UpdateCash()
	{
		return default;
	}

	[Token(Token = "0x6001A26")]
	[Address(RVA = "0x131990", Offset = "0x131990", VA = "0x131990")]
	public int GetValue(int val, int index)
	{
		return default;
	}

	[Token(Token = "0x6001A27")]
	[Address(RVA = "0x131A58", Offset = "0x131A58", VA = "0x131A58")]
	private void Exit()
	{
	}

	[Token(Token = "0x6001A28")]
	[Address(RVA = "0x131E14", Offset = "0x131E14", VA = "0x131E14", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001A29")]
	[Address(RVA = "0x132624", Offset = "0x132624", VA = "0x132624")]
	private void SetStatisticsPanel(bool visible)
	{
	}

	[Token(Token = "0x6001A2A")]
	[Address(RVA = "0x132C68", Offset = "0x132C68", VA = "0x132C68")]
	private void SetUnlockEquipPanel(bool visible)
	{
	}

	[Token(Token = "0x6001A2B")]
	[Address(RVA = "0x1327A0", Offset = "0x1327A0", VA = "0x1327A0")]
	private void UnlockEquip()
	{
	}

	[Token(Token = "0x6001A2C")]
	[Address(RVA = "0x1318A0", Offset = "0x1318A0", VA = "0x1318A0")]
	private bool IsUnlockEquip()
	{
		return default;
	}
}
