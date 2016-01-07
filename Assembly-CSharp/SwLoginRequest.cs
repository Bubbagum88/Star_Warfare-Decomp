using UnityEngine;

public class SwLoginRequest : WWWRequest
{
	protected const string REGIST_SERVER_PORT = "10265";

	protected string REGIST_SERVER_ADDRESS
	{
		get
		{
			string text = "208.43.93.162";
			return text + ":10265";
		}
	}

	protected string Device => SystemInfo.deviceModel;

	protected string OS => SystemInfo.operatingSystem;

	protected EDevicePlatform Platform => EDevicePlatform.ANDROID;

	public override void OnTimeOut()
	{
	}

	public override void OnResponseError()
	{
	}
}
