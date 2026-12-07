using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;

[Token(Token = "0x0")]
public class BetterList<T>
{
	[Token(Token = "0x0")]
	private sealed class _003CGetEnumerator_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<T>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Ci_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal T _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal BetterList<T> _003C_003Ef__this;

		[Token(Token = "0x0")]
		private T System_002ECollections_002EGeneric_002EIEnumerator_003CT_003E_002ECurrent
		{
			[Token(Token = "0x15D")]
			get
			{
				//IL_0002: Expected VT, but got Obj
				return (T)null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x15E")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x15C")]
		public _003CGetEnumerator_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x15F")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x160")]
		public void Dispose()
		{
		}

		[Token(Token = "0x161")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public T[] buffer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	public int size;

	// C# has no syntax for parameterized property 'Item'.
	// Its 'property:' attributes below are ignored by the compiler (CS0657).
	[property: Token(Token = "0x0")]
	[Token(Token = "0x14F")]
	public T get_Item(int i)
	{
		//IL_0002: Expected VT, but got Obj
		return (T)null;
	}

	[Token(Token = "0x150")]
	public void set_Item(int i, T value)
	{
	}

	[Token(Token = "0x14D")]
	public BetterList()
	{
	}

	[Token(Token = "0x14E")]
	public IEnumerator<T> GetEnumerator()
	{
		return null;
	}

	[Token(Token = "0x151")]
	private void AllocateMore()
	{
	}

	[Token(Token = "0x152")]
	private void Trim()
	{
	}

	[Token(Token = "0x153")]
	public void Clear()
	{
	}

	[Token(Token = "0x154")]
	public void Release()
	{
	}

	[Token(Token = "0x155")]
	public void Add(T item)
	{
	}

	[Token(Token = "0x156")]
	public void Insert(int index, T item)
	{
	}

	[Token(Token = "0x157")]
	public bool Contains(T item)
	{
		return default;
	}

	[Token(Token = "0x158")]
	public bool Remove(T item)
	{
		return default;
	}

	[Token(Token = "0x159")]
	public void RemoveAt(int index)
	{
	}

	[Token(Token = "0x15A")]
	public T[] ToArray()
	{
		return null;
	}

	[Token(Token = "0x15B")]
	public void Sort(Comparison<T> comparer)
	{
	}
}
