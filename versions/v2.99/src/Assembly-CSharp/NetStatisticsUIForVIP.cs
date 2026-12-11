using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000399")]
public class NetStatisticsUIForVIP : NetStatisticsUIBase
{
	[Token(Token = "0x200039A")]
	public class UIPlayerScoreIcon : UIPanelX
	{
		[Token(Token = "0x40017FD")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x40017FE")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_flagIcon;

		[Token(Token = "0x40017FF")]
		[FieldOffset(Offset = "0x44")]
		public UINumeric m_killsNum;

		[Token(Token = "0x4001800")]
		[FieldOffset(Offset = "0x48")]
		public UINumeric m_deathNum;

		[Token(Token = "0x4001801")]
		[FieldOffset(Offset = "0x4C")]
		public UINumeric m_assistsNum;

		[Token(Token = "0x4001802")]
		[FieldOffset(Offset = "0x50")]
		public UINumeric m_scoreNum;

		[Token(Token = "0x4001803")]
		[FieldOffset(Offset = "0x54")]
		public UIImage m_ranking;

		[Token(Token = "0x4001804")]
		[FieldOffset(Offset = "0x58")]
		public UINumeric m_cashNum;

		[Token(Token = "0x6001785")]
		[Address(RVA = "0x2DD1B0", Offset = "0x2DD1B0", VA = "0x2DD1B0")]
		public UIPlayerScoreIcon()
		{
		}

		[Token(Token = "0x6001786")]
		[Address(RVA = "0x2DD40C", Offset = "0x2DD40C", VA = "0x2DD40C")]
		public void SetAlpha(float alpha)
		{
		}

		[Token(Token = "0x6001787")]
		[Address(RVA = "0x2DD71C", Offset = "0x2DD71C", VA = "0x2DD71C")]
		public void SetParentEx()
		{
		}

		[Token(Token = "0x6001788")]
		[Address(RVA = "0x2DE71C", Offset = "0x2DE71C", VA = "0x2DE71C", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001789")]
		[Address(RVA = "0x2DE84C", Offset = "0x2DE84C", VA = "0x2DE84C", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x40017EC")]
	[FieldOffset(Offset = "0x48")]
	private UIImage killsTitleImg;

	[Token(Token = "0x40017ED")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage deathsTitleImg;

	[Token(Token = "0x40017EE")]
	[FieldOffset(Offset = "0x50")]
	private UIImage assistsTitleImg;

	[Token(Token = "0x40017EF")]
	[FieldOffset(Offset = "0x54")]
	private UIImage scoreTitleImg;

	[Token(Token = "0x40017F0")]
	[FieldOffset(Offset = "0x58")]
	private UIImage rankingTitleImg;

	[Token(Token = "0x40017F1")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage cashTitleImg;

	[Token(Token = "0x40017F2")]
	[FieldOffset(Offset = "0x60")]
	private byte subState;

	[Token(Token = "0x40017F3")]
	private const byte SUBSTATE_SCORE = 0;

	[Token(Token = "0x40017F4")]
	private const byte SUBSTATE_OVER = 1;

	[Token(Token = "0x40017F5")]
	[FieldOffset(Offset = "0x64")]
	private UIImage nextRoundImg;

	[Token(Token = "0x40017F6")]
	[FieldOffset(Offset = "0x68")]
	private UINumeric m_waitingTimeNum;

	[Token(Token = "0x40017F7")]
	[FieldOffset(Offset = "0x0")]
	private static int WAITING_RESTART_TIMER;

	[Token(Token = "0x40017F8")]
	[FieldOffset(Offset = "0x6C")]
	private List<UIPlayerScoreIcon> playerScore;

	[Token(Token = "0x40017F9")]
	[FieldOffset(Offset = "0x70")]
	private DateTime m_time;

	[Token(Token = "0x40017FA")]
	[FieldOffset(Offset = "0x80")]
	private bool isRestartedGame;

	[Token(Token = "0x40017FB")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] RANK_WIN;

	[Token(Token = "0x40017FC")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] RANK_LOSE;

	[Token(Token = "0x6001775")]
	[Address(RVA = "0x2D96E0", Offset = "0x2D96E0", VA = "0x2D96E0")]
	public NetStatisticsUIForVIP(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001776")]
	[Address(RVA = "0x2D97A0", Offset = "0x2D97A0", VA = "0x2D97A0", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x6001777")]
	[Address(RVA = "0x2D97A8", Offset = "0x2D97A8", VA = "0x2D97A8", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x6001778")]
	[Address(RVA = "0x2D9850", Offset = "0x2D9850", VA = "0x2D9850", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x6001779")]
	[Address(RVA = "0x2DABE0", Offset = "0x2DABE0", VA = "0x2DABE0")]
	public void InitBluePlayers()
	{
	}

	[Token(Token = "0x600177A")]
	[Address(RVA = "0x2DBEA4", Offset = "0x2DBEA4", VA = "0x2DBEA4")]
	public void InitRedPlayers()
	{
	}

	[Token(Token = "0x600177B")]
	[Address(RVA = "0x2DCFBC", Offset = "0x2DCFBC", VA = "0x2DCFBC")]
	public List<Player> GetPlayers(bool blue)
	{
		return null;
	}

	[Token(Token = "0x600177C")]
	[Address(RVA = "0x2DD68C", Offset = "0x2DD68C", VA = "0x2DD68C")]
	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	[Token(Token = "0x600177D")]
	[Address(RVA = "0x2DD82C", Offset = "0x2DD82C", VA = "0x2DD82C", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x600177E")]
	[Address(RVA = "0x2DE0B8", Offset = "0x2DE0B8", VA = "0x2DE0B8")]
	private void Exit()
	{
	}

	[Token(Token = "0x600177F")]
	[Address(RVA = "0x2DDF84", Offset = "0x2DDF84", VA = "0x2DDF84")]
	private void RestartGame()
	{
	}

	[Token(Token = "0x6001780")]
	[Address(RVA = "0x2DE160", Offset = "0x2DE160", VA = "0x2DE160")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x6001781")]
	[Address(RVA = "0x2DE430", Offset = "0x2DE430", VA = "0x2DE430", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x6001782")]
	[Address(RVA = "0x2DD2E8", Offset = "0x2DD2E8", VA = "0x2DD2E8")]
	private int GetTotalScore(Player pl)
	{
		return default;
	}

	[Token(Token = "0x6001783")]
	[Address(RVA = "0x2DA954", Offset = "0x2DA954", VA = "0x2DA954")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
