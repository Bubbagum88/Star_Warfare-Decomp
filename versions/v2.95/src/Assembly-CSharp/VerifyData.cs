using Il2CppDummyDll;

[Token(Token = "0x0")]
public class VerifyData
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private short mId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	private byte mType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private float mRealValue;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private float mVerifyValue;

	[Token(Token = "0x0")]
	public short ID
	{
		[Token(Token = "0x1D0A")]
		[Address(RVA = "0x9E404", Offset = "0x9E404", VA = "0xA2404")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public byte Type
	{
		[Token(Token = "0x1D0B")]
		[Address(RVA = "0x9E40C", Offset = "0x9E40C", VA = "0xA240C")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float RealValue
	{
		[Token(Token = "0x1D0C")]
		[Address(RVA = "0x9E410", Offset = "0x9E410", VA = "0xA2410")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public float VerifyValue
	{
		[Token(Token = "0x1D0D")]
		[Address(RVA = "0x9E414", Offset = "0x9E414", VA = "0xA2414")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x1D06")]
	[Address(RVA = "0x9E310", Offset = "0x9E310", VA = "0xA2310")]
	public VerifyData(BodyType bodyType, byte armorId, SkillsType skillsType, float realValue, float verifyValue)
	{
	}

	[Token(Token = "0x1D07")]
	[Address(RVA = "0x9E354", Offset = "0x9E354", VA = "0xA2354")]
	public VerifyData(int armorRewardId, SkillsType skillsType, float realValue, float verifyValue)
	{
	}

	[Token(Token = "0x1D08")]
	[Address(RVA = "0x9E388", Offset = "0x9E388", VA = "0xA2388")]
	public VerifyData(int gunId, int gunDataId, float realValue, float verifyValue)
	{
	}

	[Token(Token = "0x1D09")]
	[Address(RVA = "0x9E3BC", Offset = "0x9E3BC", VA = "0xA23BC")]
	public VerifyData(int upgradeLevel, int realValue, int verifyValue)
	{
	}
}
