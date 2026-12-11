using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000C9")]
public class CameraAnimationScript : MonoBehaviour
{
	[Token(Token = "0x2000491")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C71A8", Offset = "0x3C71A8")]
	private sealed class _003CStart_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x4001FA5")]
		[FieldOffset(Offset = "0x8")]
		internal int _003Ccount_003E__0;

		[Token(Token = "0x4001FA6")]
		[FieldOffset(Offset = "0xC")]
		internal Transform _003Cct_003E__0;

		[Token(Token = "0x4001FA7")]
		[FieldOffset(Offset = "0x10")]
		internal Vector3 _003Cdir_003E__1;

		[Token(Token = "0x4001FA8")]
		[FieldOffset(Offset = "0x1C")]
		internal CameraAnimationScript _0024this;

		[Token(Token = "0x4001FA9")]
		[FieldOffset(Offset = "0x20")]
		internal object _0024current;

		[Token(Token = "0x4001FAA")]
		[FieldOffset(Offset = "0x24")]
		internal bool _0024disposing;

		[Token(Token = "0x4001FAB")]
		[FieldOffset(Offset = "0x28")]
		internal int _0024PC;

		[Token(Token = "0x170002BA")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6001FB0")]
			[Address(RVA = "0x255288", Offset = "0x255288", VA = "0x255288", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002BB")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FB1")]
			[Address(RVA = "0x255290", Offset = "0x255290", VA = "0x255290", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FAE")]
		[Address(RVA = "0x2545A8", Offset = "0x2545A8", VA = "0x2545A8")]
		[DebuggerHidden]
		public _003CStart_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6001FAF")]
		[Address(RVA = "0x2545B4", Offset = "0x2545B4", VA = "0x2545B4", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FB2")]
		[Address(RVA = "0x255298", Offset = "0x255298", VA = "0x255298", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FB3")]
		[Address(RVA = "0x2552AC", Offset = "0x2552AC", VA = "0x2552AC", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x400046D")]
	[FieldOffset(Offset = "0xC")]
	public float speed;

	[Token(Token = "0x400046E")]
	[FieldOffset(Offset = "0x10")]
	public Transform[] trackTrans;

	[Token(Token = "0x400046F")]
	[FieldOffset(Offset = "0x14")]
	protected int currentTarget;

	[Token(Token = "0x4000470")]
	[FieldOffset(Offset = "0x18")]
	public bool lookRotate;

	[Token(Token = "0x4000471")]
	[FieldOffset(Offset = "0x1C")]
	protected Transform lastTarget;

	[Token(Token = "0x60004F8")]
	[Address(RVA = "0x254518", Offset = "0x254518", VA = "0x254518")]
	public CameraAnimationScript()
	{
	}

	[Token(Token = "0x60004F9")]
	[Address(RVA = "0x254528", Offset = "0x254528", VA = "0x254528")]
	[DebuggerHidden]
	private IEnumerator Start()
	{
		return null;
	}

	[Token(Token = "0x60004FA")]
	[Address(RVA = "0x2545B0", Offset = "0x2545B0", VA = "0x2545B0")]
	private void Update()
	{
	}
}
