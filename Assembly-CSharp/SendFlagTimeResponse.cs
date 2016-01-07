internal class SendFlagTimeResponse : Response
{
	public float time;

	public override void ReadData(byte[] data)
	{
		BytesBuffer bytesBuffer = new BytesBuffer(data);
		time = (float)bytesBuffer.ReadInt() * 1f / 100f;
	}

	public override void ProcessLogic()
	{
		GameApp.GetInstance().GetGameWorld()?.FlagClock?.SetCurrentTime(time);
	}
}
