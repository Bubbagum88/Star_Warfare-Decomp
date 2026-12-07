using System;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class NetStatisticsUIForCTFTDM : NetStatisticsUIBase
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

		[Token(Token = "0x1968")]
		[Address(RVA = "0x24A520", Offset = "0x24A520", VA = "0x24E520")]
		public UIPlayerScoreIcon()
		{
		}

		[Token(Token = "0x1969")]
		[Address(RVA = "0x24A608", Offset = "0x24A608", VA = "0x24E608")]
		public void SetAlpha(float alpha)
		{
		}

		[Token(Token = "0x196A")]
		[Address(RVA = "0x24A7EC", Offset = "0x24A7EC", VA = "0x24E7EC")]
		public void SetParentEx()
		{
		}

		[Token(Token = "0x196B")]
		[Address(RVA = "0x24A85C", Offset = "0x24A85C", VA = "0x24E85C", Slot = "5")]
		public override void Draw()
		{
		}

		[Token(Token = "0x196C")]
		[Address(RVA = "0x24A914", Offset = "0x24A914", VA = "0x24E914", Slot = "7")]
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
	private static byte[] RANK_WIN;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private static byte[] RANK_LOSE;

	[Token(Token = "0x1958")]
	[Address(RVA = "0x24A9C8", Offset = "0x24A9C8", VA = "0x24E9C8")]
	public NetStatisticsUIForCTFTDM(UIStateManager stateMgr)
	{
	}

	[Token(Token = "0x195A")]
	[Address(RVA = "0x24AB74", Offset = "0x24AB74", VA = "0x24EB74", Slot = "8")]
	public override void Init()
	{
	}

	[Token(Token = "0x195B")]
	[Address(RVA = "0x24AB78", Offset = "0x24AB78", VA = "0x24EB78", Slot = "9")]
	public override void Close()
	{
	}

	[Token(Token = "0x195C")]
	[Address(RVA = "0x24ABB4", Offset = "0x24ABB4", VA = "0x24EBB4", Slot = "10")]
	public override void Create()
	{
	}

	[Token(Token = "0x195D")]
	[Address(RVA = "0x24BB7C", Offset = "0x24BB7C", VA = "0x24FB7C")]
	public void InitBluePlayers()
	{
	}

	[Token(Token = "0x195E")]
	[Address(RVA = "0x24C5D0", Offset = "0x24C5D0", VA = "0x2505D0")]
	public void InitRedPlayers()
	{
	}

	[Token(Token = "0x195F")]
	[Address(RVA = "0x24CF70", Offset = "0x24CF70", VA = "0x250F70")]
	public List<Player> GetPlayers(bool blue)
	{
		return null;
	}

	[Token(Token = "0x1960")]
	[Address(RVA = "0x24D35C", Offset = "0x24D35C", VA = "0x25135C")]
	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	[Token(Token = "0x1961")]
	[Address(RVA = "0x24D38C", Offset = "0x24D38C", VA = "0x25138C", Slot = "11")]
	public override bool Update()
	{
		return default;
	}

	[Token(Token = "0x1962")]
	[Address(RVA = "0x24D8C8", Offset = "0x24D8C8", VA = "0x2518C8")]
	private void Exit()
	{
	}

	[Token(Token = "0x1963")]
	[Address(RVA = "0x24D7DC", Offset = "0x24D7DC", VA = "0x2517DC")]
	private void RestartGame()
	{
	}

	[Token(Token = "0x1964")]
	[Address(RVA = "0x24D93C", Offset = "0x24D93C", VA = "0x25193C")]
	private void GotoNextLevel()
	{
	}

	[Token(Token = "0x1965")]
	[Address(RVA = "0x24DAF0", Offset = "0x24DAF0", VA = "0x251AF0", Slot = "12")]
	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	[Token(Token = "0x1966")]
	[Address(RVA = "0x24D2C0", Offset = "0x24D2C0", VA = "0x2512C0")]
	private int GetTotalScore(Player pl)
	{
		return default;
	}

	[Token(Token = "0x1967")]
	[Address(RVA = "0x24B9E8", Offset = "0x24B9E8", VA = "0x24F9E8")]
	public bool Sort(Player pl)
	{
		return default;
	}
}
