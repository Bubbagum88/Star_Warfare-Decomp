using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class UpdateManager : MonoBehaviour
{
	[Token(Token = "0x0")]
	public class UpdateEntry
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public int index;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public OnUpdate func;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		public MonoBehaviour mb;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		public bool isMonoBehaviour;

		[Token(Token = "0x257")]
		[Address(RVA = "0x416E0", Offset = "0x416E0", VA = "0x456E0")]
		public UpdateEntry()
		{
		}
	}

	[Token(Token = "0x0")]
	public class DestroyEntry
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public UnityEngine.Object obj;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public float time;

		[Token(Token = "0x258")]
		[Address(RVA = "0x416E8", Offset = "0x416E8", VA = "0x456E8")]
		public DestroyEntry()
		{
		}
	}

	[Token(Token = "0x0")]
	public delegate void OnUpdate(float delta);

	[Token(Token = "0x0")]
	private sealed class _003CCoroutineFunction_003Ec__Iterator1 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal UpdateManager _003C_003Ef__this;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x25E")]
			[Address(RVA = "0x417EC", Offset = "0x417EC", VA = "0x457EC", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x25F")]
			[Address(RVA = "0x417F0", Offset = "0x417F0", VA = "0x457F0", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x25D")]
		[Address(RVA = "0x417E4", Offset = "0x417E4", VA = "0x457E4")]
		public _003CCoroutineFunction_003Ec__Iterator1()
		{
		}

		[Token(Token = "0x260")]
		[Address(RVA = "0x417F4", Offset = "0x417F4", VA = "0x457F4", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x261")]
		[Address(RVA = "0x41A30", Offset = "0x41A30", VA = "0x45A30", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0x262")]
		[Address(RVA = "0x41A38", Offset = "0x41A38", VA = "0x45A38", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x0")]
	private static UpdateManager mInst;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private List<UpdateEntry> mOnUpdate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private List<UpdateEntry> mOnLate;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private List<UpdateEntry> mOnCoro;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private BetterList<DestroyEntry> mDest;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private float mTime;

	[Token(Token = "0x248")]
	[Address(RVA = "0x41A88", Offset = "0x41A88", VA = "0x45A88")]
	public UpdateManager()
	{
	}

	[Token(Token = "0x249")]
	[Address(RVA = "0x41B88", Offset = "0x41B88", VA = "0x45B88")]
	private static int Compare(UpdateEntry a, UpdateEntry b)
	{
		return default;
	}

	[Token(Token = "0x24A")]
	[Address(RVA = "0x41BB0", Offset = "0x41BB0", VA = "0x45BB0")]
	private static void CreateInstance()
	{
	}

	[Token(Token = "0x24B")]
	[Address(RVA = "0x41D48", Offset = "0x41D48", VA = "0x45D48")]
	private void UpdateList(List<UpdateEntry> list, float delta)
	{
	}

	[Token(Token = "0x24C")]
	[Address(RVA = "0x41E48", Offset = "0x41E48", VA = "0x45E48")]
	private void Start()
	{
	}

	[Token(Token = "0x24D")]
	[Address(RVA = "0x41ED4", Offset = "0x41ED4", VA = "0x45ED4")]
	private void OnApplicationQuit()
	{
	}

	[Token(Token = "0x24E")]
	[Address(RVA = "0x41EEC", Offset = "0x41EEC", VA = "0x45EEC")]
	private void Update()
	{
	}

	[Token(Token = "0x24F")]
	[Address(RVA = "0x41F98", Offset = "0x41F98", VA = "0x45F98")]
	private void LateUpdate()
	{
	}

	[Token(Token = "0x250")]
	[Address(RVA = "0x41838", Offset = "0x41838", VA = "0x45838")]
	private bool CoroutineUpdate()
	{
		return default;
	}

	[Token(Token = "0x251")]
	[Address(RVA = "0x41E7C", Offset = "0x41E7C", VA = "0x45E7C")]
	private IEnumerator CoroutineFunction()
	{
		return null;
	}

	[Token(Token = "0x252")]
	[Address(RVA = "0x41FC8", Offset = "0x41FC8", VA = "0x45FC8")]
	private void Add(MonoBehaviour mb, int updateOrder, OnUpdate func, List<UpdateEntry> list)
	{
	}

	[Token(Token = "0x253")]
	[Address(RVA = "0x42154", Offset = "0x42154", VA = "0x46154")]
	public static void AddUpdate(MonoBehaviour mb, int updateOrder, OnUpdate func)
	{
	}

	[Token(Token = "0x254")]
	[Address(RVA = "0x421C0", Offset = "0x421C0", VA = "0x461C0")]
	public static void AddLateUpdate(MonoBehaviour mb, int updateOrder, OnUpdate func)
	{
	}

	[Token(Token = "0x255")]
	[Address(RVA = "0x4222C", Offset = "0x4222C", VA = "0x4622C")]
	public static void AddCoroutine(MonoBehaviour mb, int updateOrder, OnUpdate func)
	{
	}

	[Token(Token = "0x256")]
	[Address(RVA = "0x34228", Offset = "0x34228", VA = "0x38228")]
	public static void AddDestroy(UnityEngine.Object obj, float delay)
	{
	}
}
