public class JoinRoomRequest : Request
{
	public short roomID;

	public byte rankID;

	public short ping;

	public JoinRoomRequest(short id, byte rankID, short ping)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
