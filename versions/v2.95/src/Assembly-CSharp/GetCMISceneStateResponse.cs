using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
internal class GetCMISceneStateResponse : Response
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected int m_blueScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected int m_redScore;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int m_hpSmall;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int m_hpMiddle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected int m_hpLarge;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected int m_hpRandom;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected short m_scoreSmall;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x26")]
	protected short m_scoreMiddle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected short m_scoreLarge;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2A")]
	protected short m_scoreRandomPositive;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected short m_scoreRandomNegative;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected List<CMIGift> m_gifts;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected byte m_specialGiftType;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x36")]
	protected short m_specialGiftId;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	protected short m_specialGiftActive;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3A")]
	protected byte m_specialGiftPointId;

	[Token(Token = "0x1393")]
	[Address(RVA = "0x1B3A48", Offset = "0x1B3A48", VA = "0x1B7A48")]
	public GetCMISceneStateResponse()
	{
	}

	[Token(Token = "0x1394")]
	[Address(RVA = "0x1B3AC8", Offset = "0x1B3AC8", VA = "0x1B7AC8", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x1395")]
	[Address(RVA = "0x1B3C5C", Offset = "0x1B3C5C", VA = "0x1B7C5C", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
