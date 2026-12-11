using Il2CppDummyDll;

[Token(Token = "0x20000D8")]
public class PlayerVSStatistics
{
	[Token(Token = "0x4000565")]
	public const int SCORE_PER_KILL_IN_FFA = 50;

	[Token(Token = "0x4000566")]
	public const int SCORE_PER_KILL_IN_TDM = 40;

	[Token(Token = "0x4000567")]
	public const int SCORE_PER_KILL_VIP_IN_VIP = 150;

	[Token(Token = "0x4000568")]
	public const int SCORE_PER_SECURE_VIP_IN_VIP = 100;

	[Token(Token = "0x4000569")]
	public const int SCORE_PER_KILL_IN_CTF_TDM = 50;

	[Token(Token = "0x400056A")]
	public const int SCORE_PER_FLAGS_IN_CTF_TDM = 100;

	[Token(Token = "0x400056B")]
	public const int SCORE_PER_ASSIST_FLAGS_IN_CTF_TDM = 16;

	[Token(Token = "0x400056C")]
	public const int SCORE_PER_KILL_IN_CTF_FFA = 50;

	[Token(Token = "0x400056D")]
	public const int SCORE_PER_FLAGS_IN_CTF_FFA = 100;

	[Token(Token = "0x400056E")]
	public const int SCORE_PER_ASSIST_FLAGS_IN_CTF_FFA = 20;

	[Token(Token = "0x400057C")]
	[FieldOffset(Offset = "0x3C")]
	protected float lastKillTime;

	[Token(Token = "0x400057D")]
	[FieldOffset(Offset = "0x40")]
	protected float COMBO_INTERVAL;

