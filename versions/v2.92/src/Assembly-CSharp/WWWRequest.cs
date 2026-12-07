using System.Collections;
using System.Diagnostics;
using System.Runtime.CompilerServices;

public abstract class WWWRequest
{
	protected const float MAX_WAITING_TIME = 15f;

	protected const string MD5_KEY = "T83x4Pj03o";

	protected int mReceiveErrorCode;

	protected string mSign;

	protected bool mHasVerified;

	public WWWBehaviorScript Behavior
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	[DebuggerHidden]
	public IEnumerator Send()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected virtual BytesBuffer GetBody()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected string ToBase64String(string text)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected string Hash(string toHash)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected virtual string GetUrl()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	protected virtual void ReadData(BytesBuffer bb)
	{
	}

	public virtual void ProcessLogic()
	{
	}

	public virtual void OnTimeOut()
	{
	}

	public virtual void OnResponseError()
	{
	}

	public virtual void OnVerifyResponseError()
	{
	}

	public virtual void OnVerifyFail(int errorCode)
	{
	}
}
