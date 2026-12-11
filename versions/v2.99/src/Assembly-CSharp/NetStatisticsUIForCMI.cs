using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x200038E")]
public class NetStatisticsUIForCMI : NetStatisticsUIBase
{
	[Token(Token = "0x200038F")]
	public class UIPlayerScoreIcon : UIPanelX
	{
		[Token(Token = "0x4001755")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x4001756")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_flagIcon;

		[Token(Token = "0x4001757")]
		[FieldOffset(Offset = "0x44")]
		public UINumeric m_killsNum;

		[Token(Token = "0x4001758")]
		[FieldOffset(Offset = "0x48")]
		public UINumeric m_deathNum;

		[Token(Token = "0x4001759")]
		[FieldOffset(Offset = "0x4C")]
		public UINumeric m_assistsNum;

		[Token(Token = "0x400175A")]
		[FieldOffset(Offset = "0x50")]
		public UINumeric m_scoreNum;

		[Token(Token = "0x400175B")]
		[FieldOffset(Offset = "0x54")]
		public UIImage m_ranking;

		[Token(Token = "0x400175C")]
		[FieldOffset(Offset = "0x58")]
		public UINumeric m_cashNum;

		[Token(Token = "0x600170B")]
		[Address(RVA = "0x4494D4", Offset = "0x4494D4", VA = "0x4494D4")]
		public UIPlayerScoreIcon()
		{
		}

		[Token(Token = "0x600170C")]
		[Address(RVA = "0x449740", Offset = "0x449740", VA = "0x449740")]
		public void SetAlpha(float alpha)
		{
		}

		[Token(Token = "0x600170D")]
		[Address(RVA = "0x449A50", Offset = "0x449A50", VA = "0x449A50")]
		public void SetParentEx()
		{
		}

		[Token(Token = "0x600170E")]
		[Address(RVA = "0x44A9D0", Offset = "0x44A9D0", VA = "0x44A9D0", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x600170F")]
		[Address(RVA = "0x44AB00", Offset = "0x44AB00", VA = "0x44AB00", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x4001744")]
	[FieldOffset(Offset = "0x48")]
	private UIImage killsTitleImg;

	[Token(Token = "0x4001745")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage deathsTitleImg;

	[Token(Token = "0x4001746")]
	[FieldOffset(Offset = "0x50")]
	private UIImage assistsTitleImg;

	[Token(Token = "0x4001747")]
	[FieldOffset(Offset = "0x54")]
	private UIImage scoreTitleImg;

	[Token(Token = "0x4001748")]
	[FieldOffset(Offset = "0x58")]
	private UIImage rankingTitleImg;

	[Token(Token = "0x4001749")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage cashTitleImg;

	[Token(Token = "0x400174A")]
	[FieldOffset(Offset = "0x60")]
	private byte subState;

	[Token(Token = "0x400174B")]
	private const byte SUBSTATE_SCORE = 0;

	[Token(Token = "0x400174C")]
	private const byte SUBSTATE_OVER = 1;

	[Token(Token = "0x400174D")]
	[FieldOffset(Offset = "0x64")]
	private UIImage nextRoundImg;

	[Token(Token = "0x400174E")]
	[FieldOffset(Offset = "0x68")]
	private UINumeric m_waitingTimeNum;

	[Token(Token = "0x400174F")]
	[FieldOffset(Offset = "0x0")]
	private static int WAITING_RESTART_TIMER;

	[Token(Token = "0x4001750")]
	[FieldOffset(Offset = "0x6C")]
	private List<UIPlayerScoreIcon> playerScore;

	[Token(Token = "0x4001751")]
	[FieldOffset(Offset = "0x70")]
	private DateTime m_time;

	[Token(Token = "0x4001752")]
	[FieldOffset(Offset = "0x80")]
	private bool isRestartedGame;

	[Token(Token = "0x4001753")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] RANK_WIN;

	[Token(Token = "0x4001754")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] RANK_LOSE;

	[Token(Token = "0x60016FB")]
	[Address(RVA = "0x44598C", Offset = "0x44598C", VA = "0x44598C")]
	public NetStatisticsUIForCMI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x60016FC")]
	[Address(RVA = "0x445A48", Offset = "0x445A48", VA = "0x445A48", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x60016FD")]
	[Address(RVA = "0x445A4C", Offset = "0x445A4C", VA = "0x445A4C", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x60016FE")]
	[Address(RVA = "0x445AF0", Offset = "0x445AF0", VA = "0x445AF0", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x60016FF")]
	[Address(RVA = "0x446E88", Offset = "0x446E88", VA = "0x446E88")]
	public void InitBluePlayers()
	{
	}

	[Token(Token = "0x6001700")]
	[Address(RVA = "0x448180", Offset = "0x448180", VA = "0x448180")]
	public void InitRedPlayers()
	{
	}

	[Token(Token = "0x6001701")]
	[Address(RVA = "0x4492D0", Offset = "0x4492D0", VA = "0x4492D0")]
	public List<Player> GetPlayers(bool blue)
	{
		return null;
	}

	[Token(Token = "0x6001702")]
	[Address(RVA = "0x4499C0", Offset = "0x4499C0", VA = "0x4499C0")]
	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	[Token(Token = "0x6001703")]
	[Address(RVA = "0x449B60", Offset = "0x449B60", VA = "0x449B60", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x6001704")]
	[Address(RVA = "0x44A408", Offset = "0x44A408", VA = "0x44A408")]
	private void Exit()
	{
	}

	[Token(Token = "0x6001705")]
	[Address(RVA = "0x44A2D0", Offset = "0x44A2D0", VA = "0x44A2D0")]
	private void RestartGame()
	{
	}

	[Token(Token = "0x6001706")]
	[Address(RVA = "0x44A4B0", Offset = "0x44A4B0", VA = "0x44A4B0")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x6001707")]
	[Address(RVA = "0x44A708", Offset = "0x44A708", VA = "0x44A708", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001708")]
	[Address(RVA = "0x449604", Offset = "0x449604", VA = "0x449604")]
	private int GetTotalScore(Player pl)
	{
		return default;
	}

	[Token(Token = "0x6001709")]
	[Address(RVA = "0x446BFC", Offset = "0x446BFC", VA = "0x446BFC")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
