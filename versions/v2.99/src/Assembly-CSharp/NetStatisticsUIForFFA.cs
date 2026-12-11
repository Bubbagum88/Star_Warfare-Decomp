using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000394")]
public class NetStatisticsUIForFFA : NetStatisticsUIBase
{
	[Token(Token = "0x2000395")]
	public class UIPlayerScoreIcon : UIPanelX
	{
		[Token(Token = "0x40017A0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x40017A1")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_flagIcon;

		[Token(Token = "0x40017A2")]
		[FieldOffset(Offset = "0x44")]
		public UINumeric m_killsNum;

		[Token(Token = "0x40017A3")]
		[FieldOffset(Offset = "0x48")]
		public UINumeric m_deathNum;

		[Token(Token = "0x40017A4")]
		[FieldOffset(Offset = "0x4C")]
		public UINumeric m_assistsNum;

		[Token(Token = "0x40017A5")]
		[FieldOffset(Offset = "0x50")]
		public UINumeric m_scoreNum;

		[Token(Token = "0x40017A6")]
		[FieldOffset(Offset = "0x54")]
		public UIImage m_ranking;

		[Token(Token = "0x40017A7")]
		[FieldOffset(Offset = "0x58")]
		public UINumeric m_cashNum;

		[Token(Token = "0x6001744")]
		[Address(RVA = "0x456584", Offset = "0x456584", VA = "0x456584")]
		public UIPlayerScoreIcon()
		{
		}

		[Token(Token = "0x6001745")]
		[Address(RVA = "0x4567F0", Offset = "0x4567F0", VA = "0x4567F0")]
		public void SetAlpha(float alpha)
		{
		}

		[Token(Token = "0x6001746")]
		[Address(RVA = "0x456B00", Offset = "0x456B00", VA = "0x456B00")]
		public void SetParentEx()
		{
		}

		[Token(Token = "0x6001747")]
		[Address(RVA = "0x457A34", Offset = "0x457A34", VA = "0x457A34", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001748")]
		[Address(RVA = "0x457B64", Offset = "0x457B64", VA = "0x457B64", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x400178F")]
	[FieldOffset(Offset = "0x48")]
	private UIImage killsTitleImg;

	[Token(Token = "0x4001790")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage deathsTitleImg;

	[Token(Token = "0x4001791")]
	[FieldOffset(Offset = "0x50")]
	private UIImage assistsTitleImg;

	[Token(Token = "0x4001792")]
	[FieldOffset(Offset = "0x54")]
	private UIImage scoreTitleImg;

	[Token(Token = "0x4001793")]
	[FieldOffset(Offset = "0x58")]
	private UIImage rankingTitleImg;

	[Token(Token = "0x4001794")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage cashTitleImg;

	[Token(Token = "0x4001795")]
	[FieldOffset(Offset = "0x60")]
	private byte subState;

	[Token(Token = "0x4001796")]
	private const byte SUBSTATE_SCORE = 0;

	[Token(Token = "0x4001797")]
	private const byte SUBSTATE_OVER = 1;

	[Token(Token = "0x4001798")]
	[FieldOffset(Offset = "0x64")]
	private UIImage nextRoundImg;

	[Token(Token = "0x4001799")]
	[FieldOffset(Offset = "0x68")]
	private UINumeric m_waitingTimeNum;

	[Token(Token = "0x400179A")]
	[FieldOffset(Offset = "0x0")]
	private static int WAITING_RESTART_TIMER;

	[Token(Token = "0x400179B")]
	[FieldOffset(Offset = "0x6C")]
	private List<UIPlayerScoreIcon> playerScore;

	[Token(Token = "0x400179C")]
	[FieldOffset(Offset = "0x70")]
	private DateTime m_time;

	[Token(Token = "0x400179D")]
	[FieldOffset(Offset = "0x80")]
	private bool isRestartedGame;

	[Token(Token = "0x400179E")]
	[FieldOffset(Offset = "0x4")]
	private static int[] RANK_BONUS;

	[Token(Token = "0x400179F")]
	[FieldOffset(Offset = "0x81")]
	private byte rankId;

	[Token(Token = "0x6001737")]
	[Address(RVA = "0x453D60", Offset = "0x453D60", VA = "0x453D60")]
	public NetStatisticsUIForFFA(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001738")]
	[Address(RVA = "0x453E1C", Offset = "0x453E1C", VA = "0x453E1C", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x6001739")]
	[Address(RVA = "0x453E20", Offset = "0x453E20", VA = "0x453E20", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x600173A")]
	[Address(RVA = "0x453EC4", Offset = "0x453EC4", VA = "0x453EC4", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x600173B")]
	[Address(RVA = "0x456A70", Offset = "0x456A70", VA = "0x456A70")]
	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	[Token(Token = "0x600173C")]
	[Address(RVA = "0x456C10", Offset = "0x456C10", VA = "0x456C10", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x600173D")]
	[Address(RVA = "0x457530", Offset = "0x457530", VA = "0x457530")]
	private void Exit()
	{
	}

	[Token(Token = "0x600173E")]
	[Address(RVA = "0x4573F8", Offset = "0x4573F8", VA = "0x4573F8")]
	private void RestartGame()
	{
	}

	[Token(Token = "0x600173F")]
	[Address(RVA = "0x4575D8", Offset = "0x4575D8", VA = "0x4575D8")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x6001740")]
	[Address(RVA = "0x457830", Offset = "0x457830", VA = "0x457830", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001741")]
	[Address(RVA = "0x4566B4", Offset = "0x4566B4", VA = "0x4566B4")]
	private int GetTotalScore(Player pl)
	{
		return default;
	}

	[Token(Token = "0x6001742")]
	[Address(RVA = "0x4562F8", Offset = "0x4562F8", VA = "0x4562F8")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
