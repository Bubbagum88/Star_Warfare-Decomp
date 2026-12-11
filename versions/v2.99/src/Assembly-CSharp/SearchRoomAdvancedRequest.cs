using Il2CppDummyDll;

[Token(Token = "0x20002BF")]
public class SearchRoomAdvancedRequest : Request
{
	[Token(Token = "0x4000FDB")]
	[FieldOffset(Offset = "0x8")]
	private byte mOnlineMode;

	[Token(Token = "0x4000FDC")]
	[FieldOffset(Offset = "0x9")]
	private byte mPlayerRankID;

	[Token(Token = "0x4000FDD")]
	[FieldOffset(Offset = "0xA")]
	private byte mLowerRankID;

	[Token(Token = "0x4000FDE")]
	[FieldOffset(Offset = "0xB")]
	private byte mUpperRankID;

	[Token(Token = "0x4000FDF")]
	[FieldOffset(Offset = "0xC")]
	private byte mGameMode;

	[Token(Token = "0x4000FE0")]
	[FieldOffset(Offset = "0xD")]
	private byte mWinCondition;

	[Token(Token = "0x4000FE1")]
	[FieldOffset(Offset = "0xE")]
	private short mWinValue;

	[Token(Token = "0x4000FE2")]
	[FieldOffset(Offset = "0x10")]
	private bool mIsAutoBalance;

	[Token(Token = "0x4000FE3")]
	[FieldOffset(Offset = "0x11")]
	private byte mPlayerNumber;

	[Token(Token = "0x60012BA")]
	[Address(RVA = "0x1CBD24", Offset = "0x1CBD24", VA = "0x1CBD24")]
	public SearchRoomAdvancedRequest(byte onlineMode, byte playerRankID, byte lowerRankID, byte upperRankID, byte gameMode, byte winCondition, short winValue, bool autoBalance, byte playerNumber)
	{
	}

	[Token(Token = "0x60012BB")]
	[Address(RVA = "0x1CBD7C", Offset = "0x1CBD7C", VA = "0x1CBD7C", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
