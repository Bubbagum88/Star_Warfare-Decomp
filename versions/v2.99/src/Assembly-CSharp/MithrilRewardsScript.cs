using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000291")]
public class MithrilRewardsScript : MonoBehaviour
{
	[Token(Token = "0x20004A1")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA180", Offset = "0x3CA180")]
	private sealed class _003CGetIAPValidation_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x400204F")]
		[FieldOffset(Offset = "0x8")]
		internal float _003CstartTime_003E__0;

		[Token(Token = "0x4002050")]
		[FieldOffset(Offset = "0xC")]
		internal bool _003CtimeOut_003E__0;

		[Token(Token = "0x4002051")]
		[FieldOffset(Offset = "0x10")]
		internal WWW _003CiapWWW_003E__0;

		[Token(Token = "0x4002052")]
		[FieldOffset(Offset = "0x14")]
		internal string base64;

		[Token(Token = "0x4002053")]
		[FieldOffset(Offset = "0x18")]
		internal byte[] _003CencodedBytes_003E__0;

		[Token(Token = "0x4002054")]
		[FieldOffset(Offset = "0x1C")]
		internal string _003Cbase64EncodedText_003E__0;

		[Token(Token = "0x4002055")]
		[FieldOffset(Offset = "0x20")]
		internal string _003Cbase64UrlEncodedText_003E__0;

		[Token(Token = "0x4002056")]
		[FieldOffset(Offset = "0x24")]
		internal object _0024current;

		[Token(Token = "0x4002057")]
		[FieldOffset(Offset = "0x28")]
		internal bool _0024disposing;

		[Token(Token = "0x4002058")]
		[FieldOffset(Offset = "0x2C")]
		internal int _0024PC;

		[Token(Token = "0x170002D4")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6002006")]
			[Address(RVA = "0x2A2CDC", Offset = "0x2A2CDC", VA = "0x2A2CDC", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002D5")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6002007")]
			[Address(RVA = "0x2A2CE4", Offset = "0x2A2CE4", VA = "0x2A2CE4", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6002004")]
		[Address(RVA = "0x2A2304", Offset = "0x2A2304", VA = "0x2A2304")]
		[DebuggerHidden]
		public _003CGetIAPValidation_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6002005")]
		[Address(RVA = "0x2A230C", Offset = "0x2A230C", VA = "0x2A230C", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6002008")]
		[Address(RVA = "0x2A2CEC", Offset = "0x2A2CEC", VA = "0x2A2CEC", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6002009")]
		[Address(RVA = "0x2A2D00", Offset = "0x2A2D00", VA = "0x2A2D00", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x4000EDB")]
	[FieldOffset(Offset = "0x0")]
	public static bool showDownloadIcon;

	[Token(Token = "0x60011C2")]
	[Address(RVA = "0x2A18E8", Offset = "0x2A18E8", VA = "0x2A18E8")]
	public MithrilRewardsScript()
	{
	}

	[Token(Token = "0x60011C3")]
	[Address(RVA = "0x2A18F0", Offset = "0x2A18F0", VA = "0x2A18F0")]
	private void Start()
	{
	}

	[Token(Token = "0x60011C4")]
	[Address(RVA = "0x2A18F4", Offset = "0x2A18F4", VA = "0x2A18F4")]
	private void Update()
	{
	}

	[Token(Token = "0x60011C5")]
	[Address(RVA = "0x2A18F8", Offset = "0x2A18F8", VA = "0x2A18F8")]
	public void Log(string msg)
	{
	}

	[Token(Token = "0x60011C6")]
	[Address(RVA = "0x2A19D0", Offset = "0x2A19D0", VA = "0x2A19D0")]
	public void RewardMithril(string msg)
	{
	}

	[Token(Token = "0x60011C7")]
	[Address(RVA = "0x2A1B30", Offset = "0x2A1B30", VA = "0x2A1B30")]
	public void RewardCash(string msg)
	{
	}

	[Token(Token = "0x60011C8")]
	[Address(RVA = "0x2A1C94", Offset = "0x2A1C94", VA = "0x2A1C94")]
	public void ShowDownloadIcon()
	{
	}

	[Token(Token = "0x60011C9")]
	[Address(RVA = "0x2A1CFC", Offset = "0x2A1CFC", VA = "0x2A1CFC")]
	public void HideDownloadIcon()
	{
	}

	[Token(Token = "0x60011CA")]
	[Address(RVA = "0x2A1D64", Offset = "0x2A1D64", VA = "0x2A1D64")]
	public void SetName(string name)
	{
	}

	[Token(Token = "0x60011CB")]
	[Address(RVA = "0x2A1E48", Offset = "0x2A1E48", VA = "0x2A1E48")]
	public void GetRookiePac(string str)
	{
	}

	[Token(Token = "0x60011CC")]
	[Address(RVA = "0x2A1F10", Offset = "0x2A1F10", VA = "0x2A1F10")]
	public void RestoreIAPContent(string id)
	{
	}

	[Token(Token = "0x60011CD")]
	[Address(RVA = "0x2A2260", Offset = "0x2A2260", VA = "0x2A2260")]
	public void StartIAPValidation(string base64)
	{
	}

	[Token(Token = "0x60011CE")]
	[Address(RVA = "0x2A2284", Offset = "0x2A2284", VA = "0x2A2284")]
	[DebuggerHidden]
	private IEnumerator GetIAPValidation(string base64)
	{
		return null;
	}
}
