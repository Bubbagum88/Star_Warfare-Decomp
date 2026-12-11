using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20001F3")]
public class FrGameObject
{
	[Token(Token = "0x2000496")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C89CC", Offset = "0x3C89CC")]
	private sealed class _003CWaitForDone_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x4001FEA")]
		[FieldOffset(Offset = "0x8")]
		internal FrGameObject _0024this;

		[Token(Token = "0x4001FEB")]
		[FieldOffset(Offset = "0xC")]
		internal object _0024current;

		[Token(Token = "0x4001FEC")]
		[FieldOffset(Offset = "0x10")]
		internal bool _0024disposing;

		[Token(Token = "0x4001FED")]
		[FieldOffset(Offset = "0x14")]
		internal int _0024PC;

		[Token(Token = "0x170002C2")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6001FC8")]
			[Address(RVA = "0x147ED0", Offset = "0x147ED0", VA = "0x147ED0", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002C3")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FC9")]
			[Address(RVA = "0x147ED8", Offset = "0x147ED8", VA = "0x147ED8", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FC6")]
		[Address(RVA = "0x147DD8", Offset = "0x147DD8", VA = "0x147DD8")]
		[DebuggerHidden]
		public _003CWaitForDone_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6001FC7")]
		[Address(RVA = "0x147DE0", Offset = "0x147DE0", VA = "0x147DE0", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FCA")]
		[Address(RVA = "0x147EE0", Offset = "0x147EE0", VA = "0x147EE0", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FCB")]
		[Address(RVA = "0x147EF4", Offset = "0x147EF4", VA = "0x147EF4", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x4000AB2")]
	[FieldOffset(Offset = "0x8")]
	private GameObject m_gameObject;

	[Token(Token = "0x4000AB3")]
	[FieldOffset(Offset = "0xC")]
	public PrefabDependencys m_pd;

	[Token(Token = "0x170001B9")]
	public GameObject mGameObject
	{
		[Token(Token = "0x6000D76")]
		[Address(RVA = "0x147B1C", Offset = "0x147B1C", VA = "0x147B1C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6000D75")]
	[Address(RVA = "0x147B14", Offset = "0x147B14", VA = "0x147B14")]
	public FrGameObject()
	{
	}

	[Token(Token = "0x6000D77")]
	[Address(RVA = "0x147B24", Offset = "0x147B24", VA = "0x147B24")]
	public void Instantiate(bool unloadAssetBundle)
	{
	}

	[Token(Token = "0x6000D78")]
	[Address(RVA = "0x147C68", Offset = "0x147C68", VA = "0x147C68")]
	public void Unload(bool immediately)
	{
	}

	[Token(Token = "0x6000D79")]
	[Address(RVA = "0x147D58", Offset = "0x147D58", VA = "0x147D58")]
	[DebuggerHidden]
	public IEnumerator WaitForDone()
	{
		return null;
	}
}
