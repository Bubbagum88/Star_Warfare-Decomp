using System.Runtime.CompilerServices;

public class PlayerVSStatistics
{
	public const int SCORE_PER_KILL_IN_FFA = 50;

	public const int SCORE_PER_KILL_IN_TDM = 40;

	public const int SCORE_PER_KILL_VIP_IN_VIP = 150;

	public const int SCORE_PER_SECURE_VIP_IN_VIP = 100;

	public const int SCORE_PER_KILL_IN_CTF_TDM = 50;

	public const int SCORE_PER_FLAGS_IN_CTF_TDM = 100;

	public const int SCORE_PER_ASSIST_FLAGS_IN_CTF_TDM = 16;

	public const int SCORE_PER_KILL_IN_CTF_FFA = 50;

	public const int SCORE_PER_FLAGS_IN_CTF_FFA = 100;

	public const int SCORE_PER_ASSIST_FLAGS_IN_CTF_FFA = 20;

	protected float lastKillTime;

	protected float COMBO_INTERVAL;

	public int Kills
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int Death
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int Assist
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int Score
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int Bonus
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int Combo
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int TotalCombo
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int PlayerHit
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int CashReward
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int SecureFlags
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int AssistFlags
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int VIPAssist
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public int CMIGiftHit
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public void MakeCombo()
	{
	}

	public void AddKillScore()
	{
	}

	public void AddSecureFlagScore()
	{
	}

	public void AddKillVIPScore()
	{
	}

	public void AddSecureVIPScore()
	{
	}

	public void AddHitItemScore(int score)
	{
	}

	public void UpdateCashReward()
	{
	}

	public void CalculateBonus(Mode mode, bool win)
	{
	}

	public void ClearAll()
	{
	}

	public void UpdateCombo()
	{
	}
}
