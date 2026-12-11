using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000CA")]
public class EnemyTrackScript : MonoBehaviour
{
	[Token(Token = "0x2000492")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7218", Offset = "0x3C7218")]
	private sealed class _003CStart_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x4001FAC")]
		[FieldOffset(Offset = "0x8")]
		internal Transform _003Ctt_003E__0;

		[Token(Token = "0x4001FAD")]
		[FieldOffset(Offset = "0xC")]
		internal int _003Ccount_003E__0;

		[Token(Token = "0x4001FAE")]
		[FieldOffset(Offset = "0x10")]
		internal Transform _003Cct_003E__0;

		[Token(Token = "0x4001FAF")]
		[FieldOffset(Offset = "0x14")]
		internal Vector3 _003Cdir_003E__1;

		[Token(Token = "0x4001FB0")]
		[FieldOffset(Offset = "0x20")]
		internal EnemyTrackScript _0024this;

		[Token(Token = "0x4001FB1")]
		[FieldOffset(Offset = "0x24")]
		internal object _0024current;

		[Token(Token = "0x4001FB2")]
		[FieldOffset(Offset = "0x28")]
		internal bool _0024disposing;

		[Token(Token = "0x4001FB3")]
		[FieldOffset(Offset = "0x2C")]
		internal int _0024PC;

		[Token(Token = "0x170002BC")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6001FB6")]
			[Address(RVA = "0x235C18", Offset = "0x235C18", VA = "0x235C18", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002BD")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FB7")]
			[Address(RVA = "0x235C20", Offset = "0x235C20", VA = "0x235C20", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FB4")]
		[Address(RVA = "0x235590", Offset = "0x235590", VA = "0x235590")]
		[DebuggerHidden]
		public _003CStart_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6001FB5")]
		[Address(RVA = "0x23559C", Offset = "0x23559C", VA = "0x23559C", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FB8")]
		[Address(RVA = "0x235C28", Offset = "0x235C28", VA = "0x235C28", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FB9")]
		[Address(RVA = "0x235C3C", Offset = "0x235C3C", VA = "0x235C3C", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x4000472")]
	[FieldOffset(Offset = "0xC")]
	public float speed;

	[Token(Token = "0x4000473")]
	[FieldOffset(Offset = "0x10")]
	public Transform[] trackTrans;

	[Token(Token = "0x4000474")]
	[FieldOffset(Offset = "0x14")]
	protected int currentTarget;

	[Token(Token = "0x4000475")]
	[FieldOffset(Offset = "0x18")]
	public string trackName;

	[Token(Token = "0x4000476")]
	[FieldOffset(Offset = "0x1C")]
	public bool pingpong;

	[Token(Token = "0x60004FB")]
	[Address(RVA = "0x235468", Offset = "0x235468", VA = "0x235468")]
	public EnemyTrackScript()
	{
	}

	[Token(Token = "0x60004FC")]
	[Address(RVA = "0x235510", Offset = "0x235510", VA = "0x235510")]
	[DebuggerHidden]
	private IEnumerator Start()
	{
		return null;
	}

	[Token(Token = "0x60004FD")]
	[Address(RVA = "0x235598", Offset = "0x235598", VA = "0x235598")]
	private void Update()
	{
	}
}
