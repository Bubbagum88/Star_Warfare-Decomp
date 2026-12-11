using Il2CppDummyDll;

[Token(Token = "0x200044B")]
public class VerifyData
{
	[Token(Token = "0x4001D0C")]
	[FieldOffset(Offset = "0x8")]
	private short mId;

	[Token(Token = "0x4001D0D")]
	[FieldOffset(Offset = "0xA")]
	private byte mType;

	[Token(Token = "0x4001D0E")]
	[FieldOffset(Offset = "0xC")]
	private float mRealValue;

	[Token(Token = "0x4001D0F")]
	[FieldOffset(Offset = "0x10")]
	private float mVerifyValue;

	[Token(Token = "0x17000273")]
	public short ID
	{
		[Token(Token = "0x6001CF7")]
		[Address(RVA = "0x2C4EF0", Offset = "0x2C4EF0", VA = "0x2C4EF0")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000274")]
	public byte Type
	{
		[Token(Token = "0x6001CF8")]
		[Address(RVA = "0x2C4EF8", Offset = "0x2C4EF8", VA = "0x2C4EF8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000275")]
	public float RealValue
	{
		[Token(Token = "0x6001CF9")]
		[Address(RVA = "0x2C4F00", Offset = "0x2C4F00", VA = "0x2C4F00")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000276")]
	public float VerifyValue
	{
		[Token(Token = "0x6001CFA")]
		[Address(RVA = "0x2C4F08", Offset = "0x2C4F08", VA = "0x2C4F08")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x6001CF3")]
	[Address(RVA = "0x2C4DE4", Offset = "0x2C4DE4", VA = "0x2C4DE4")]
	public VerifyData(BodyType bodyType, byte armorId, SkillsType skillsType, float realValue, float verifyValue)
	{
	}

	[Token(Token = "0x6001CF4")]
	[Address(RVA = "0x2C4E2C", Offset = "0x2C4E2C", VA = "0x2C4E2C")]
	public VerifyData(int armorRewardId, SkillsType skillsType, float realValue, float verifyValue)
	{
	}

	[Token(Token = "0x6001CF5")]
	[Address(RVA = "0x2C4E68", Offset = "0x2C4E68", VA = "0x2C4E68")]
	public VerifyData(int gunId, int gunDataId, float realValue, float verifyValue)
	{
	}

	[Token(Token = "0x6001CF6")]
	[Address(RVA = "0x2C4EA4", Offset = "0x2C4EA4", VA = "0x2C4EA4")]
	public VerifyData(int upgradeLevel, int realValue, int verifyValue)
	{
	}
}
