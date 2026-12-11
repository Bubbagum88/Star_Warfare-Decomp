using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000082")]
[ExecuteInEditMode]
[AttributeAttribute(Name = "AddComponentMenu", RVA = "0x3C5CE4", Offset = "0x3C5CE4")]
public class UpdateManager : MonoBehaviour
{
	[Token(Token = "0x2000083")]
	public delegate void OnUpdate(float delta);

	[Token(Token = "0x2000084")]
	public class UpdateEntry
	{
		[Token(Token = "0x40002AF")]
		[FieldOffset(Offset = "0x8")]
		public int index;

		[Token(Token = "0x40002B0")]
		[FieldOffset(Offset = "0xC")]
		public OnUpdate func;

		[Token(Token = "0x40002B1")]
		[FieldOffset(Offset = "0x10")]
		public MonoBehaviour mb;

		[Token(Token = "0x40002B2")]
		[FieldOffset(Offset = "0x14")]
		public bool isMonoBehaviour;

		[Token(Token = "0x6000308")]
		[Address(RVA = "0x2B3E74", Offset = "0x2B3E74", VA = "0x2B3E74")]
		public UpdateEntry()
		{
		}
	}

	[Token(Token = "0x2000085")]
	public class DestroyEntry
	{
		[Token(Token = "0x40002B3")]
		[FieldOffset(Offset = "0x8")]
		public UnityEngine.Object obj;

		[Token(Token = "0x40002B4")]
		[FieldOffset(Offset = "0xC")]
		public float time;

		[Token(Token = "0x6000309")]
		[Address(RVA = "0x2B428C", Offset = "0x2B428C", VA = "0x2B428C")]
		public DestroyEntry()
		{
		}
	}

