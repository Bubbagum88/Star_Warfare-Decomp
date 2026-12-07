using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class CameraAnimationScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	private sealed class _003CStart_003Ec__Iterator2 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal int _003Ccount_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal int _003Ci_003E__1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal int _003Ci_003E__2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		internal Transform _003Cct_003E__3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		internal Vector3 _003Cdir_003E__4;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x24")]
		internal float _003Cd1_003E__5;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x28")]
		internal float _003Cd2_003E__6;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		internal Quaternion _003Cq1_003E__7;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		internal Quaternion _003Cq2_003E__8;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4C")]
		internal float _003Cr1_003E__9;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x50")]
		internal float _003Cr2_003E__10;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x54")]
		internal Vector3 _003Ce1_003E__11;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x60")]
		internal Vector3 _003Ce2_003E__12;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x6C")]
		internal Vector3 _003Ce_003E__13;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x78")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x7C")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x80")]
		internal CameraAnimationScript _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x455")]
			[Address(RVA = "0x63E5C", Offset = "0x63E5C", VA = "0x67E5C", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x456")]
			[Address(RVA = "0x63E60", Offset = "0x63E60", VA = "0x67E60", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x454")]
		[Address(RVA = "0x63E54", Offset = "0x63E54", VA = "0x67E54")]
		public _003CStart_003Ec__Iterator2()
		{
		}

		[Token(Token = "0x457")]
		[Address(RVA = "0x63E64", Offset = "0x63E64", VA = "0x67E64", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x458")]
		[Address(RVA = "0x645F8", Offset = "0x645F8", VA = "0x685F8", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0x459")]
		[Address(RVA = "0x64600", Offset = "0x64600", VA = "0x68600", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Transform[] trackTrans;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected int currentTarget;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public bool lookRotate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected Transform lastTarget;

	[Token(Token = "0x451")]
	[Address(RVA = "0x64650", Offset = "0x64650", VA = "0x68650")]
	public CameraAnimationScript()
	{
	}

	[Token(Token = "0x452")]
	[Address(RVA = "0x6465C", Offset = "0x6465C", VA = "0x6865C")]
	private IEnumerator Start()
	{
		return null;
	}

	[Token(Token = "0x453")]
	[Address(RVA = "0x646B8", Offset = "0x646B8", VA = "0x686B8")]
	private void Update()
	{
	}
}
