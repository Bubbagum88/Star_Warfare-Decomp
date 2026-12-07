using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NetStatisticsUIForFFA : NetStatisticsUIBase
{
	[Token(Token = "0x0")]
	public class UIPlayerScoreIcon : UIPanelX
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_flagIcon;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		public UINumeric m_killsNum;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		public UINumeric m_deathNum;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		public UINumeric m_assistsNum;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x50")]
		public UINumeric m_scoreNum;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x54")]
		public UIImage m_ranking;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x58")]
		public UINumeric m_cashNum;

		[Token(Token = "0x197A")]
		[Address(RVA = "0x24DBCC", Offset = "0x24DBCC", VA = "0x251BCC")]
		public UIPlayerScoreIcon()
		{
		}

		[Token(Token = "0x197B")]
		[Address(RVA = "0x24DCB4", Offset = "0x24DCB4", VA = "0x251CB4")]
		public void SetAlpha(float alpha)
		{
		}

		[Token(Token = "0x197C")]
		[Address(RVA = "0x24DE98", Offset = "0x24DE98", VA = "0x251E98")]
		public void SetParentEx()
		{
		}

		[Token(Token = "0x197D")]
		[Address(RVA = "0x24DF08", Offset = "0x24DF08", VA = "0x251F08", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x197E")]
		[Address(RVA = "0x24DFC0", Offset = "0x24DFC0", VA = "0x251FC0", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x0")]
	private const byte SUBSTATE_SCORE = 0;

	[Token(Token = "0x0")]
	private const byte SUBSTATE_OVER = 1;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private UIImage killsTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIImage deathsTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage assistsTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private UIImage scoreTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private UIImage rankingTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private UIImage cashTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private byte subState;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x60")]
	private UIImage nextRoundImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x64")]
	private UINumeric m_waitingTimeNum;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static int WAITING_RESTART_TIMER;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x68")]
	private List<UIPlayerScoreIcon> playerScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x6C")]
	private DateTime m_time;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x78")]
	private bool isRestartedGame;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	private static int[] RANK_BONUS;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x79")]
	private byte rankId;

	[Token(Token = "0x196D")]
	[Address(RVA = "0x24E074", Offset = "0x24E074", VA = "0x252074")]
	public NetStatisticsUIForFFA(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x196F")]
	[Address(RVA = "0x24E1D8", Offset = "0x24E1D8", VA = "0x2521D8", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x1970")]
	[Address(RVA = "0x24E1DC", Offset = "0x24E1DC", VA = "0x2521DC", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x1971")]
	[Address(RVA = "0x24E218", Offset = "0x24E218", VA = "0x252218", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x1972")]
	[Address(RVA = "0x24FEE0", Offset = "0x24FEE0", VA = "0x253EE0")]
	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	[Token(Token = "0x1973")]
	[Address(RVA = "0x24FF10", Offset = "0x24FF10", VA = "0x253F10", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x1974")]
	[Address(RVA = "0x2504A4", Offset = "0x2504A4", VA = "0x2544A4")]
	private void Exit()
	{
	}

	[Token(Token = "0x1975")]
	[Address(RVA = "0x2503B8", Offset = "0x2503B8", VA = "0x2543B8")]
	private void RestartGame()
	{
	}

	[Token(Token = "0x1976")]
	[Address(RVA = "0x250518", Offset = "0x250518", VA = "0x254518")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x1977")]
	[Address(RVA = "0x2506CC", Offset = "0x2506CC", VA = "0x2546CC", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1978")]
	[Address(RVA = "0x24FE44", Offset = "0x24FE44", VA = "0x253E44")]
	private int GetTotalScore(Player pl)
	{
		return default;
	}

	[Token(Token = "0x1979")]
	[Address(RVA = "0x24FCB0", Offset = "0x24FCB0", VA = "0x253CB0")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
