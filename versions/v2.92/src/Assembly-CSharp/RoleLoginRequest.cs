public class RoleLoginRequest : Request
{
	protected string userName;

	protected int userID;

	protected byte userType;

	public RoleLoginRequest(string userName, int userID, byte userType)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
