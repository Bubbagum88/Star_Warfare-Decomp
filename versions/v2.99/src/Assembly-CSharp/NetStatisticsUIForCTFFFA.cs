using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000390")]
public class NetStatisticsUIForCTFFFA : NetStatisticsUIBase
{
	[Token(Token = "0x2000391")]
	public class UIPlayerScoreIcon : UIPanelX
	{
		[Token(Token = "0x400176E")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x400176F")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_flagIcon;

		[Token(Token = "0x4001770")]
		[FieldOffset(Offset = "0x44")]
		public UINumeric m_secureFlagsNum;

		[Token(Token = "0x4001771")]
		[FieldOffset(Offset = "0x48")]
		public UINumeric m_assistFlagsNum;

		[Token(Token = "0x4001772")]
		[FieldOffset(Offset = "0x4C")]
		public UINumeric m_killsNum;

		[Token(Token = "0x4001773")]
		[FieldOffset(Offset = "0x50")]
		public UINumeric m_scoreNum;

		[Token(Token = "0x4001774")]
		[FieldOffset(Offset = "0x54")]
		public UIImage m_ranking;

		[Token(Token = "0x4001775")]
		[FieldOffset(Offset = "0x58")]
		public UINumeric m_cashNum;

		[Token(Token = "0x600171D")]
		[Address(RVA = "0x44D41C", Offset = "0x44D41C", VA = "0x44D41C")]
		public UIPlayerScoreIcon()
		{
		}

		[Token(Token = "0x600171E")]
		[Address(RVA = "0x44D688", Offset = "0x44D688", VA = "0x44D688")]
		public void SetAlpha(float alpha)
		{
		}

		[Token(Token = "0x600171F")]
		[Address(RVA = "0x44D998", Offset = "0x44D998", VA = "0x44D998")]
		public void SetParentEx()
		{
		}

		[Token(Token = "0x6001720")]
		[Address(RVA = "0x44E8CC", Offset = "0x44E8CC", VA = "0x44E8CC", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001721")]
		[Address(RVA = "0x44E9FC", Offset = "0x44E9FC", VA = "0x44E9FC", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x400175D")]
	[FieldOffset(Offset = "0x48")]
	private UIImage secureFlagsTitleImg;

	[Token(Token = "0x400175E")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage assistFlagsTitleImg;

	[Token(Token = "0x400175F")]
	[FieldOffset(Offset = "0x50")]
	private UIImage killsTitleImg;

	[Token(Token = "0x4001760")]
	[FieldOffset(Offset = "0x54")]
	private UIImage scoreTitleImg;

	[Token(Token = "0x4001761")]
	[FieldOffset(Offset = "0x58")]
	private UIImage rankingTitleImg;

	[Token(Token = "0x4001762")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage cashTitleImg;

	[Token(Token = "0x4001763")]
	[FieldOffset(Offset = "0x60")]
	private byte subState;

	[Token(Token = "0x4001764")]
	private const byte SUBSTATE_SCORE = 0;

	[Token(Token = "0x4001765")]
	private const byte SUBSTATE_OVER = 1;

	[Token(Token = "0x4001766")]
	[FieldOffset(Offset = "0x64")]
	private UIImage nextRoundImg;

	[Token(Token = "0x4001767")]
	[FieldOffset(Offset = "0x68")]
	private UINumeric m_waitingTimeNum;

	[Token(Token = "0x4001768")]
	[FieldOffset(Offset = "0x0")]
	private static int WAITING_RESTART_TIMER;

	[Token(Token = "0x4001769")]
	[FieldOffset(Offset = "0x6C")]
	private List<UIPlayerScoreIcon> playerScore;

	[Token(Token = "0x400176A")]
	[FieldOffset(Offset = "0x70")]
	private DateTime m_time;

	[Token(Token = "0x400176B")]
	[FieldOffset(Offset = "0x80")]
	private bool isRestartedGame;

	[Token(Token = "0x400176C")]
	[FieldOffset(Offset = "0x4")]
	private static int[] RANK_BONUS;

	[Token(Token = "0x400176D")]
	[FieldOffset(Offset = "0x81")]
	private byte rankId;

	[Token(Token = "0x6001710")]
	[Address(RVA = "0x44ABF8", Offset = "0x44ABF8", VA = "0x44ABF8")]
	public NetStatisticsUIForCTFFFA(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001711")]
	[Address(RVA = "0x44ACB4", Offset = "0x44ACB4", VA = "0x44ACB4", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x6001712")]
	[Address(RVA = "0x44ACB8", Offset = "0x44ACB8", VA = "0x44ACB8", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x6001713")]
	[Address(RVA = "0x44AD5C", Offset = "0x44AD5C", VA = "0x44AD5C", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x6001714")]
	[Address(RVA = "0x44D908", Offset = "0x44D908", VA = "0x44D908")]
	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	[Token(Token = "0x6001715")]
	[Address(RVA = "0x44DAA8", Offset = "0x44DAA8", VA = "0x44DAA8", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x6001716")]
	[Address(RVA = "0x44E3C8", Offset = "0x44E3C8", VA = "0x44E3C8")]
	private void Exit()
	{
	}

	[Token(Token = "0x6001717")]
	[Address(RVA = "0x44E290", Offset = "0x44E290", VA = "0x44E290")]
	private void RestartGame()
	{
	}

	[Token(Token = "0x6001718")]
	[Address(RVA = "0x44E470", Offset = "0x44E470", VA = "0x44E470")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x6001719")]
	[Address(RVA = "0x44E6C8", Offset = "0x44E6C8", VA = "0x44E6C8", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x600171A")]
	[Address(RVA = "0x44D54C", Offset = "0x44D54C", VA = "0x44D54C")]
	private int GetTotalScore(Player pl)
	{
		return default;
	}

	[Token(Token = "0x600171B")]
	[Address(RVA = "0x44D190", Offset = "0x44D190", VA = "0x44D190")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
