using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000397")]
public class NetStatisticsUIForTDM : NetStatisticsUIBase
{
	[Token(Token = "0x2000398")]
	public class UIPlayerScoreIcon : UIPanelX
	{
		[Token(Token = "0x40017E4")]
		[FieldOffset(Offset = "0x3C")]
		public UIImage m_background;

		[Token(Token = "0x40017E5")]
		[FieldOffset(Offset = "0x40")]
		public UIImage m_flagIcon;

		[Token(Token = "0x40017E6")]
		[FieldOffset(Offset = "0x44")]
		public UINumeric m_killsNum;

		[Token(Token = "0x40017E7")]
		[FieldOffset(Offset = "0x48")]
		public UINumeric m_deathNum;

		[Token(Token = "0x40017E8")]
		[FieldOffset(Offset = "0x4C")]
		public UINumeric m_assistsNum;

		[Token(Token = "0x40017E9")]
		[FieldOffset(Offset = "0x50")]
		public UINumeric m_scoreNum;

		[Token(Token = "0x40017EA")]
		[FieldOffset(Offset = "0x54")]
		public UIImage m_ranking;

		[Token(Token = "0x40017EB")]
		[FieldOffset(Offset = "0x58")]
		public UINumeric m_cashNum;

		[Token(Token = "0x6001770")]
		[Address(RVA = "0x2D8FF8", Offset = "0x2D8FF8", VA = "0x2D8FF8")]
		public UIPlayerScoreIcon()
		{
		}

		[Token(Token = "0x6001771")]
		[Address(RVA = "0x2D9128", Offset = "0x2D9128", VA = "0x2D9128")]
		public void SetAlpha(float alpha)
		{
		}

		[Token(Token = "0x6001772")]
		[Address(RVA = "0x2D93A8", Offset = "0x2D93A8", VA = "0x2D93A8")]
		public void SetParentEx()
		{
		}

		[Token(Token = "0x6001773")]
		[Address(RVA = "0x2D94B8", Offset = "0x2D94B8", VA = "0x2D94B8", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x6001774")]
		[Address(RVA = "0x2D95E8", Offset = "0x2D95E8", VA = "0x2D95E8", Slot = "7")]
		public override void Destory()
		{
		}
	}

	[Token(Token = "0x40017D3")]
	[FieldOffset(Offset = "0x48")]
	private UIImage killsTitleImg;

	[Token(Token = "0x40017D4")]
	[FieldOffset(Offset = "0x4C")]
	private UIImage deathsTitleImg;

	[Token(Token = "0x40017D5")]
	[FieldOffset(Offset = "0x50")]
	private UIImage assistsTitleImg;

	[Token(Token = "0x40017D6")]
	[FieldOffset(Offset = "0x54")]
	private UIImage scoreTitleImg;

	[Token(Token = "0x40017D7")]
	[FieldOffset(Offset = "0x58")]
	private UIImage rankingTitleImg;

	[Token(Token = "0x40017D8")]
	[FieldOffset(Offset = "0x5C")]
	private UIImage cashTitleImg;

	[Token(Token = "0x40017D9")]
	[FieldOffset(Offset = "0x60")]
	private byte subState;

	[Token(Token = "0x40017DA")]
	private const byte SUBSTATE_SCORE = 0;

	[Token(Token = "0x40017DB")]
	private const byte SUBSTATE_OVER = 1;

	[Token(Token = "0x40017DC")]
	[FieldOffset(Offset = "0x64")]
	private UIImage nextRoundImg;

	[Token(Token = "0x40017DD")]
	[FieldOffset(Offset = "0x68")]
	private UINumeric m_waitingTimeNum;

	[Token(Token = "0x40017DE")]
	[FieldOffset(Offset = "0x0")]
	private static int WAITING_RESTART_TIMER;

	[Token(Token = "0x40017DF")]
	[FieldOffset(Offset = "0x6C")]
	private List<UIPlayerScoreIcon> playerScore;

	[Token(Token = "0x40017E0")]
	[FieldOffset(Offset = "0x70")]
	private DateTime m_time;

	[Token(Token = "0x40017E1")]
	[FieldOffset(Offset = "0x80")]
	private bool isRestartedGame;

	[Token(Token = "0x40017E2")]
	[FieldOffset(Offset = "0x4")]
	private static byte[] RANK_WIN;

	[Token(Token = "0x40017E3")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] RANK_LOSE;

	[Token(Token = "0x6001760")]
	[Address(RVA = "0x45EED0", Offset = "0x45EED0", VA = "0x45EED0")]
	public NetStatisticsUIForTDM(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x6001761")]
	[Address(RVA = "0x45EF8C", Offset = "0x45EF8C", VA = "0x45EF8C", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x6001762")]
	[Address(RVA = "0x45EF90", Offset = "0x45EF90", VA = "0x45EF90", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x6001763")]
	[Address(RVA = "0x45F034", Offset = "0x45F034", VA = "0x45F034", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x6001764")]
	[Address(RVA = "0x4603CC", Offset = "0x4603CC", VA = "0x4603CC")]
	public void InitBluePlayers()
	{
	}

	[Token(Token = "0x6001765")]
	[Address(RVA = "0x4616CC", Offset = "0x4616CC", VA = "0x4616CC")]
	public void InitRedPlayers()
	{
	}

	[Token(Token = "0x6001766")]
	[Address(RVA = "0x462824", Offset = "0x462824", VA = "0x462824")]
	public List<Player> GetPlayers(bool blue)
	{
		return null;
	}

	[Token(Token = "0x6001767")]
	[Address(RVA = "0x462B64", Offset = "0x462B64", VA = "0x462B64")]
	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	[Token(Token = "0x6001768")]
	[Address(RVA = "0x462BF8", Offset = "0x462BF8", VA = "0x462BF8", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x6001769")]
	[Address(RVA = "0x4634A0", Offset = "0x4634A0", VA = "0x4634A0")]
	private void Exit()
	{
	}

	[Token(Token = "0x600176A")]
	[Address(RVA = "0x463368", Offset = "0x463368", VA = "0x463368")]
	private void RestartGame()
	{
	}

	[Token(Token = "0x600176B")]
	[Address(RVA = "0x463548", Offset = "0x463548", VA = "0x463548")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x600176C")]
	[Address(RVA = "0x4637A0", Offset = "0x4637A0", VA = "0x4637A0", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x600176D")]
	[Address(RVA = "0x462A28", Offset = "0x462A28", VA = "0x462A28")]
	private int GetTotalScore(Player pl)
	{
		return default;
	}

	[Token(Token = "0x600176E")]
	[Address(RVA = "0x460140", Offset = "0x460140", VA = "0x460140")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
