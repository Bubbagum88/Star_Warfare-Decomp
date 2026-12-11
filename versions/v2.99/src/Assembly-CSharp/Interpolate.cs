using System;
using System.Collections;
using System.Collections.Generic;
using System.Diagnostics;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200026D")]
public class Interpolate
{
	[Token(Token = "0x200026E")]
	public enum EaseType
	{
		[Token(Token = "0x4000E38")]
		Linear,
		[Token(Token = "0x4000E39")]
		EaseInQuad,
		[Token(Token = "0x4000E3A")]
		EaseOutQuad,
		[Token(Token = "0x4000E3B")]
		EaseInOutQuad,
		[Token(Token = "0x4000E3C")]
		EaseInCubic,
		[Token(Token = "0x4000E3D")]
		EaseOutCubic,
		[Token(Token = "0x4000E3E")]
		EaseInOutCubic,
		[Token(Token = "0x4000E3F")]
		EaseInQuart,
		[Token(Token = "0x4000E40")]
		EaseOutQuart,
		[Token(Token = "0x4000E41")]
		EaseInOutQuart,
		[Token(Token = "0x4000E42")]
		EaseInQuint,
		[Token(Token = "0x4000E43")]
		EaseOutQuint,
		[Token(Token = "0x4000E44")]
		EaseInOutQuint,
		[Token(Token = "0x4000E45")]
		EaseInSine,
		[Token(Token = "0x4000E46")]
		EaseOutSine,
		[Token(Token = "0x4000E47")]
		EaseInOutSine,
		[Token(Token = "0x4000E48")]
		EaseInExpo,
		[Token(Token = "0x4000E49")]
		EaseOutExpo,
		[Token(Token = "0x4000E4A")]
		EaseInOutExpo,
		[Token(Token = "0x4000E4B")]
		EaseInCirc,
		[Token(Token = "0x4000E4C")]
		EaseOutCirc,
		[Token(Token = "0x4000E4D")]
		EaseInOutCirc
	}

	[Token(Token = "0x200026F")]
	public delegate Vector3 ToVector3<T>(T v);

	[Token(Token = "0x2000270")]
	public delegate float Function(float a, float b, float c, float d);

