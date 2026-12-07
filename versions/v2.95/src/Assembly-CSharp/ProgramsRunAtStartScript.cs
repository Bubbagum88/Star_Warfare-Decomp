using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ProgramsRunAtStartScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	public class AdCode
	{
		[Token(Token = "0x0")]
		public const string FlurryCode = "ad001";

		[Token(Token = "0x0")]
		public const string SponsorPayCode = "ad002";

		[Token(Token = "0x0")]
		public const string ChartboostCode = "ad003";

		[Token(Token = "0x0")]
		public const string TapjoyCode = "ad004";

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0x8")]
		public string Code
		{
			[Token(Token = "0x11C8")]
			[Address(RVA = "0x1975A0", Offset = "0x1975A0", VA = "0x19B5A0")]
			get
			{
				return null;
			}
			[Token(Token = "0x11C7")]
			[Address(RVA = "0x19759C", Offset = "0x19759C", VA = "0x19B59C")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0xC")]
		public byte Status
		{
			[Token(Token = "0x11CA")]
			[Address(RVA = "0x1975A8", Offset = "0x1975A8", VA = "0x19B5A8")]
			get
			{
				return default;
			}
			[Token(Token = "0x11C9")]
			[Address(RVA = "0x1975A4", Offset = "0x1975A4", VA = "0x19B5A4")]
			set
			{
			}
		}

		[Token(Token = "0x0")]
		[field: Token(Token = "0x0")]
		[field: FieldOffset(Offset = "0xD")]
		public byte Size
		{
			[Token(Token = "0x11CC")]
			[Address(RVA = "0x1975B0", Offset = "0x1975B0", VA = "0x19B5B0")]
			get
			{
				return default;
			}
			[Token(Token = "0x11CB")]
			[Address(RVA = "0x1975AC", Offset = "0x1975AC", VA = "0x19B5AC")]
			set
			{
			}
		}

		[Token(Token = "0x11C6")]
		[Address(RVA = "0x197594", Offset = "0x197594", VA = "0x19B594")]
		public AdCode()
		{
		}
	}

	[Token(Token = "0x0")]
	private sealed class _003CStart_003Ec__Iterator10 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal GameObject _003Cprefab_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal GameObject _003Cgo_003E__1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal WWW _003CgetAppStatusWWW_003E__2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		internal WWW _003CgetAdControlWWW_003E__3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		internal byte[] _003CappStatusBytes_003E__4;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x1C")]
		internal BytesBuffer _003Cbb_003E__5;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x20")]
		internal short _003CerrorCode_003E__6;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x22")]
		internal byte _003Cstatus_003E__7;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x24")]
		internal Exception _003Cex_003E__8;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x28")]
		internal byte[] _003CadControlBytes_003E__9;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		internal BytesBuffer _003Cbb_003E__10;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x30")]
		internal Exception _003Cex_003E__11;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x34")]
		internal WWW _003CgetBase64MinLengthWWW_003E__12;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x38")]
		internal Exception _003Cex_003E__13;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		internal string _003Cpath_003E__14;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		internal WWW _003CfadResult_003E__15;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		internal string _003Cdeviceid_003E__16;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		internal string _003Cproductid_003E__17;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		internal string _003Capikey_003E__18;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x50")]
		internal string _003Ccheckurl_003E__19;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x54")]
		internal string _003Cchecking_003E__20;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x58")]
		internal WWW _003Ccheckingad_003E__21;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x5C")]
		internal string _003Ccheckresponse_003E__22;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x60")]
		internal Hashtable _003Ccheckres_003E__23;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x64")]
		internal Exception _003Cex_003E__24;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x68")]
		internal string _003Creporturl_003E__25;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x6C")]
		internal WWW _003Creportingad_003E__26;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x70")]
		internal string _003Creportresponse_003E__27;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x74")]
		internal Hashtable _003Creportres_003E__28;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x78")]
		internal string _003Cbolreport_003E__29;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x7C")]
		internal Exception _003Cex_003E__30;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x80")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x84")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x88")]
		internal ProgramsRunAtStartScript _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x11CE")]
			[Address(RVA = "0x1975BC", Offset = "0x1975BC", VA = "0x19B5BC", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x11CF")]
			[Address(RVA = "0x1975C4", Offset = "0x1975C4", VA = "0x19B5C4", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x11CD")]
		[Address(RVA = "0x1975B4", Offset = "0x1975B4", VA = "0x19B5B4")]
		public _003CStart_003Ec__Iterator10()
		{
		}

		[Token(Token = "0x11D0")]
		[Address(RVA = "0x1975CC", Offset = "0x1975CC", VA = "0x19B5CC", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x11D1")]
		[Address(RVA = "0x199D80", Offset = "0x199D80", VA = "0x19DD80", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0x11D2")]
		[Address(RVA = "0x199D8C", Offset = "0x199D8C", VA = "0x19DD8C", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public bool tokenSent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	private byte scale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private Dictionary<string, AdCode> adCodeDic;

	[Token(Token = "0x11C2")]
	[Address(RVA = "0x199DDC", Offset = "0x199DDC", VA = "0x19DDDC")]
	public ProgramsRunAtStartScript()
	{
	}

	[Token(Token = "0x11C3")]
	[Address(RVA = "0x199E5C", Offset = "0x199E5C", VA = "0x19DE5C")]
	private IEnumerator Start()
	{
		return null;
	}

	[Token(Token = "0x11C4")]
	[Address(RVA = "0x199EB8", Offset = "0x199EB8", VA = "0x19DEB8")]
	private void Update()
	{
	}

	[Token(Token = "0x11C5")]
	[Address(RVA = "0x1995AC", Offset = "0x1995AC", VA = "0x19D5AC")]
	public void DownLoadAdCode(BytesBuffer bb)
	{
	}
}
