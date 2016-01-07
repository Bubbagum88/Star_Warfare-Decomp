using System;

public class SwBackgroundLoginRequest : SwLoginRequest
{
	protected long mReceiveNextLoginInterval;

	protected override string GetUrl()
	{
		string uUID = GameApp.GetInstance().UUID;
		int num = (GameApp.GetInstance().GetUserState().GetFirstLunchApp() ? 1 : 0);
		mSign = Hash(uUID);
		return "http://" + REGIST_SERVER_ADDRESS + "/Sw1/SwBackgroundLogin?udid=" + ToBase64String(uUID) + "&platform=" + ToBase64String(((int)Platform).ToString()) + "&device=" + ToBase64String(Device) + "&os=" + ToBase64String(OS) + "&recruit=" + num + "&test=" + mSign;
	}

	protected override void ReadData(BytesBuffer bb)
	{
		mReceiveErrorCode = bb.ReadInt();
		if (mReceiveErrorCode == SwErrorCode.SUCCESS)
		{
			mReceiveNextLoginInterval = bb.ReadLong();
		}
	}

	public override void ProcessLogic()
	{
		if (mReceiveErrorCode == SwErrorCode.SUCCESS)
		{
			GameApp.GetInstance().GetUserState().SetLastLoginTicks(DateTime.Now.Ticks);
			GameApp.GetInstance().GetUserState().SetNextLoginInterval(mReceiveNextLoginInterval * 10000);
		}
	}
}
