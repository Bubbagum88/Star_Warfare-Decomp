using System;
using System.Collections.Generic;

public class NetStatisticsUIForCTFTDM : NetStatisticsUIBase
{
	public class UIPlayerScoreIcon : UIPanelX
	{
		public UIImage m_background;

		public UIImage m_flagIcon;

		public UINumeric m_secureFlagsNum;

		public UINumeric m_assistFlagsNum;

		public UINumeric m_killsNum;

		public UINumeric m_scoreNum;

		public UIImage m_ranking;

		public UINumeric m_cashNum;

		public void SetAlpha(float alpha)
		{
		}

		public void SetParentEx()
		{
		}

		public override void Draw()
		{
		}

		public override void Destory()
		{
		}
	}

	private const byte SUBSTATE_SCORE = 0;

	private const byte SUBSTATE_OVER = 1;

	private UIImage secureFlagsTitleImg;

	private UIImage assistFlagsTitleImg;

	private UIImage killsTitleImg;

	private UIImage scoreTitleImg;

	private UIImage rankingTitleImg;

	private UIImage cashTitleImg;

	private byte subState;

	private UIImage nextRoundImg;

	private UINumeric m_waitingTimeNum;

	private static int WAITING_RESTART_TIMER;

	private List<UIPlayerScoreIcon> playerScore;

	private DateTime m_time;

	private bool isRestartedGame;

	private static byte[] RANK_WIN;

	private static byte[] RANK_LOSE;

	public NetStatisticsUIForCTFTDM(UIStateManager stateMgr)
	{
	}

	public override void Init()
	{
	}

	public override void Close()
	{
	}

	public override void Create()
	{
	}

	public void InitBluePlayers()
	{
	}

	public void InitRedPlayers()
	{
	}

	public List<Player> GetPlayers(bool blue)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void Add(UIPlayerScoreIcon playerIcon)
	{
	}

	public override bool Update()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void Exit()
	{
	}

	private void RestartGame()
	{
	}

	private void GotoNextLevel()
	{
	}

	public override void HandleEvent(UIControl control, int command, float wparam, float lparam)
	{
	}

	private int GetTotalScore(Player pl)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public bool Sort(Player pl)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
