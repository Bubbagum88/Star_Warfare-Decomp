public class PlayerUseItemRequest : Request
{
	protected byte bagIndex;

	protected byte itemID;

	protected byte buffValue;

	public PlayerUseItemRequest(byte bagIndex, byte itemID, byte buffValue)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
