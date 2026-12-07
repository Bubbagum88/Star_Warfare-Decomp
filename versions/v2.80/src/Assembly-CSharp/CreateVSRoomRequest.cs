public class CreateVSRoomRequest : Request
{
	public string roomName;

	public short passWord;

	public byte maxPlayer;

	public bool hasPass;

	public byte mode;

	public byte mapID;

	public byte rankID;

	public short ping;

	public byte minJoinRankID;

	public byte maxJoinRankID;

	public bool winCondition;

	public short winValue;

	public bool isAutoBalance;

	public CreateVSRoomRequest(string name, short pass, byte playerNum, bool hasPassword, byte mode, byte mapID, byte rankID, short ping, byte minJoinRankID, byte maxJoinRankID, bool winCondition, short winValue, bool isAutoBalance)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
