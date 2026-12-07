using System;
using System.Collections;
using System.Collections.Generic;
using System.Security.Cryptography;
using System.Text;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MithrilRewardsScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	private sealed class _003CGetIAPValidation_003Ec__IteratorF : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal string _003CrandomCode_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal int _003Ci_003E__1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal int _003Cnumber_003E__2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		internal char _003Ccode_003E__3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		internal float _003CstartTime_003E__4;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x1C")]
		internal bool _003CtimeOut_003E__5;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x20")]
		internal string base64;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x24")]
		internal WWW _003CiapWWW_003E__6;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x28")]
		internal char[] _003CnewRandomCodeArray_003E__7;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		internal string _003CnewRandomCode_003E__8;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x30")]
		internal MD5CryptoServiceProvider _003Ccrypto_003E__9;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x34")]
		internal byte[] _003Cbytes_003E__10;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x38")]
		internal StringBuilder _003Csb_003E__11;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		internal byte[] _003C_0024s_181_003E__12;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		internal int _003C_0024s_182_003E__13;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		internal byte _003Cnum_003E__14;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		internal string _003Cresult_003E__15;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x50")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x54")]
		internal string _003C_0024_003Ebase64;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x58")]
		internal MithrilRewardsScript _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x11BA")]
			[Address(RVA = "0x196328", Offset = "0x196328", VA = "0x19A328", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x11BB")]
			[Address(RVA = "0x19632C", Offset = "0x19632C", VA = "0x19A32C", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x11B9")]
		[Address(RVA = "0x196320", Offset = "0x196320", VA = "0x19A320")]
		public _003CGetIAPValidation_003Ec__IteratorF()
		{
		}

		[Token(Token = "0x11BC")]
		[Address(RVA = "0x196330", Offset = "0x196330", VA = "0x19A330", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x11BD")]
		[Address(RVA = "0x196EBC", Offset = "0x196EBC", VA = "0x19AEBC", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0x11BE")]
		[Address(RVA = "0x196EC4", Offset = "0x196EC4", VA = "0x19AEC4", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public static bool showDownloadIcon;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public GameObject UIStateMgr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1")]
	public static bool InitUserData;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4")]
	public static IAPName iapIdentiry;

	[Token(Token = "0x11AB")]
	[Address(RVA = "0x196F14", Offset = "0x196F14", VA = "0x19AF14")]
	public MithrilRewardsScript()
	{
	}

	[Token(Token = "0x11AD")]
	[Address(RVA = "0x196F64", Offset = "0x196F64", VA = "0x19AF64")]
	private void Start()
	{
	}

	[Token(Token = "0x11AE")]
	[Address(RVA = "0x196F6C", Offset = "0x196F6C", VA = "0x19AF6C")]
	private void Update()
	{
	}

	[Token(Token = "0x11AF")]
	[Address(RVA = "0x197018", Offset = "0x197018", VA = "0x19B018")]
	public void RewardMithril(string msg)
	{
	}

	[Token(Token = "0x11B0")]
	[Address(RVA = "0x197120", Offset = "0x197120", VA = "0x19B120")]
	public void RewardCash(string msg)
	{
	}

	[Token(Token = "0x11B1")]
	[Address(RVA = "0x1971D4", Offset = "0x1971D4", VA = "0x19B1D4")]
	public void SetRewardStatus(string msg)
	{
	}

	[Token(Token = "0x11B2")]
	[Address(RVA = "0x197278", Offset = "0x197278", VA = "0x19B278")]
	public void ShowDownloadIcon()
	{
	}

	[Token(Token = "0x11B3")]
	[Address(RVA = "0x1972E0", Offset = "0x1972E0", VA = "0x19B2E0")]
	public void HideDownloadIcon()
	{
	}

	[Token(Token = "0x11B4")]
	[Address(RVA = "0x197348", Offset = "0x197348", VA = "0x19B348")]
	public void GetReward()
	{
	}

	[Token(Token = "0x11B5")]
	[Address(RVA = "0x1973C4", Offset = "0x1973C4", VA = "0x19B3C4")]
	public void StartIAPValidation(string base64)
	{
	}

	[Token(Token = "0x11B6")]
	[Address(RVA = "0x197498", Offset = "0x197498", VA = "0x19B498")]
	public void SetIAPIdentity(string id)
	{
	}

	[Token(Token = "0x11B7")]
	[Address(RVA = "0x197428", Offset = "0x197428", VA = "0x19B428")]
	private IEnumerator GetIAPValidation(string base64)
	{
		return null;
	}

	[Token(Token = "0x11B8")]
	[Address(RVA = "0x196E30", Offset = "0x196E30", VA = "0x19AE30")]
	private void ChangeValue(int a, int b, ref char[] randomCode)
	{
	}
}
