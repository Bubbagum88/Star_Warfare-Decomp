using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x2000312")]
internal class GetCMISceneStateResponse : Response
{
	[Token(Token = "0x40011B2")]
	[FieldOffset(Offset = "0xC")]
	protected int m_blueScore;

	[Token(Token = "0x40011B3")]
	[FieldOffset(Offset = "0x10")]
	protected int m_redScore;

	[Token(Token = "0x40011B4")]
	[FieldOffset(Offset = "0x14")]
	protected int m_hpSmall;

	[Token(Token = "0x40011B5")]
	[FieldOffset(Offset = "0x18")]
	protected int m_hpMiddle;

	[Token(Token = "0x40011B6")]
	[FieldOffset(Offset = "0x1C")]
	protected int m_hpLarge;

	[Token(Token = "0x40011B7")]
	[FieldOffset(Offset = "0x20")]
	protected int m_hpRandom;

	[Token(Token = "0x40011B8")]
	[FieldOffset(Offset = "0x24")]
	protected short m_scoreSmall;

	[Token(Token = "0x40011B9")]
	[FieldOffset(Offset = "0x26")]
	protected short m_scoreMiddle;

	[Token(Token = "0x40011BA")]
	[FieldOffset(Offset = "0x28")]
	protected short m_scoreLarge;

	[Token(Token = "0x40011BB")]
	[FieldOffset(Offset = "0x2A")]
	protected short m_scoreRandomPositive;

	[Token(Token = "0x40011BC")]
	[FieldOffset(Offset = "0x2C")]
	protected short m_scoreRandomNegative;

	[Token(Token = "0x40011BD")]
	[FieldOffset(Offset = "0x30")]
	protected List<CMIGift> m_gifts;

	[Token(Token = "0x40011BE")]
	[FieldOffset(Offset = "0x34")]
	protected byte m_specialGiftType;

	[Token(Token = "0x40011BF")]
	[FieldOffset(Offset = "0x36")]
	protected short m_specialGiftId;

	[Token(Token = "0x40011C0")]
	[FieldOffset(Offset = "0x38")]
	protected short m_specialGiftActive;

	[Token(Token = "0x40011C1")]
	[FieldOffset(Offset = "0x3A")]
	protected byte m_specialGiftPointId;

	[Token(Token = "0x600138E")]
	[Address(RVA = "0x1620C0", Offset = "0x1620C0", VA = "0x1620C0")]
	public GetCMISceneStateResponse()
	{
	}

	[Token(Token = "0x600138F")]
	[Address(RVA = "0x16214C", Offset = "0x16214C", VA = "0x16214C", Slot = "4")]
	public override void ReadData(byte[] data)
	{
	}

	[Token(Token = "0x6001390")]
	[Address(RVA = "0x1624F4", Offset = "0x1624F4", VA = "0x1624F4", Slot = "5")]
	public override void ProcessLogic()
	{
	}
}
