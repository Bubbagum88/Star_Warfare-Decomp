using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NetStatisticsUIForTDM : NetStatisticsUIBase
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

		[Token(Token = "0x19A6")]
		[Address(RVA = "0x254FF0", Offset = "0x254FF0", VA = "0x258FF0")]
		public UIPlayerScoreIcon()
		{
		}

		[Token(Token = "0x19A7")]
		[Address(RVA = "0x2550D8", Offset = "0x2550D8", VA = "0x2590D8")]
		public void SetAlpha(float alpha)
		{
		}

		[Token(Token = "0x19A8")]
		[Address(RVA = "0x2552BC", Offset = "0x2552BC", VA = "0x2592BC")]
		public void SetParentEx()
		{
		}

		[Token(Token = "0x19A9")]
		[Address(RVA = "0x25532C", Offset = "0x25532C", VA = "0x25932C", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x19AA")]
		[Address(RVA = "0x2553E4", Offset = "0x2553E4", VA = "0x2593E4", Slot = "7")]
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

	[Token(Token = "0x1996")]
	[Address(RVA = "0x255498", Offset = "0x255498", VA = "0x259498")]
	public NetStatisticsUIForTDM(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x1998")]
	[Address(RVA = "0x255644", Offset = "0x255644", VA = "0x259644", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x1999")]
	[Address(RVA = "0x255648", Offset = "0x255648", VA = "0x259648", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x199A")]
	[Address(RVA = "0x255684", Offset = "0x255684", VA = "0x259684", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x199B")]
	[Address(RVA = "0x25664C", Offset = "0x25664C", VA = "0x25A64C")]
	public void InitBluePlayers()
	{
	}

	[Token(Token = "0x199C")]
	[Address(RVA = "0x2570A0", Offset = "0x2570A0", VA = "0x25B0A0")]
	public void InitRedPlayers()
	{
	}

	[Token(Token = "0x199D")]
	[Address(RVA = "0x257A40", Offset = "0x257A40", VA = "0x25BA40")]
	public List<Player> GetPlayers(bool blue)
	{
		return null;
	}

	[Token(Token = "0x199E")]
	[Address(RVA = "0x257E2C", Offset = "0x257E2C", VA = "0x25BE2C")]
	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	[Token(Token = "0x199F")]
	[Address(RVA = "0x257E5C", Offset = "0x257E5C", VA = "0x25BE5C", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x19A0")]
	[Address(RVA = "0x258398", Offset = "0x258398", VA = "0x25C398")]
	private void Exit()
	{
	}

	[Token(Token = "0x19A1")]
	[Address(RVA = "0x2582AC", Offset = "0x2582AC", VA = "0x25C2AC")]
	private void RestartGame()
	{
	}

	[Token(Token = "0x19A2")]
	[Address(RVA = "0x25840C", Offset = "0x25840C", VA = "0x25C40C")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x19A3")]
	[Address(RVA = "0x2585C0", Offset = "0x2585C0", VA = "0x25C5C0", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x19A4")]
	[Address(RVA = "0x257D90", Offset = "0x257D90", VA = "0x25BD90")]
	private int GetTotalScore(Player pl)
	{
		return default;
	}

	[Token(Token = "0x19A5")]
	[Address(RVA = "0x2564B8", Offset = "0x2564B8", VA = "0x25A4B8")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
