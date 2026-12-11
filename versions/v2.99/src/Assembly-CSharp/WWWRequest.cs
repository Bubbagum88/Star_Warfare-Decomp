using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20002AE")]
public abstract class WWWRequest
{
	[Token(Token = "0x20004A3")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA35C", Offset = "0x3CA35C")]
	private sealed class _003CSend_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x400205D")]
		[FieldOffset(Offset = "0x8")]
		internal WWW _003Cwww_003E__0;

		[Token(Token = "0x400205E")]
		[FieldOffset(Offset = "0x10")]
		internal DateTime _003CstartTime_003E__0;

		[Token(Token = "0x400205F")]
		[FieldOffset(Offset = "0x20")]
		internal bool _003Ctimeout_003E__0;

		[Token(Token = "0x4002060")]
		[FieldOffset(Offset = "0x28")]
		internal TimeSpan _003Ctime_003E__1;

		[Token(Token = "0x4002061")]
		[FieldOffset(Offset = "0x30")]
		internal WWWRequest _0024this;

		[Token(Token = "0x4002062")]
		[FieldOffset(Offset = "0x34")]
		internal object _0024current;

		[Token(Token = "0x4002063")]
		[FieldOffset(Offset = "0x38")]
		internal bool _0024disposing;

		[Token(Token = "0x4002064")]
		[FieldOffset(Offset = "0x3C")]
		internal int _0024PC;

		[Token(Token = "0x170002D8")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6002012")]
			[Address(RVA = "0xB33568", Offset = "0xB33568", VA = "0xB33568", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002D9")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6002013")]
			[Address(RVA = "0xB33570", Offset = "0xB33570", VA = "0xB33570", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6002010")]
		[Address(RVA = "0xB32570", Offset = "0xB32570", VA = "0xB32570")]
		[DebuggerHidden]
		public _003CSend_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6002011")]
		[Address(RVA = "0xB32A98", Offset = "0xB32A98", VA = "0xB32A98", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6002014")]
		[Address(RVA = "0xB33578", Offset = "0xB33578", VA = "0xB33578", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6002015")]
		[Address(RVA = "0xB3358C", Offset = "0xB3358C", VA = "0xB3358C", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x4000FA2")]
	protected const float MAX_WAITING_TIME = 15f;

	[Token(Token = "0x4000FA3")]
	protected const string MD5_KEY = "T83x4Pj03o";

	[Token(Token = "0x4000FA4")]
	[FieldOffset(Offset = "0x8")]
	protected int mReceiveErrorCode;

	[Token(Token = "0x4000FA5")]
	[FieldOffset(Offset = "0xC")]
	protected string mSign;

	[Token(Token = "0x4000FA6")]
	[FieldOffset(Offset = "0x10")]
	protected bool mHasVerified;

	[Token(Token = "0x1700020B")]
	[field: Token(Token = "0x4000FA7")]
	[field: FieldOffset(Offset = "0x14")]
	[field: AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA2F8", Offset = "0x3CA2F8")]
	[field: AttributeAttribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3CA2F8", Offset = "0x3CA2F8")]
	public WWWBehaviorScript Behavior
	{
		[Token(Token = "0x600128E")]
		[Address(RVA = "0xB32560", Offset = "0xB32560", VA = "0xB32560")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA32C", Offset = "0x3CA32C")]
		get
		{
			return null;
		}
		[Token(Token = "0x600128F")]
		[Address(RVA = "0xB32568", Offset = "0xB32568", VA = "0xB32568")]
		[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3CA33C", Offset = "0x3CA33C")]
		set
		{
		}
	}

	[Token(Token = "0x600128D")]
	[Address(RVA = "0xB324C0", Offset = "0xB324C0", VA = "0xB324C0")]
	protected WWWRequest()
	{
	}

	[Token(Token = "0x6001290")]
	[Address(RVA = "0xB32180", Offset = "0xB32180", VA = "0xB32180")]
	[DebuggerHidden]
	public IEnumerator Send()
	{
		return null;
	}

	[Token(Token = "0x6001291")]
	[Address(RVA = "0xB32578", Offset = "0xB32578", VA = "0xB32578", Slot = "4")]
	protected virtual BytesBuffer GetBody()
	{
		return null;
	}

	[Token(Token = "0x6001292")]
	[Address(RVA = "0xB32580", Offset = "0xB32580", VA = "0xB32580")]
	protected string ToBase64String(string text)
	{
		return null;
	}

	[Token(Token = "0x6001293")]
	[Address(RVA = "0xB327DC", Offset = "0xB327DC", VA = "0xB327DC")]
	protected string Hash(string toHash)
	{
		return null;
	}

	[Token(Token = "0x6001294")]
	[Address(RVA = "0xB329F4", Offset = "0xB329F4", VA = "0xB329F4", Slot = "5")]
	protected virtual string GetUrl()
	{
		return null;
	}

	[Token(Token = "0x6001295")]
	[Address(RVA = "0xB32A80", Offset = "0xB32A80", VA = "0xB32A80", Slot = "6")]
	protected virtual void ReadData(BytesBuffer bb)
	{
	}

	[Token(Token = "0x6001296")]
	[Address(RVA = "0xB32A84", Offset = "0xB32A84", VA = "0xB32A84", Slot = "7")]
	public virtual void ProcessLogic()
	{
	}

	[Token(Token = "0x6001297")]
	[Address(RVA = "0xB32A88", Offset = "0xB32A88", VA = "0xB32A88", Slot = "8")]
	public virtual void OnTimeOut()
	{
	}

	[Token(Token = "0x6001298")]
	[Address(RVA = "0xB32A8C", Offset = "0xB32A8C", VA = "0xB32A8C", Slot = "9")]
	public virtual void OnResponseError()
	{
	}

	[Token(Token = "0x6001299")]
	[Address(RVA = "0xB32A90", Offset = "0xB32A90", VA = "0xB32A90", Slot = "10")]
	public virtual void OnVerifyResponseError()
	{
	}

	[Token(Token = "0x600129A")]
	[Address(RVA = "0xB32A94", Offset = "0xB32A94", VA = "0xB32A94", Slot = "11")]
	public virtual void OnVerifyFail(int errorCode)
	{
	}
}
