using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;

[Token(Token = "0x2000068")]
[AttributeAttribute(Name = "DefaultMemberAttribute", RVA = "0x3C5844", Offset = "0x3C5844")]
public class BetterList<T>
{
	[Token(Token = "0x200048C")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C5888", Offset = "0x3C5888")]
	private sealed class _003CGetEnumerator_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<T>
	{
		[Token(Token = "0x4001F65")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Ci_003E__1;

		[Token(Token = "0x4001F66")]
		[FieldOffset(Offset = "0x0")]
		internal BetterList<T> _0024this;

		[Token(Token = "0x4001F67")]
		[FieldOffset(Offset = "0x0")]
		internal T _0024current;

		[Token(Token = "0x4001F68")]
		[FieldOffset(Offset = "0x0")]
		internal bool _0024disposing;

		[Token(Token = "0x4001F69")]
		[FieldOffset(Offset = "0x0")]
		internal int _0024PC;

		[Token(Token = "0x170002B6")]
		private T System_002ECollections_002EGeneric_002EIEnumerator_003CT_003E_002ECurrent
		{
			[Token(Token = "0x6001FA4")]
			[DebuggerHidden]
			get
			{
				//IL_0002: Expected VT, but got Obj
				return (T)null;
			}
		}

		[Token(Token = "0x170002B7")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FA5")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FA2")]
		[DebuggerHidden]
		public _003CGetEnumerator_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6001FA3")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FA6")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FA7")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x4000227")]
	[FieldOffset(Offset = "0x0")]
	public T[] buffer;

	[Token(Token = "0x4000228")]
	[FieldOffset(Offset = "0x0")]
	public int size;

	// C# has no syntax for parameterized property 'Item'.
	// Its 'property:' attributes below are ignored by the compiler (CS0657).
	[property: Token(Token = "0x1700002E")]
	[Token(Token = "0x60001E3")]
	public T get_Item(int i)
	{
		//IL_0002: Expected VT, but got Obj
		return (T)null;
	}

	[Token(Token = "0x60001E4")]
	public void set_Item(int i, T value)
	{
	}

	[Token(Token = "0x60001E1")]
	public BetterList()
	{
	}

	[Token(Token = "0x60001E2")]
	[DebuggerHidden]
	public IEnumerator<T> GetEnumerator()
	{
		return null;
	}

	[Token(Token = "0x60001E5")]
	private void AllocateMore()
	{
	}

	[Token(Token = "0x60001E6")]
	private void Trim()
	{
	}

	[Token(Token = "0x60001E7")]
	public void Clear()
	{
	}

	[Token(Token = "0x60001E8")]
	public void Release()
	{
	}

	[Token(Token = "0x60001E9")]
	public void Add(T item)
	{
	}

	[Token(Token = "0x60001EA")]
	public void Insert(int index, T item)
	{
	}

	[Token(Token = "0x60001EB")]
	public bool Contains(T item)
	{
		return default;
	}

	[Token(Token = "0x60001EC")]
	public bool Remove(T item)
	{
		return default;
	}

	[Token(Token = "0x60001ED")]
	public void RemoveAt(int index)
	{
	}

	[Token(Token = "0x60001EE")]
	public T[] ToArray()
	{
		return null;
	}

	[Token(Token = "0x60001EF")]
	public void Sort(Comparison<T> comparer)
	{
	}
}
