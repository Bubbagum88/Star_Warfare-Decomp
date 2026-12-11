using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000392")]
public class NetStatisticsUIForCTFTDM : NetStatisticsUIBase
{
	[Token(Token = "0x2000393")]
	public class UIPlayerScoreIcon : UIPanelX
	{
		[Token(Token = "0x4001787")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x4001788")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_flagIcon;

		[Token(Token = "0x4001789")]
		[FieldOffset(Offset = "0x44")]
		public UINumeric m_secureFlagsNum;

		[Token(Token = "0x400178A")]
		[FieldOffset(Offset = "0x48")]
		public UINumeric m_assistFlagsNum;

		[Token(Token = "0x400178B")]
		[FieldOffset(Offset = "0x4C")]
		public UINumeric m_killsNum;

		[Token(Token = "0x400178C")]
		[FieldOffset(Offset = "0x50")]
		public UINumeric m_scoreNum;

		[Token(Token = "0x400178D")]
		[FieldOffset(Offset = "0x54")]
		public UIImage m_ranking;

		[Token(Token = "0x400178E")]
		[FieldOffset(Offset = "0x58")]
		public UINumeric m_cashNum;

		[Token(Token = "0x6001732")]
		[Address(RVA = "0x45263C", Offset = "0x45263C", VA = "0x45263C")]
		public UIPlayerScoreIcon()
		{
		}

		[Token(Token = "0x6001733")]
		[Address(RVA = "0x4528A8", Offset = "0x4528A8", VA = "0x4528A8")]
		public void SetAlpha(float alpha)
		{
		}

		[Token(Token = "0x6001734")]
		[Address(RVA = "0x452BB8", Offset = "0x452BB8", VA = "0x452BB8")]
		public void SetParentEx()
		{
		}

		[Token(Token = "0x6001735")]
		[Address(RVA = "0x453B38", Offset = "0x453B38", VA = "0x453B38", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001736")]
		[Address(RVA = "0x453C68", Offset = "0x453C68", VA = "0x453C68", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x4001776")]
	[FieldOffset(Offset = "0x48")]
	private UIImage secureFlagsTitleImg;

	[Token(Token = "0x4001777")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage assistFlagsTitleImg;

	[Token(Token = "0x4001778")]
	[FieldOffset(Offset = "0x50")]
	private UIImage killsTitleImg;

	[Token(Token = "0x4001779")]
	[FieldOffset(Offset = "0x54")]
	private UIImage scoreTitleImg;

	[Token(Token = "0x400177A")]
	[FieldOffset(Offset = "0x58")]
	private UIImage rankingTitleImg;

	[Token(Token = "0x400177B")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage cashTitleImg;

	[Token(Token = "0x400177C")]
	[FieldOffset(Offset = "0x60")]
	private byte subState;

	[Token(Token = "0x400177D")]
	private const byte SUBSTATE_SCORE = 0;

	[Token(Token = "0x400177E")]
	private const byte SUBSTATE_OVER = 1;

	[Token(Token = "0x400177F")]
	[FieldOffset(Offset = "0x64")]
	private UIImage nextRoundImg;

	[Token(Token = "0x4001780")]
	[FieldOffset(Offset = "0x68")]
	private UINumeric m_waitingTimeNum;

	[Token(Token = "0x4001781")]
	[FieldOffset(Offset = "0x0")]
	private static int WAITING_RESTART_TIMER;

	[Token(Token = "0x4001782")]
	[FieldOffset(Offset = "0x6C")]
	private List<UIPlayerScoreIcon> playerScore;

	[Token(Token = "0x4001783")]
	[FieldOffset(Offset = "0x70")]
	private DateTime m_time;

	[Token(Token = "0x4001784")]
	[FieldOffset(Offset = "0x80")]
	private bool isRestartedGame;

	[Token(Token = "0x4001785")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] RANK_WIN;

	[Token(Token = "0x4001786")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] RANK_LOSE;

	[Token(Token = "0x6001722")]
	[Address(RVA = "0x44EAF4", Offset = "0x44EAF4", VA = "0x44EAF4")]
	public NetStatisticsUIForCTFTDM(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001723")]
	[Address(RVA = "0x44EBB0", Offset = "0x44EBB0", VA = "0x44EBB0", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x6001724")]
	[Address(RVA = "0x44EBB4", Offset = "0x44EBB4", VA = "0x44EBB4", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x6001725")]
	[Address(RVA = "0x44EC58", Offset = "0x44EC58", VA = "0x44EC58", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x6001726")]
	[Address(RVA = "0x44FFF0", Offset = "0x44FFF0", VA = "0x44FFF0")]
	public void InitBluePlayers()
	{
	}

	[Token(Token = "0x6001727")]
	[Address(RVA = "0x4512E8", Offset = "0x4512E8", VA = "0x4512E8")]
	public void InitRedPlayers()
	{
	}

	[Token(Token = "0x6001728")]
	[Address(RVA = "0x452438", Offset = "0x452438", VA = "0x452438")]
	public List<Player> GetPlayers(bool blue)
	{
		return null;
	}

	[Token(Token = "0x6001729")]
	[Address(RVA = "0x452B28", Offset = "0x452B28", VA = "0x452B28")]
	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	[Token(Token = "0x600172A")]
	[Address(RVA = "0x452CC8", Offset = "0x452CC8", VA = "0x452CC8", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x600172B")]
	[Address(RVA = "0x453570", Offset = "0x453570", VA = "0x453570")]
	private void Exit()
	{
	}

	[Token(Token = "0x600172C")]
	[Address(RVA = "0x453438", Offset = "0x453438", VA = "0x453438")]
	private void RestartGame()
	{
	}

	[Token(Token = "0x600172D")]
	[Address(RVA = "0x453618", Offset = "0x453618", VA = "0x453618")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x600172E")]
	[Address(RVA = "0x453870", Offset = "0x453870", VA = "0x453870", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x600172F")]
	[Address(RVA = "0x45276C", Offset = "0x45276C", VA = "0x45276C")]
	private int GetTotalScore(Player pl)
	{
		return default;
	}

	[Token(Token = "0x6001730")]
	[Address(RVA = "0x44FD64", Offset = "0x44FD64", VA = "0x44FD64")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
