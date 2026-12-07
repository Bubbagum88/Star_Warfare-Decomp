using Il2CppDummyDll;

[Token(Token = "0x0")]
public class SearchRoomAdvancedRequest : Request
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private byte mOnlineMode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	private byte mPlayerRankID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xA")]
	private byte mLowerRankID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xB")]
	private byte mUpperRankID;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private byte mGameMode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xD")]
	private byte mWinCondition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xE")]
	private short mWinValue;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private bool mIsAutoBalance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	private byte mPlayerNumber;

	[Token(Token = "0x12BF")]
	[Address(RVA = "0x1A6AB0", Offset = "0x1A6AB0", VA = "0x1AAAB0")]
	public SearchRoomAdvancedRequest(byte onlineMode, byte playerRankID, byte lowerRankID, byte upperRankID, byte gameMode, byte winCondition, short winValue, bool autoBalance, byte playerNumber)
	{
	}

	[Token(Token = "0x12C0")]
	[Address(RVA = "0x1A6AF4", Offset = "0x1A6AF4", VA = "0x1AAAF4", Slot = "4")]
	public override byte[] GetBytes()
	{
		return null;
	}
}
