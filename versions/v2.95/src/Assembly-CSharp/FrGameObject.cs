using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FrGameObject
{
	[Token(Token = "0x0")]
	private sealed class _003CWaitForDone_003Ec__Iterator6 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal FrGameObject _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0xCE8")]
			[Address(RVA = "0x149D1C", Offset = "0x149D1C", VA = "0x14DD1C", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0xCE9")]
			[Address(RVA = "0x149D20", Offset = "0x149D20", VA = "0x14DD20", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0xCE7")]
		[Address(RVA = "0x149D14", Offset = "0x149D14", VA = "0x14DD14")]
		public _003CWaitForDone_003Ec__Iterator6()
		{
		}

		[Token(Token = "0xCEA")]
		[Address(RVA = "0x149D24", Offset = "0x149D24", VA = "0x14DD24", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0xCEB")]
		[Address(RVA = "0x149DA8", Offset = "0x149DA8", VA = "0x14DDA8", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0xCEC")]
		[Address(RVA = "0x149DB0", Offset = "0x149DB0", VA = "0x14DDB0", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private GameObject m_gameObject;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public PrefabDependencys m_pd;

	[Token(Token = "0x0")]
	public GameObject mGameObject
	{
		[Token(Token = "0xCE3")]
		[Address(RVA = "0x149E08", Offset = "0x149E08", VA = "0x14DE08")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0xCE2")]
	[Address(RVA = "0x149E00", Offset = "0x149E00", VA = "0x14DE00")]
	public FrGameObject()
	{
	}

	[Token(Token = "0xCE4")]
	[Address(RVA = "0x149E0C", Offset = "0x149E0C", VA = "0x14DE0C")]
	public void Instantiate(bool unloadAssetBundle)
	{
	}

	[Token(Token = "0xCE5")]
	[Address(RVA = "0x149E9C", Offset = "0x149E9C", VA = "0x14DE9C")]
	public void Unload(bool immediately)
	{
	}

	[Token(Token = "0xCE6")]
	[Address(RVA = "0x14A008", Offset = "0x14A008", VA = "0x14E008")]
	public IEnumerator WaitForDone()
	{
		return null;
	}
}
