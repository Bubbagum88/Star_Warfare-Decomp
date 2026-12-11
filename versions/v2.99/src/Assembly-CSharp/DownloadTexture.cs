using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200001D")]
[AttributeAttribute(Name = "RequireComponent", RVA = "0x3C45B8", Offset = "0x3C45B8")]
public class DownloadTexture : MonoBehaviour
{
	[Token(Token = "0x200048B")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C4640", Offset = "0x3C4640")]
	private sealed class _003CStart_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x4001F60")]
		[FieldOffset(Offset = "0x8")]
		internal WWW _003Cwww_003E__0;

		[Token(Token = "0x4001F61")]
		[FieldOffset(Offset = "0xC")]
		internal DownloadTexture _0024this;

		[Token(Token = "0x4001F62")]
		[FieldOffset(Offset = "0x10")]
		internal object _0024current;

		[Token(Token = "0x4001F63")]
		[FieldOffset(Offset = "0x14")]
		internal bool _0024disposing;

		[Token(Token = "0x4001F64")]
		[FieldOffset(Offset = "0x18")]
		internal int _0024PC;

		[Token(Token = "0x170002B4")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6001F9E")]
			[Address(RVA = "0x358EFC", Offset = "0x358EFC", VA = "0x358EFC", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002B5")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001F9F")]
			[Address(RVA = "0x358F04", Offset = "0x358F04", VA = "0x358F04", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001F9C")]
		[Address(RVA = "0x358A20", Offset = "0x358A20", VA = "0x358A20")]
		[DebuggerHidden]
		public _003CStart_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6001F9D")]
		[Address(RVA = "0x358B8C", Offset = "0x358B8C", VA = "0x358B8C", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FA0")]
		[Address(RVA = "0x358F0C", Offset = "0x358F0C", VA = "0x358F0C", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FA1")]
		[Address(RVA = "0x358F20", Offset = "0x358F20", VA = "0x358F20", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x4000096")]
	[FieldOffset(Offset = "0xC")]
	public string url;

	[Token(Token = "0x4000097")]
	[FieldOffset(Offset = "0x10")]
	private Material mMat;

	[Token(Token = "0x4000098")]
	[FieldOffset(Offset = "0x14")]
	private Texture2D mTex;

	[Token(Token = "0x6000081")]
	[Address(RVA = "0x358934", Offset = "0x358934", VA = "0x358934")]
	public DownloadTexture()
	{
	}

	[Token(Token = "0x6000082")]
	[Address(RVA = "0x3589A0", Offset = "0x3589A0", VA = "0x3589A0")]
	[DebuggerHidden]
	private IEnumerator Start()
	{
		return null;
	}

	[Token(Token = "0x6000083")]
	[Address(RVA = "0x358A28", Offset = "0x358A28", VA = "0x358A28")]
	private void OnDestroy()
	{
	}
}
