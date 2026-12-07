using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public abstract class WWWRequest
{
	[Token(Token = "0x0")]
	private sealed class _003CSend_003Ec__Iterator11 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal WWW _003Cwww_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal DateTime _003CstartTime_003E__1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		internal bool _003Ctimeout_003E__2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x1C")]
		internal TimeSpan _003Ctime_003E__3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x24")]
		internal byte[] _003CindexBytes_003E__4;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x28")]
		internal BytesBuffer _003Cbb_003E__5;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		internal Exception _003Cex_003E__6;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x30")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x34")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x38")]
		internal WWWRequest _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x129A")]
			[Address(RVA = "0x1A53D8", Offset = "0x1A53D8", VA = "0x1A93D8", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x129B")]
			[Address(RVA = "0x1A53DC", Offset = "0x1A53DC", VA = "0x1A93DC", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x1299")]
		[Address(RVA = "0x1A53D0", Offset = "0x1A53D0", VA = "0x1A93D0")]
		public _003CSend_003Ec__Iterator11()
		{
		}

		[Token(Token = "0x129C")]
		[Address(RVA = "0x1A53E0", Offset = "0x1A53E0", VA = "0x1A93E0", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x129D")]
		[Address(RVA = "0x1A5E1C", Offset = "0x1A5E1C", VA = "0x1A9E1C", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0x129E")]
		[Address(RVA = "0x1A5E24", Offset = "0x1A5E24", VA = "0x1A9E24", Slot = "6")]
		public void Reset()
		{
		}

		[Token(Token = "0x129F")]
		[Address(RVA = "0x1A5E00", Offset = "0x1A5E00", VA = "0x1A9E00")]
		private void _003C_003E__Finally0()
		{
		}
	}

	[Token(Token = "0x0")]
	protected const float MAX_WAITING_TIME = 15f;

	[Token(Token = "0x0")]
	protected const string MD5_KEY = "T83x4Pj03o";

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected int mReceiveErrorCode;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected string mSign;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected bool mHasVerified;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x14")]
	public WWWBehaviorScript Behavior
	{
		[Token(Token = "0x128C")]
		[Address(RVA = "0x1A5E74", Offset = "0x1A5E74", VA = "0x1A9E74")]
		get
		{
			return null;
		}
		[Token(Token = "0x128D")]
		[Address(RVA = "0x1A5E78", Offset = "0x1A5E78", VA = "0x1A9E78")]
		set
		{
		}
	}

	[Token(Token = "0x128B")]
	[Address(RVA = "0x1A4FAC", Offset = "0x1A4FAC", VA = "0x1A8FAC")]
	protected WWWRequest()
	{
	}

	[Token(Token = "0x128E")]
	[Address(RVA = "0x1A51B0", Offset = "0x1A51B0", VA = "0x1A91B0")]
	public IEnumerator Send()
	{
		return null;
	}

	[Token(Token = "0x128F")]
	[Address(RVA = "0x1A5E7C", Offset = "0x1A5E7C", VA = "0x1A9E7C", Slot = "4")]
	protected virtual BytesBuffer GetBody()
	{
		return null;
	}

	[Token(Token = "0x1290")]
	[Address(RVA = "0x1A4D14", Offset = "0x1A4D14", VA = "0x1A8D14")]
	protected string ToBase64String(string text)
	{
		return null;
	}

	[Token(Token = "0x1291")]
	[Address(RVA = "0x1A4A84", Offset = "0x1A4A84", VA = "0x1A8A84")]
	protected string Hash(string toHash)
	{
		return null;
	}

	[Token(Token = "0x1292")]
	[Address(RVA = "0x1A5E80", Offset = "0x1A5E80", VA = "0x1A9E80", Slot = "5")]
	protected virtual string GetUrl()
	{
		return null;
	}

	[Token(Token = "0x1293")]
	[Address(RVA = "0x1A5EE4", Offset = "0x1A5EE4", VA = "0x1A9EE4", Slot = "6")]
	protected virtual void ReadData(BytesBuffer bb)
	{
	}

	[Token(Token = "0x1294")]
	[Address(RVA = "0x1A5EE8", Offset = "0x1A5EE8", VA = "0x1A9EE8", Slot = "7")]
	public virtual void ProcessLogic()
	{
	}

	[Token(Token = "0x1295")]
	[Address(RVA = "0x1A5EEC", Offset = "0x1A5EEC", VA = "0x1A9EEC", Slot = "8")]
	public virtual void OnTimeOut()
	{
	}

	[Token(Token = "0x1296")]
	[Address(RVA = "0x1A5EF0", Offset = "0x1A5EF0", VA = "0x1A9EF0", Slot = "9")]
	public virtual void OnResponseError()
	{
	}

	[Token(Token = "0x1297")]
	[Address(RVA = "0x1A5EF4", Offset = "0x1A5EF4", VA = "0x1A9EF4", Slot = "10")]
	public virtual void OnVerifyResponseError()
	{
	}

	[Token(Token = "0x1298")]
	[Address(RVA = "0x1A5EF8", Offset = "0x1A5EF8", VA = "0x1A9EF8", Slot = "11")]
	public virtual void OnVerifyFail(int errorCode)
	{
	}
}