	[Token(Token = "0x200048D")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C5D4C", Offset = "0x3C5D4C")]
	private sealed class _003CCoroutineFunction_003Ec__Iterator0 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x4001F6A")]
		[FieldOffset(Offset = "0x8")]
		internal UpdateManager _0024this;

		[Token(Token = "0x4001F6B")]
		[FieldOffset(Offset = "0xC")]
		internal object _0024current;

		[Token(Token = "0x4001F6C")]
		[FieldOffset(Offset = "0x10")]
		internal bool _0024disposing;

		[Token(Token = "0x4001F6D")]
		[FieldOffset(Offset = "0x14")]
		internal int _0024PC;

		[Token(Token = "0x170002B8")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6001FAA")]
			[Address(RVA = "0x2B4324", Offset = "0x2B4324", VA = "0x2B4324", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002B9")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FAB")]
			[Address(RVA = "0x2B432C", Offset = "0x2B432C", VA = "0x2B432C", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FA8")]
		[Address(RVA = "0x2B3BEC", Offset = "0x2B3BEC", VA = "0x2B3BEC")]
		[DebuggerHidden]
		public _003CCoroutineFunction_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6001FA9")]
		[Address(RVA = "0x2B4294", Offset = "0x2B4294", VA = "0x2B4294", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FAC")]
		[Address(RVA = "0x2B4334", Offset = "0x2B4334", VA = "0x2B4334", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FAD")]
		[Address(RVA = "0x2B4348", Offset = "0x2B4348", VA = "0x2B4348", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x40002A8")]
	[FieldOffset(Offset = "0x0")]
	private static UpdateManager mInst;

	[Token(Token = "0x40002A9")]
	[FieldOffset(Offset = "0xC")]
	private List<UpdateEntry> mOnUpdate;

	[Token(Token = "0x40002AA")]
	[FieldOffset(Offset = "0x10")]
	private List<UpdateEntry> mOnLate;

	[Token(Token = "0x40002AB")]
	[FieldOffset(Offset = "0x14")]
	private List<UpdateEntry> mOnCoro;

	[Token(Token = "0x40002AC")]
	[FieldOffset(Offset = "0x18")]
	private BetterList<DestroyEntry> mDest;

	[Token(Token = "0x40002AD")]
	[FieldOffset(Offset = "0x1C")]
	private float mTime;

	[Token(Token = "0x40002AE")]
	[FieldOffset(Offset = "0x4")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C5D2C", Offset = "0x3C5D2C")]
	private static Comparison<UpdateEntry> _003C_003Ef__mg_0024cache0;

	[Token(Token = "0x60002F5")]
	[Address(RVA = "0x2B2DD4", Offset = "0x2B2DD4", VA = "0x2B2DD4")]
	public UpdateManager()
	{
	}

	[Token(Token = "0x60002F6")]
	[Address(RVA = "0x2B2EC4", Offset = "0x2B2EC4", VA = "0x2B2EC4")]
	private static int Compare(UpdateEntry a, UpdateEntry b)
	{
		return default;
	}

	[Token(Token = "0x60002F7")]
	[Address(RVA = "0x2B2F28", Offset = "0x2B2F28", VA = "0x2B2F28")]
	private static void CreateInstance()
	{
	}

	[Token(Token = "0x60002F8")]
	[Address(RVA = "0x2B319C", Offset = "0x2B319C", VA = "0x2B319C")]
	private void UpdateList(List<UpdateEntry> list, float delta)
	{
	}

	[Token(Token = "0x60002F9")]
	[Address(RVA = "0x2B35DC", Offset = "0x2B35DC", VA = "0x2B35DC")]
	private void Start()
	{
	}

	[Token(Token = "0x60002FA")]
	[Address(RVA = "0x2B36A8", Offset = "0x2B36A8", VA = "0x2B36A8")]
	private void OnApplicationQuit()
	{
	}

	[Token(Token = "0x60002FB")]
	[Address(RVA = "0x2B3740", Offset = "0x2B3740", VA = "0x2B3740")]
	private void Update()
	{
	}

	[Token(Token = "0x60002FC")]
	[Address(RVA = "0x2B3858", Offset = "0x2B3858", VA = "0x2B3858")]
	private void LateUpdate()
	{
	}

	[Token(Token = "0x60002FD")]
	[Address(RVA = "0x2B38A0", Offset = "0x2B38A0", VA = "0x2B38A0")]
	private bool CoroutineUpdate()
	{
		return default;
	}

	[Token(Token = "0x60002FE")]
	[Address(RVA = "0x2B3628", Offset = "0x2B3628", VA = "0x2B3628")]
	[DebuggerHidden]
	private IEnumerator CoroutineFunction()
	{
		return null;
	}

	[Token(Token = "0x60002FF")]
	[Address(RVA = "0x2B3BF4", Offset = "0x2B3BF4", VA = "0x2B3BF4")]
	private void Add(MonoBehaviour mb, int updateOrder, OnUpdate func, List<UpdateEntry> list)
	{
	}

	[Token(Token = "0x6000300")]
	[Address(RVA = "0x2B3E7C", Offset = "0x2B3E7C", VA = "0x2B3E7C")]
	public static void AddUpdate(MonoBehaviour mb, int updateOrder, OnUpdate func)
	{
	}

	[Token(Token = "0x6000301")]
	[Address(RVA = "0x2B3F28", Offset = "0x2B3F28", VA = "0x2B3F28")]
	public static void AddLateUpdate(MonoBehaviour mb, int updateOrder, OnUpdate func)
	{
	}

	[Token(Token = "0x6000302")]
	[Address(RVA = "0x2B3FD4", Offset = "0x2B3FD4", VA = "0x2B3FD4")]
	public static void AddCoroutine(MonoBehaviour mb, int updateOrder, OnUpdate func)
	{
	}

	[Token(Token = "0x6000303")]
	[Address(RVA = "0x2B4080", Offset = "0x2B4080", VA = "0x2B4080")]
	public static void AddDestroy(UnityEngine.Object obj, float delay)
	{
	}
}