	[Token(Token = "0x200049C")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9D4C", Offset = "0x3C9D4C")]
	private sealed class _003CNewTimer_003Ec__Iterator0 : IEnumerable, IEnumerable<float>, IEnumerator, IDisposable, IEnumerator<float>
	{
		[Token(Token = "0x400201E")]
		[FieldOffset(Offset = "0x8")]
		internal float _003CelapsedTime_003E__0;

		[Token(Token = "0x400201F")]
		[FieldOffset(Offset = "0xC")]
		internal float duration;

		[Token(Token = "0x4002020")]
		[FieldOffset(Offset = "0x10")]
		internal float _0024current;

		[Token(Token = "0x4002021")]
		[FieldOffset(Offset = "0x14")]
		internal bool _0024disposing;

		[Token(Token = "0x4002022")]
		[FieldOffset(Offset = "0x18")]
		internal int _0024PC;

		[Token(Token = "0x170002CA")]
		private float System_002ECollections_002EGeneric_002EIEnumerator_003Cfloat_003E_002ECurrent
		{
			[Token(Token = "0x6001FE0")]
			[Address(RVA = "0x1F669C", Offset = "0x1F669C", VA = "0x1F669C", Slot = "10")]
			[DebuggerHidden]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x170002CB")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FE1")]
			[Address(RVA = "0x1F66A4", Offset = "0x1F66A4", VA = "0x1F66A4", Slot = "6")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FDE")]
		[Address(RVA = "0x1F320C", Offset = "0x1F320C", VA = "0x1F320C")]
		[DebuggerHidden]
		public _003CNewTimer_003Ec__Iterator0()
		{
		}

		[Token(Token = "0x6001FDF")]
		[Address(RVA = "0x1F65B0", Offset = "0x1F65B0", VA = "0x1F65B0", Slot = "7")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FE2")]
		[Address(RVA = "0x1F6718", Offset = "0x1F6718", VA = "0x1F6718", Slot = "9")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FE3")]
		[Address(RVA = "0x1F672C", Offset = "0x1F672C", VA = "0x1F672C", Slot = "8")]
		[DebuggerHidden]
		public void Reset()
		{
		}

		[Token(Token = "0x6001FE4")]
		[Address(RVA = "0x1F67B0", Offset = "0x1F67B0", VA = "0x1F67B0", Slot = "4")]
		[DebuggerHidden]
		private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x6001FE5")]
		[Address(RVA = "0x1F67B4", Offset = "0x1F67B4", VA = "0x1F67B4", Slot = "5")]
		[DebuggerHidden]
		private IEnumerator<float> System_002ECollections_002EGeneric_002EIEnumerable_003Cfloat_003E_002EGetEnumerator()
		{
			return null;
		}
	}

	[Token(Token = "0x200049D")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9DCC", Offset = "0x3C9DCC")]
	private sealed class _003CNewCounter_003Ec__Iterator1 : IEnumerable, IEnumerable<float>, IEnumerator, IDisposable, IEnumerator<float>
	{
		[Token(Token = "0x4002023")]
		[FieldOffset(Offset = "0x8")]
		internal int start;

		[Token(Token = "0x4002024")]
		[FieldOffset(Offset = "0xC")]
		internal int _003Ci_003E__1;

		[Token(Token = "0x4002025")]
		[FieldOffset(Offset = "0x10")]
		internal int end;

		[Token(Token = "0x4002026")]
		[FieldOffset(Offset = "0x14")]
		internal int step;

		[Token(Token = "0x4002027")]
		[FieldOffset(Offset = "0x18")]
		internal float _0024current;

		[Token(Token = "0x4002028")]
		[FieldOffset(Offset = "0x1C")]
		internal bool _0024disposing;

		[Token(Token = "0x4002029")]
		[FieldOffset(Offset = "0x20")]
		internal int _0024PC;

		[Token(Token = "0x170002CC")]
		private float System_002ECollections_002EGeneric_002EIEnumerator_003Cfloat_003E_002ECurrent
		{
			[Token(Token = "0x6001FE8")]
			[Address(RVA = "0x1F5E30", Offset = "0x1F5E30", VA = "0x1F5E30", Slot = "10")]
			[DebuggerHidden]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x170002CD")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FE9")]
			[Address(RVA = "0x1F5E38", Offset = "0x1F5E38", VA = "0x1F5E38", Slot = "6")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FE6")]
		[Address(RVA = "0x1F32D4", Offset = "0x1F32D4", VA = "0x1F32D4")]
		[DebuggerHidden]
		public _003CNewCounter_003Ec__Iterator1()
		{
		}

		[Token(Token = "0x6001FE7")]
		[Address(RVA = "0x1F5DA4", Offset = "0x1F5DA4", VA = "0x1F5DA4", Slot = "7")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FEA")]
		[Address(RVA = "0x1F5EAC", Offset = "0x1F5EAC", VA = "0x1F5EAC", Slot = "9")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FEB")]
		[Address(RVA = "0x1F5EC0", Offset = "0x1F5EC0", VA = "0x1F5EC0", Slot = "8")]
		[DebuggerHidden]
		public void Reset()
		{
		}

		[Token(Token = "0x6001FEC")]
		[Address(RVA = "0x1F5F44", Offset = "0x1F5F44", VA = "0x1F5F44", Slot = "4")]
		[DebuggerHidden]
		private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x6001FED")]
		[Address(RVA = "0x1F5F48", Offset = "0x1F5F48", VA = "0x1F5F48", Slot = "5")]
		[DebuggerHidden]
		private IEnumerator<float> System_002ECollections_002EGeneric_002EIEnumerable_003Cfloat_003E_002EGetEnumerator()
		{
			return null;
		}
	}

	[Token(Token = "0x200049E")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9E4C", Offset = "0x3C9E4C")]
	private sealed class _003CNewEase_003Ec__Iterator2 : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x400202A")]
		[FieldOffset(Offset = "0x8")]
		internal Vector3 end;

		[Token(Token = "0x400202B")]
		[FieldOffset(Offset = "0x14")]
		internal Vector3 start;

		[Token(Token = "0x400202C")]
		[FieldOffset(Offset = "0x20")]
		internal Vector3 _003Cdistance_003E__0;

		[Token(Token = "0x400202D")]
		[FieldOffset(Offset = "0x2C")]
		internal IEnumerable<float> driver;

		[Token(Token = "0x400202E")]
		[FieldOffset(Offset = "0x30")]
		internal IEnumerator<float> _0024locvar0;

		[Token(Token = "0x400202F")]
		[FieldOffset(Offset = "0x34")]
		internal float _003Ci_003E__1;

		[Token(Token = "0x4002030")]
		[FieldOffset(Offset = "0x38")]
		internal Function ease;

		[Token(Token = "0x4002031")]
		[FieldOffset(Offset = "0x3C")]
		internal float total;

		[Token(Token = "0x4002032")]
		[FieldOffset(Offset = "0x40")]
		internal object _0024current;

		[Token(Token = "0x4002033")]
		[FieldOffset(Offset = "0x44")]
		internal bool _0024disposing;

		[Token(Token = "0x4002034")]
		[FieldOffset(Offset = "0x48")]
		internal int _0024PC;

		[Token(Token = "0x170002CE")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x6001FF0")]
			[Address(RVA = "0x1F642C", Offset = "0x1F642C", VA = "0x1F642C", Slot = "8")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x170002CF")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FF1")]
			[Address(RVA = "0x1F6434", Offset = "0x1F6434", VA = "0x1F6434", Slot = "4")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FEE")]
		[Address(RVA = "0x1F34BC", Offset = "0x1F34BC", VA = "0x1F34BC")]
		[DebuggerHidden]
		public _003CNewEase_003Ec__Iterator2()
		{
		}

		[Token(Token = "0x6001FEF")]
		[Address(RVA = "0x1F6034", Offset = "0x1F6034", VA = "0x1F6034", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FF2")]
		[Address(RVA = "0x1F643C", Offset = "0x1F643C", VA = "0x1F643C", Slot = "7")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FF3")]
		[Address(RVA = "0x1F652C", Offset = "0x1F652C", VA = "0x1F652C", Slot = "6")]
		[DebuggerHidden]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x200049F")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9EAC", Offset = "0x3C9EAC")]
	private sealed class _003CNewBezier_003Ec__Iterator3<T> : IEnumerable, IEnumerable<Vector3>, IEnumerator, IDisposable, IEnumerator<Vector3>
	{
		[Token(Token = "0x4002035")]
		[FieldOffset(Offset = "0x0")]
		internal IList nodes;

		[Token(Token = "0x4002036")]
		[FieldOffset(Offset = "0x0")]
		internal Vector3[] _003Cpoints_003E__1;

		[Token(Token = "0x4002037")]
		[FieldOffset(Offset = "0x0")]
		internal IEnumerable<float> steps;

		[Token(Token = "0x4002038")]
		[FieldOffset(Offset = "0x0")]
		internal IEnumerator<float> _0024locvar0;

		[Token(Token = "0x4002039")]
		[FieldOffset(Offset = "0x0")]
		internal float _003Cstep_003E__2;

		[Token(Token = "0x400203A")]
		[FieldOffset(Offset = "0x0")]
		internal ToVector3<T> toVector3;

		[Token(Token = "0x400203B")]
		[FieldOffset(Offset = "0x0")]
		internal Function ease;

		[Token(Token = "0x400203C")]
		[FieldOffset(Offset = "0x0")]
		internal float maxStep;

		[Token(Token = "0x400203D")]
		[FieldOffset(Offset = "0x0")]
		internal Vector3 _0024current;

		[Token(Token = "0x400203E")]
		[FieldOffset(Offset = "0x0")]
		internal bool _0024disposing;

		[Token(Token = "0x400203F")]
		[FieldOffset(Offset = "0x0")]
		internal int _0024PC;

		[Token(Token = "0x170002D0")]
		private Vector3 System_002ECollections_002EGeneric_002EIEnumerator_003CUnityEngine_002EVector3_003E_002ECurrent
		{
			[Token(Token = "0x6001FF6")]
			[DebuggerHidden]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x170002D1")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FF7")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FF4")]
		[DebuggerHidden]
		public _003CNewBezier_003Ec__Iterator3()
		{
		}

		[Token(Token = "0x6001FF5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6001FF8")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6001FF9")]
		[DebuggerHidden]
		public void Reset()
		{
		}

		[Token(Token = "0x6001FFA")]
		[DebuggerHidden]
		private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x6001FFB")]
		[DebuggerHidden]
		private IEnumerator<Vector3> System_002ECollections_002EGeneric_002EIEnumerable_003CUnityEngine_002EVector3_003E_002EGetEnumerator()
		{
			return null;
		}
	}

	[Token(Token = "0x20004A0")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9F2C", Offset = "0x3C9F2C")]
	private sealed class _003CNewCatmullRom_003Ec__Iterator4<T> : IEnumerable, IEnumerable<Vector3>, IEnumerator, IDisposable, IEnumerator<Vector3>
	{
		[Token(Token = "0x4002040")]
		[FieldOffset(Offset = "0x0")]
		internal IList nodes;

		[Token(Token = "0x4002041")]
		[FieldOffset(Offset = "0x0")]
		internal ToVector3<T> toVector3;

		[Token(Token = "0x4002042")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Clast_003E__1;

		[Token(Token = "0x4002043")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Ccurrent_003E__2;

		[Token(Token = "0x4002044")]
		[FieldOffset(Offset = "0x0")]
		internal bool loop;

		[Token(Token = "0x4002045")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Cprevious_003E__3;

		[Token(Token = "0x4002046")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Cstart_003E__3;

		[Token(Token = "0x4002047")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Cend_003E__3;

		[Token(Token = "0x4002048")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Cnext_003E__3;

		[Token(Token = "0x4002049")]
		[FieldOffset(Offset = "0x0")]
		internal int slices;

		[Token(Token = "0x400204A")]
		[FieldOffset(Offset = "0x0")]
		internal int _003CstepCount_003E__3;

		[Token(Token = "0x400204B")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Cstep_003E__4;

		[Token(Token = "0x400204C")]
		[FieldOffset(Offset = "0x0")]
		internal Vector3 _0024current;

		[Token(Token = "0x400204D")]
		[FieldOffset(Offset = "0x0")]
		internal bool _0024disposing;

		[Token(Token = "0x400204E")]
		[FieldOffset(Offset = "0x0")]
		internal int _0024PC;

		[Token(Token = "0x170002D2")]
		private Vector3 System_002ECollections_002EGeneric_002EIEnumerator_003CUnityEngine_002EVector3_003E_002ECurrent
		{
			[Token(Token = "0x6001FFE")]
			[DebuggerHidden]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x170002D3")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x6001FFF")]
			[DebuggerHidden]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x6001FFC")]
		[DebuggerHidden]
		public _003CNewCatmullRom_003Ec__Iterator4()
		{
		}

		[Token(Token = "0x6001FFD")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x6002000")]
		[DebuggerHidden]
		public void Dispose()
		{
		}

		[Token(Token = "0x6002001")]
		[DebuggerHidden]
		public void Reset()
		{
		}

		[Token(Token = "0x6002002")]
		[DebuggerHidden]
		private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x6002003")]
		[DebuggerHidden]
		private IEnumerator<Vector3> System_002ECollections_002EGeneric_002EIEnumerable_003CUnityEngine_002EVector3_003E_002EGetEnumerator()
		{
			return null;
		}
	}

	[Token(Token = "0x4000E1B")]
	[FieldOffset(Offset = "0x0")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9B3C", Offset = "0x3C9B3C")]
	private static Function _003C_003Ef__mg_0024cache0;

	[Token(Token = "0x4000E1C")]
	[FieldOffset(Offset = "0x4")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9B4C", Offset = "0x3C9B4C")]
	private static Function _003C_003Ef__mg_0024cache1;

	[Token(Token = "0x4000E1D")]
	[FieldOffset(Offset = "0x8")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9B5C", Offset = "0x3C9B5C")]
	private static Function _003C_003Ef__mg_0024cache2;

	[Token(Token = "0x4000E1E")]
	[FieldOffset(Offset = "0xC")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9B6C", Offset = "0x3C9B6C")]
	private static Function _003C_003Ef__mg_0024cache3;

	[Token(Token = "0x4000E1F")]
	[FieldOffset(Offset = "0x10")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9B7C", Offset = "0x3C9B7C")]
	private static Function _003C_003Ef__mg_0024cache4;

	[Token(Token = "0x4000E20")]
	[FieldOffset(Offset = "0x14")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9B8C", Offset = "0x3C9B8C")]
	private static Function _003C_003Ef__mg_0024cache5;

	[Token(Token = "0x4000E21")]
	[FieldOffset(Offset = "0x18")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9B9C", Offset = "0x3C9B9C")]
	private static Function _003C_003Ef__mg_0024cache6;

	[Token(Token = "0x4000E22")]
	[FieldOffset(Offset = "0x1C")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9BAC", Offset = "0x3C9BAC")]
	private static Function _003C_003Ef__mg_0024cache7;

	[Token(Token = "0x4000E23")]
	[FieldOffset(Offset = "0x20")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9BBC", Offset = "0x3C9BBC")]
	private static Function _003C_003Ef__mg_0024cache8;

	[Token(Token = "0x4000E24")]
	[FieldOffset(Offset = "0x24")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9BCC", Offset = "0x3C9BCC")]
	private static Function _003C_003Ef__mg_0024cache9;

	[Token(Token = "0x4000E25")]
	[FieldOffset(Offset = "0x28")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9BDC", Offset = "0x3C9BDC")]
	private static Function _003C_003Ef__mg_0024cacheA;

	[Token(Token = "0x4000E26")]
	[FieldOffset(Offset = "0x2C")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9BEC", Offset = "0x3C9BEC")]
	private static Function _003C_003Ef__mg_0024cacheB;

	[Token(Token = "0x4000E27")]
	[FieldOffset(Offset = "0x30")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9BFC", Offset = "0x3C9BFC")]
	private static Function _003C_003Ef__mg_0024cacheC;

	[Token(Token = "0x4000E28")]
	[FieldOffset(Offset = "0x34")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9C0C", Offset = "0x3C9C0C")]
	private static Function _003C_003Ef__mg_0024cacheD;

	[Token(Token = "0x4000E29")]
	[FieldOffset(Offset = "0x38")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9C1C", Offset = "0x3C9C1C")]
	private static Function _003C_003Ef__mg_0024cacheE;

	[Token(Token = "0x4000E2A")]
	[FieldOffset(Offset = "0x3C")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9C2C", Offset = "0x3C9C2C")]
	private static Function _003C_003Ef__mg_0024cacheF;

	[Token(Token = "0x4000E2B")]
	[FieldOffset(Offset = "0x40")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9C3C", Offset = "0x3C9C3C")]
	private static Function _003C_003Ef__mg_0024cache10;

	[Token(Token = "0x4000E2C")]
	[FieldOffset(Offset = "0x44")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9C4C", Offset = "0x3C9C4C")]
	private static Function _003C_003Ef__mg_0024cache11;

	[Token(Token = "0x4000E2D")]
	[FieldOffset(Offset = "0x48")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9C5C", Offset = "0x3C9C5C")]
	private static Function _003C_003Ef__mg_0024cache12;

	[Token(Token = "0x4000E2E")]
	[FieldOffset(Offset = "0x4C")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9C6C", Offset = "0x3C9C6C")]
	private static Function _003C_003Ef__mg_0024cache13;

	[Token(Token = "0x4000E2F")]
	[FieldOffset(Offset = "0x50")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9C7C", Offset = "0x3C9C7C")]
	private static Function _003C_003Ef__mg_0024cache14;

	[Token(Token = "0x4000E30")]
	[FieldOffset(Offset = "0x54")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9C8C", Offset = "0x3C9C8C")]
	private static Function _003C_003Ef__mg_0024cache15;

	[Token(Token = "0x4000E31")]
	[FieldOffset(Offset = "0x58")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9C9C", Offset = "0x3C9C9C")]
	private static ToVector3<Transform> _003C_003Ef__mg_0024cache16;

	[Token(Token = "0x4000E32")]
	[FieldOffset(Offset = "0x5C")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9CAC", Offset = "0x3C9CAC")]
	private static ToVector3<Transform> _003C_003Ef__mg_0024cache17;

	[Token(Token = "0x4000E33")]
	[FieldOffset(Offset = "0x60")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9CBC", Offset = "0x3C9CBC")]
	private static ToVector3<Vector3> _003C_003Ef__mg_0024cache18;

	[Token(Token = "0x4000E34")]
	[FieldOffset(Offset = "0x64")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9CCC", Offset = "0x3C9CCC")]
	private static ToVector3<Vector3> _003C_003Ef__mg_0024cache19;

	[Token(Token = "0x4000E35")]
	[FieldOffset(Offset = "0x68")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9CDC", Offset = "0x3C9CDC")]
	private static ToVector3<Transform> _003C_003Ef__mg_0024cache1A;

	[Token(Token = "0x4000E36")]
	[FieldOffset(Offset = "0x6C")]
	[AttributeAttribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C9CEC", Offset = "0x3C9CEC")]
	private static ToVector3<Vector3> _003C_003Ef__mg_0024cache1B;

	[Token(Token = "0x60010FB")]
	[Address(RVA = "0x1F3120", Offset = "0x1F3120", VA = "0x1F3120")]
	public Interpolate()
	{
	}

	[Token(Token = "0x60010FC")]
	[Address(RVA = "0x1F3128", Offset = "0x1F3128", VA = "0x1F3128")]
	private static Vector3 Identity(Vector3 v)
	{
		return default;
	}

	[Token(Token = "0x60010FD")]
	[Address(RVA = "0x1F3138", Offset = "0x1F3138", VA = "0x1F3138")]
	private static Vector3 TransformDotPosition(Transform t)
	{
		return default;
	}

	[Token(Token = "0x60010FE")]
	[Address(RVA = "0x1F3168", Offset = "0x1F3168", VA = "0x1F3168")]
	[DebuggerHidden]
	private static IEnumerable<float> NewTimer(float duration)
	{
		return null;
	}

	[Token(Token = "0x60010FF")]
	[Address(RVA = "0x1F3214", Offset = "0x1F3214", VA = "0x1F3214")]
	[DebuggerHidden]
	private static IEnumerable<float> NewCounter(int start, int end, int step)
	{
		return null;
	}

	[Token(Token = "0x6001100")]
	[Address(RVA = "0x1F32DC", Offset = "0x1F32DC", VA = "0x1F32DC")]
	public static IEnumerator NewEase(Function ease, Vector3 start, Vector3 end, float duration)
	{
		return null;
	}

	[Token(Token = "0x6001101")]
	[Address(RVA = "0x1F3448", Offset = "0x1F3448", VA = "0x1F3448")]
	public static IEnumerator NewEase(Function ease, Vector3 start, Vector3 end, int slices)
	{
		return null;
	}

	[Token(Token = "0x6001102")]
	[Address(RVA = "0x1F3344", Offset = "0x1F3344", VA = "0x1F3344")]
	[DebuggerHidden]
	private static IEnumerator NewEase(Function ease, Vector3 start, Vector3 end, float total, IEnumerable<float> driver)
	{
		return null;
	}

	[Token(Token = "0x6001103")]
	[Address(RVA = "0x1F34C4", Offset = "0x1F34C4", VA = "0x1F34C4")]
	private static Vector3 Ease(Function ease, Vector3 start, Vector3 distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001104")]
	[Address(RVA = "0x1F3834", Offset = "0x1F3834", VA = "0x1F3834")]
	public static Function Ease(EaseType type)
	{
		return null;
	}

	[Token(Token = "0x6001105")]
	[Address(RVA = "0x1F440C", Offset = "0x1F440C", VA = "0x1F440C")]
	public static IEnumerable<Vector3> NewBezier(Function ease, Transform[] nodes, float duration)
	{
		return null;
	}

	[Token(Token = "0x6001106")]
	[Address(RVA = "0x1F4538", Offset = "0x1F4538", VA = "0x1F4538")]
	public static IEnumerable<Vector3> NewBezier(Function ease, Transform[] nodes, int slices)
	{
		return null;
	}

	[Token(Token = "0x6001107")]
	[Address(RVA = "0x1F466C", Offset = "0x1F466C", VA = "0x1F466C")]
	public static IEnumerable<Vector3> NewBezier(Function ease, Vector3[] points, float duration)
	{
		return null;
	}

	[Token(Token = "0x6001108")]
	[Address(RVA = "0x1F4798", Offset = "0x1F4798", VA = "0x1F4798")]
	public static IEnumerable<Vector3> NewBezier(Function ease, Vector3[] points, int slices)
	{
		return null;
	}

	[Token(Token = "0x6001109")]
	[DebuggerHidden]
	private static IEnumerable<Vector3> NewBezier<T>(Function ease, IList nodes, ToVector3<T> toVector3, float maxStep, IEnumerable<float> steps)
	{
		return null;
	}

	[Token(Token = "0x600110A")]
	[Address(RVA = "0x1F48CC", Offset = "0x1F48CC", VA = "0x1F48CC")]
	private static Vector3 Bezier(Function ease, Vector3[] points, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x600110B")]
	[Address(RVA = "0x1F4B88", Offset = "0x1F4B88", VA = "0x1F4B88")]
	public static IEnumerable<Vector3> NewCatmullRom(Transform[] nodes, int slices, bool loop)
	{
		return null;
	}

	[Token(Token = "0x600110C")]
	[Address(RVA = "0x1F4C98", Offset = "0x1F4C98", VA = "0x1F4C98")]
	public static IEnumerable<Vector3> NewCatmullRom(Vector3[] points, int slices, bool loop)
	{
		return null;
	}

	[Token(Token = "0x600110D")]
	[DebuggerHidden]
	private static IEnumerable<Vector3> NewCatmullRom<T>(IList nodes, ToVector3<T> toVector3, int slices, bool loop)
	{
		return null;
	}

	[Token(Token = "0x600110E")]
	[Address(RVA = "0x1F4DA8", Offset = "0x1F4DA8", VA = "0x1F4DA8")]
	private static Vector3 CatmullRom(Vector3 previous, Vector3 start, Vector3 end, Vector3 next, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x600110F")]
	[Address(RVA = "0x1F4FD4", Offset = "0x1F4FD4", VA = "0x1F4FD4")]
	private static float Linear(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001110")]
	[Address(RVA = "0x1F5004", Offset = "0x1F5004", VA = "0x1F5004")]
	private static float EaseInQuad(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001111")]
	[Address(RVA = "0x1F5040", Offset = "0x1F5040", VA = "0x1F5040")]
	private static float EaseOutQuad(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001112")]
	[Address(RVA = "0x1F5088", Offset = "0x1F5088", VA = "0x1F5088")]
	private static float EaseInOutQuad(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001113")]
	[Address(RVA = "0x1F5120", Offset = "0x1F5120", VA = "0x1F5120")]
	private static float EaseInCubic(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001114")]
	[Address(RVA = "0x1F5160", Offset = "0x1F5160", VA = "0x1F5160")]
	private static float EaseOutCubic(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001115")]
	[Address(RVA = "0x1F51B8", Offset = "0x1F51B8", VA = "0x1F51B8")]
	private static float EaseInOutCubic(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001116")]
	[Address(RVA = "0x1F5248", Offset = "0x1F5248", VA = "0x1F5248")]
	private static float EaseInQuart(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001117")]
	[Address(RVA = "0x1F528C", Offset = "0x1F528C", VA = "0x1F528C")]
	private static float EaseOutQuart(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001118")]
	[Address(RVA = "0x1F52E0", Offset = "0x1F52E0", VA = "0x1F52E0")]
	private static float EaseInOutQuart(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001119")]
	[Address(RVA = "0x1F537C", Offset = "0x1F537C", VA = "0x1F537C")]
	private static float EaseInQuint(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x600111A")]
	[Address(RVA = "0x1F53C4", Offset = "0x1F53C4", VA = "0x1F53C4")]
	private static float EaseOutQuint(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x600111B")]
	[Address(RVA = "0x1F5424", Offset = "0x1F5424", VA = "0x1F5424")]
	private static float EaseInOutQuint(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x600111C")]
	[Address(RVA = "0x1F54C4", Offset = "0x1F54C4", VA = "0x1F54C4")]
	private static float EaseInSine(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x600111D")]
	[Address(RVA = "0x1F5590", Offset = "0x1F5590", VA = "0x1F5590")]
	private static float EaseOutSine(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x600111E")]
	[Address(RVA = "0x1F5658", Offset = "0x1F5658", VA = "0x1F5658")]
	private static float EaseInOutSine(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x600111F")]
	[Address(RVA = "0x1F5738", Offset = "0x1F5738", VA = "0x1F5738")]
	private static float EaseInExpo(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001120")]
	[Address(RVA = "0x1F580C", Offset = "0x1F580C", VA = "0x1F580C")]
	private static float EaseOutExpo(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001121")]
	[Address(RVA = "0x1F58E0", Offset = "0x1F58E0", VA = "0x1F58E0")]
	private static float EaseInOutExpo(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001122")]
	[Address(RVA = "0x1F5A44", Offset = "0x1F5A44", VA = "0x1F5A44")]
	private static float EaseInCirc(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001123")]
	[Address(RVA = "0x1F5B2C", Offset = "0x1F5B2C", VA = "0x1F5B2C")]
	private static float EaseOutCirc(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x6001124")]
	[Address(RVA = "0x1F5C1C", Offset = "0x1F5C1C", VA = "0x1F5C1C")]
	private static float EaseInOutCirc(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}
}
