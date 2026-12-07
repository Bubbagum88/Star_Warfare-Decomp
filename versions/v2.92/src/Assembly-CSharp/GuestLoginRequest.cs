public class GuestLoginRequest : Request
{
	protected string userName;

	protected int userID;

	protected byte userType;

	protected long bossDate;

	protected short bossKillTime;

	protected short bossDropMithrilTime;

	public GuestLoginRequest(string userName, int userID, byte userType, long bossDate, short bossKillTime, short bossDropMithrilTime)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