	[Token(Token = "0x170000F4")]
	[field: Token(Token = "0x400056F")]
	[field: FieldOffset(Offset = "0x8")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7970", Offset = "0x3C7970")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7970", Offset = "0x3C7970")]
	public int Kills
	{
		[Token(Token = "0x60005EE")]
		[Address(RVA = "0x313814", Offset = "0x313814", VA = "0x313814")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7C14", Offset = "0x3C7C14")]
		get
		{
			return default;
		}
		[Token(Token = "0x60005EF")]
		[Address(RVA = "0x31381C", Offset = "0x31381C", VA = "0x31381C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7C24", Offset = "0x3C7C24")]
		set
		{
		}
	}

	[Token(Token = "0x170000F5")]
	[field: Token(Token = "0x4000570")]
	[field: FieldOffset(Offset = "0xC")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C79A4", Offset = "0x3C79A4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C79A4", Offset = "0x3C79A4")]
	public int Death
	{
		[Token(Token = "0x60005F0")]
		[Address(RVA = "0x313ADC", Offset = "0x313ADC", VA = "0x313ADC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7C34", Offset = "0x3C7C34")]
		get
		{
			return default;
		}
		[Token(Token = "0x60005F1")]
		[Address(RVA = "0x313AE4", Offset = "0x313AE4", VA = "0x313AE4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7C44", Offset = "0x3C7C44")]
		set
		{
		}
	}

	[Token(Token = "0x170000F6")]
	[field: Token(Token = "0x4000571")]
	[field: FieldOffset(Offset = "0x10")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C79D8", Offset = "0x3C79D8")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C79D8", Offset = "0x3C79D8")]
	public int Assist
	{
		[Token(Token = "0x60005F2")]
		[Address(RVA = "0x313ABC", Offset = "0x313ABC", VA = "0x313ABC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7C54", Offset = "0x3C7C54")]
		get
		{
			return default;
		}
		[Token(Token = "0x60005F3")]
		[Address(RVA = "0x313AC4", Offset = "0x313AC4", VA = "0x313AC4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7C64", Offset = "0x3C7C64")]
		set
		{
		}
	}

	[Token(Token = "0x170000F7")]
	[field: Token(Token = "0x4000572")]
	[field: FieldOffset(Offset = "0x14")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7A0C", Offset = "0x3C7A0C")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7A0C", Offset = "0x3C7A0C")]
	public int Score
	{
		[Token(Token = "0x60005F4")]
		[Address(RVA = "0x31A45C", Offset = "0x31A45C", VA = "0x31A45C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7C74", Offset = "0x3C7C74")]
		get
		{
			return default;
		}
		[Token(Token = "0x60005F5")]
		[Address(RVA = "0x31A464", Offset = "0x31A464", VA = "0x31A464")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7C84", Offset = "0x3C7C84")]
		set
		{
		}
	}

	[Token(Token = "0x170000F8")]
	[field: Token(Token = "0x4000573")]
	[field: FieldOffset(Offset = "0x18")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7A40", Offset = "0x3C7A40")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7A40", Offset = "0x3C7A40")]
	public int Bonus
	{
		[Token(Token = "0x60005F6")]
		[Address(RVA = "0x31A46C", Offset = "0x31A46C", VA = "0x31A46C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7C94", Offset = "0x3C7C94")]
		get
		{
			return default;
		}
		[Token(Token = "0x60005F7")]
		[Address(RVA = "0x31A474", Offset = "0x31A474", VA = "0x31A474")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7CA4", Offset = "0x3C7CA4")]
		set
		{
		}
	}

	[Token(Token = "0x170000F9")]
	[field: Token(Token = "0x4000574")]
	[field: FieldOffset(Offset = "0x1C")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7A74", Offset = "0x3C7A74")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7A74", Offset = "0x3C7A74")]
	public int Combo
	{
		[Token(Token = "0x60005F8")]
		[Address(RVA = "0x31A47C", Offset = "0x31A47C", VA = "0x31A47C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7CB4", Offset = "0x3C7CB4")]
		get
		{
			return default;
		}
		[Token(Token = "0x60005F9")]
		[Address(RVA = "0x31A484", Offset = "0x31A484", VA = "0x31A484")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7CC4", Offset = "0x3C7CC4")]
		set
		{
		}
	}

	[Token(Token = "0x170000FA")]
	[field: Token(Token = "0x4000575")]
	[field: FieldOffset(Offset = "0x20")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7AA8", Offset = "0x3C7AA8")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7AA8", Offset = "0x3C7AA8")]
	public int TotalCombo
	{
		[Token(Token = "0x60005FA")]
		[Address(RVA = "0x31A48C", Offset = "0x31A48C", VA = "0x31A48C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7CD4", Offset = "0x3C7CD4")]
		get
		{
			return default;
		}
		[Token(Token = "0x60005FB")]
		[Address(RVA = "0x31A494", Offset = "0x31A494", VA = "0x31A494")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7CE4", Offset = "0x3C7CE4")]
		set
		{
		}
	}

	[Token(Token = "0x170000FB")]
	[field: Token(Token = "0x4000576")]
	[field: FieldOffset(Offset = "0x24")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7ADC", Offset = "0x3C7ADC")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7ADC", Offset = "0x3C7ADC")]
	public int PlayerHit
	{
		[Token(Token = "0x60005FC")]
		[Address(RVA = "0x313ACC", Offset = "0x313ACC", VA = "0x313ACC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7CF4", Offset = "0x3C7CF4")]
		get
		{
			return default;
		}
		[Token(Token = "0x60005FD")]
		[Address(RVA = "0x313AD4", Offset = "0x313AD4", VA = "0x313AD4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7D04", Offset = "0x3C7D04")]
		set
		{
		}
	}

	[Token(Token = "0x170000FC")]
	[field: Token(Token = "0x4000577")]
	[field: FieldOffset(Offset = "0x28")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7B10", Offset = "0x3C7B10")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7B10", Offset = "0x3C7B10")]
	public int CashReward
	{
		[Token(Token = "0x60005FE")]
		[Address(RVA = "0x31A49C", Offset = "0x31A49C", VA = "0x31A49C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7D14", Offset = "0x3C7D14")]
		get
		{
			return default;
		}
		[Token(Token = "0x60005FF")]
		[Address(RVA = "0x31A4A4", Offset = "0x31A4A4", VA = "0x31A4A4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7D24", Offset = "0x3C7D24")]
		set
		{
		}
	}

	[Token(Token = "0x170000FD")]
	[field: Token(Token = "0x4000578")]
	[field: FieldOffset(Offset = "0x2C")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7B44", Offset = "0x3C7B44")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7B44", Offset = "0x3C7B44")]
	public int SecureFlags
	{
		[Token(Token = "0x6000600")]
		[Address(RVA = "0x31A4AC", Offset = "0x31A4AC", VA = "0x31A4AC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7D34", Offset = "0x3C7D34")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000601")]
		[Address(RVA = "0x31A4B4", Offset = "0x31A4B4", VA = "0x31A4B4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7D44", Offset = "0x3C7D44")]
		set
		{
		}
	}

	[Token(Token = "0x170000FE")]
	[field: Token(Token = "0x4000579")]
	[field: FieldOffset(Offset = "0x30")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7B78", Offset = "0x3C7B78")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7B78", Offset = "0x3C7B78")]
	public int AssistFlags
	{
		[Token(Token = "0x6000602")]
		[Address(RVA = "0x31A4BC", Offset = "0x31A4BC", VA = "0x31A4BC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7D54", Offset = "0x3C7D54")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000603")]
		[Address(RVA = "0x31A4C4", Offset = "0x31A4C4", VA = "0x31A4C4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7D64", Offset = "0x3C7D64")]
		set
		{
		}
	}

	[Token(Token = "0x170000FF")]
	[field: Token(Token = "0x400057A")]
	[field: FieldOffset(Offset = "0x34")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7BAC", Offset = "0x3C7BAC")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7BAC", Offset = "0x3C7BAC")]
	public int VIPAssist
	{
		[Token(Token = "0x6000604")]
		[Address(RVA = "0x313A9C", Offset = "0x313A9C", VA = "0x313A9C")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7D74", Offset = "0x3C7D74")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000605")]
		[Address(RVA = "0x313AA4", Offset = "0x313AA4", VA = "0x313AA4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7D84", Offset = "0x3C7D84")]
		set
		{
		}
	}

	[Token(Token = "0x17000100")]
	[field: Token(Token = "0x400057B")]
	[field: FieldOffset(Offset = "0x38")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7BE0", Offset = "0x3C7BE0")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7BE0", Offset = "0x3C7BE0")]
	public int CMIGiftHit
	{
		[Token(Token = "0x6000606")]
		[Address(RVA = "0x3108F0", Offset = "0x3108F0", VA = "0x3108F0")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7D94", Offset = "0x3C7D94")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000607")]
		[Address(RVA = "0x3108F8", Offset = "0x3108F8", VA = "0x3108F8")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7DA4", Offset = "0x3C7DA4")]
		set
		{
		}
	}

	[Token(Token = "0x60005ED")]
	[Address(RVA = "0x31A448", Offset = "0x31A448", VA = "0x31A448")]
	public PlayerVSStatistics()
	{
	}

	[Token(Token = "0x6000608")]
	[Address(RVA = "0x313824", Offset = "0x313824", VA = "0x313824")]
	public void MakeCombo()
	{
	}

	[Token(Token = "0x6000609")]
	[Address(RVA = "0x31385C", Offset = "0x31385C", VA = "0x31385C")]
	public void AddKillScore()
	{
	}

	[Token(Token = "0x600060A")]
	[Address(RVA = "0x31A4CC", Offset = "0x31A4CC", VA = "0x31A4CC")]
	public void AddSecureFlagScore()
	{
	}

	[Token(Token = "0x600060B")]
	[Address(RVA = "0x313AAC", Offset = "0x313AAC", VA = "0x313AAC")]
	public void AddKillVIPScore()
	{
	}

	[Token(Token = "0x600060C")]
	[Address(RVA = "0x31A614", Offset = "0x31A614", VA = "0x31A614")]
	public void AddSecureVIPScore()
	{
	}

	[Token(Token = "0x600060D")]
	[Address(RVA = "0x3108E0", Offset = "0x3108E0", VA = "0x3108E0")]
	public void AddHitItemScore(int score)
	{
	}

	[Token(Token = "0x600060E")]
	[Address(RVA = "0x310900", Offset = "0x310900", VA = "0x310900")]
	public void UpdateCashReward()
	{
	}

	[Token(Token = "0x600060F")]
	[Address(RVA = "0x31A624", Offset = "0x31A624", VA = "0x31A624")]
	public void CalculateBonus(Mode mode, bool win)
	{
	}

	[Token(Token = "0x6000610")]
	[Address(RVA = "0x31A78C", Offset = "0x31A78C", VA = "0x31A78C")]
	public void ClearAll()
	{
	}

	[Token(Token = "0x6000611")]
	[Address(RVA = "0x31A7A4", Offset = "0x31A7A4", VA = "0x31A7A4")]
	public void UpdateCombo()
	{
	}
}
