using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NetStatisticsUIForCMI : NetStatisticsUIBase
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

		[Token(Token = "0x1941")]
		[Address(RVA = "0x244298", Offset = "0x244298", VA = "0x248298")]
		public UIPlayerScoreIcon()
		{
		}

		[Token(Token = "0x1942")]
		[Address(RVA = "0x244380", Offset = "0x244380", VA = "0x248380")]
		public void SetAlpha(float alpha)
		{
		}

		[Token(Token = "0x1943")]
		[Address(RVA = "0x244564", Offset = "0x244564", VA = "0x248564")]
		public void SetParentEx()
		{
		}

		[Token(Token = "0x1944")]
		[Address(RVA = "0x2445D4", Offset = "0x2445D4", VA = "0x2485D4", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1945")]
		[Address(RVA = "0x24468C", Offset = "0x24468C", VA = "0x24868C", Slot = "7")]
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

	[Token(Token = "0x1931")]
	[Address(RVA = "0x244740", Offset = "0x244740", VA = "0x248740")]
	public NetStatisticsUIForCMI(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1933")]
	[Address(RVA = "0x2448EC", Offset = "0x2448EC", VA = "0x2488EC", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x1934")]
	[Address(RVA = "0x2448F0", Offset = "0x2448F0", VA = "0x2488F0", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x1935")]
	[Address(RVA = "0x24492C", Offset = "0x24492C", VA = "0x24892C", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x1936")]
	[Address(RVA = "0x2458F4", Offset = "0x2458F4", VA = "0x2498F4")]
	public void InitBluePlayers()
	{
	}

	[Token(Token = "0x1937")]
	[Address(RVA = "0x246348", Offset = "0x246348", VA = "0x24A348")]
	public void InitRedPlayers()
	{
	}

	[Token(Token = "0x1938")]
	[Address(RVA = "0x246CE8", Offset = "0x246CE8", VA = "0x24ACE8")]
	public List<Player> GetPlayers(bool blue)
	{
		return null;
	}

	[Token(Token = "0x1939")]
	[Address(RVA = "0x2470D4", Offset = "0x2470D4", VA = "0x24B0D4")]
	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	[Token(Token = "0x193A")]
	[Address(RVA = "0x247104", Offset = "0x247104", VA = "0x24B104", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x193B")]
	[Address(RVA = "0x247640", Offset = "0x247640", VA = "0x24B640")]
	private void Exit()
	{
	}

	[Token(Token = "0x193C")]
	[Address(RVA = "0x247554", Offset = "0x247554", VA = "0x24B554")]
	private void RestartGame()
	{
	}

	[Token(Token = "0x193D")]
	[Address(RVA = "0x2476B4", Offset = "0x2476B4", VA = "0x24B6B4")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x193E")]
	[Address(RVA = "0x247868", Offset = "0x247868", VA = "0x24B868", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x193F")]
	[Address(RVA = "0x247038", Offset = "0x247038", VA = "0x24B038")]
	private int GetTotalScore(Player pl)
	{
		return default;
	}

	[Token(Token = "0x1940")]
	[Address(RVA = "0x245760", Offset = "0x245760", VA = "0x249760")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
