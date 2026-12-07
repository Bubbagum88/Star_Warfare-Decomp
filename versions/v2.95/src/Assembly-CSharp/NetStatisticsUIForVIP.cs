using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NetStatisticsUIForVIP : NetStatisticsUIBase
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

		[Token(Token = "0x19BB")]
		[Address(RVA = "0x25869C", Offset = "0x25869C", VA = "0x25C69C")]
		public UIPlayerScoreIcon()
		{
		}

		[Token(Token = "0x19BC")]
		[Address(RVA = "0x258784", Offset = "0x258784", VA = "0x25C784")]
		public void SetAlpha(float alpha)
		{
		}

		[Token(Token = "0x19BD")]
		[Address(RVA = "0x258968", Offset = "0x258968", VA = "0x25C968")]
		public void SetParentEx()
		{
		}

		[Token(Token = "0x19BE")]
		[Address(RVA = "0x2589D8", Offset = "0x2589D8", VA = "0x25C9D8", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x19BF")]
		[Address(RVA = "0x258A90", Offset = "0x258A90", VA = "0x25CA90", Slot = "7")]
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
	private static byte[] RANK_WIN;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] RANK_LOSE;

	[Token(Token = "0x19AB")]
	[Address(RVA = "0x258B44", Offset = "0x258B44", VA = "0x25CB44")]
	public NetStatisticsUIForVIP(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x19AD")]
	[Address(RVA = "0x258CF0", Offset = "0x258CF0", VA = "0x25CCF0", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x19AE")]
	[Address(RVA = "0x258CF4", Offset = "0x258CF4", VA = "0x25CCF4", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x19AF")]
	[Address(RVA = "0x258D30", Offset = "0x258D30", VA = "0x25CD30", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x19B0")]
	[Address(RVA = "0x259CF8", Offset = "0x259CF8", VA = "0x25DCF8")]
	public void InitBluePlayers()
	{
	}

	[Token(Token = "0x19B1")]
	[Address(RVA = "0x25A74C", Offset = "0x25A74C", VA = "0x25E74C")]
	public void InitRedPlayers()
	{
	}

	[Token(Token = "0x19B2")]
	[Address(RVA = "0x25B0EC", Offset = "0x25B0EC", VA = "0x25F0EC")]
	public List<Player> GetPlayers(bool blue)
	{
		return null;
	}

	[Token(Token = "0x19B3")]
	[Address(RVA = "0x25B4D8", Offset = "0x25B4D8", VA = "0x25F4D8")]
	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	[Token(Token = "0x19B4")]
	[Address(RVA = "0x25B508", Offset = "0x25B508", VA = "0x25F508", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x19B5")]
	[Address(RVA = "0x25BA44", Offset = "0x25BA44", VA = "0x25FA44")]
	private void Exit()
	{
	}

	[Token(Token = "0x19B6")]
	[Address(RVA = "0x25B958", Offset = "0x25B958", VA = "0x25F958")]
	private void RestartGame()
	{
	}

	[Token(Token = "0x19B7")]
	[Address(RVA = "0x25BAB8", Offset = "0x25BAB8", VA = "0x25FAB8")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x19B8")]
	[Address(RVA = "0x25BC6C", Offset = "0x25BC6C", VA = "0x25FC6C", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x19B9")]
	[Address(RVA = "0x25B43C", Offset = "0x25B43C", VA = "0x25F43C")]
	private int GetTotalScore(Player pl)
	{
		return default;
	}

	[Token(Token = "0x19BA")]
	[Address(RVA = "0x259B64", Offset = "0x259B64", VA = "0x25DB64")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
