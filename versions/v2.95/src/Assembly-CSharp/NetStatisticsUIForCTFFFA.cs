using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NetStatisticsUIForCTFFFA : NetStatisticsUIBase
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
		public UINumeric m_secureFlagsNum;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		public UINumeric m_assistFlagsNum;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		public UINumeric m_killsNum;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x50")]
		public UINumeric m_scoreNum;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x54")]
		public UIImage m_ranking;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x58")]
		public UINumeric m_cashNum;

		[Token(Token = "0x1953")]
		[Address(RVA = "0x247944", Offset = "0x247944", VA = "0x24B944")]
		public UIPlayerScoreIcon()
		{
		}

		[Token(Token = "0x1954")]
		[Address(RVA = "0x247A2C", Offset = "0x247A2C", VA = "0x24BA2C")]
		public void SetAlpha(float alpha)
		{
		}

		[Token(Token = "0x1955")]
		[Address(RVA = "0x247C10", Offset = "0x247C10", VA = "0x24BC10")]
		public void SetParentEx()
		{
		}

		[Token(Token = "0x1956")]
		[Address(RVA = "0x247C80", Offset = "0x247C80", VA = "0x24BC80", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x1957")]
		[Address(RVA = "0x247D38", Offset = "0x247D38", VA = "0x24BD38", Slot = "7")]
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
	private UIImage secureFlagsTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private UIImage assistFlagsTitleImg;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage killsTitleImg;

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

	[Token(Token = "0x1946")]
	[Address(RVA = "0x247DEC", Offset = "0x247DEC", VA = "0x24BDEC")]
	public NetStatisticsUIForCTFFFA(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1948")]
	[Address(RVA = "0x247F50", Offset = "0x247F50", VA = "0x24BF50", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x1949")]
	[Address(RVA = "0x247F54", Offset = "0x247F54", VA = "0x24BF54", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x194A")]
	[Address(RVA = "0x247F90", Offset = "0x247F90", VA = "0x24BF90", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x194B")]
	[Address(RVA = "0x249C58", Offset = "0x249C58", VA = "0x24DC58")]
	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	[Token(Token = "0x194C")]
	[Address(RVA = "0x249C88", Offset = "0x249C88", VA = "0x24DC88", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x194D")]
	[Address(RVA = "0x24A21C", Offset = "0x24A21C", VA = "0x24E21C")]
	private void Exit()
	{
	}

	[Token(Token = "0x194E")]
	[Address(RVA = "0x24A130", Offset = "0x24A130", VA = "0x24E130")]
	private void RestartGame()
	{
	}

	[Token(Token = "0x194F")]
	[Address(RVA = "0x24A290", Offset = "0x24A290", VA = "0x24E290")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x1950")]
	[Address(RVA = "0x24A444", Offset = "0x24A444", VA = "0x24E444", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1951")]
	[Address(RVA = "0x249BBC", Offset = "0x249BBC", VA = "0x24DBBC")]
	private int GetTotalScore(Player pl)
	{
		return default;
	}

	[Token(Token = "0x1952")]
	[Address(RVA = "0x249A28", Offset = "0x249A28", VA = "0x24DA28")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
