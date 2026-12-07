using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using System.Runtime.CompilerServices;
using UnityEngine;

public class ProgramsRunAtStartScript : MonoBehaviour
{
	public class AdCode
	{
		public const string FlurryCode = "ad001";

		public const string SponsorPayCode = "ad002";

		public const string ChartboostCode = "ad003";

		public const string TapjoyCode = "ad004";

		public string Code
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

		public byte Status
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

		public byte Size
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
	}

	public bool tokenSent;

	private byte scale;

	private Dictionary<string, AdCode> adCodeDic;

	[DebuggerHidden]
	private IEnumerator Start()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void Update()
	{
	}

	public void DownLoadAdCode(BytesBuffer bb)
	{
	}
}
