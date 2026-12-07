public class SearchRoomAdvancedRequest : Request
{
	private byte mOnlineMode;

	private byte mPlayerRankID;

	private byte mLowerRankID;

	private byte mUpperRankID;

	private byte mGameMode;

	private byte mWinCondition;

	private short mWinValue;

	private bool mIsAutoBalance;

	private byte mPlayerNumber;

	public SearchRoomAdvancedRequest(byte onlineMode, byte playerRankID, byte lowerRankID, byte upperRankID, byte gameMode, byte winCondition, short winValue, bool autoBalance, byte playerNumber)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
