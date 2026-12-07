public class VSUploadStatisticsRequest : Request
{
	protected short kills;

	protected short death;

	protected short assist;

	protected int score;

	protected int bonus;

	protected int cashRewards;

	protected short secureFlags;

	protected short assistFlags;

	protected short assistVIP;

	protected short giftHitCMI;

	public VSUploadStatisticsRequest(short k, short d, short a, int s, int b, int c, short f, short af, short av, short gh)
	{
	}

	public override byte[] GetBytes()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
