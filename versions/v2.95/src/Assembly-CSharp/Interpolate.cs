using System;
using System.Collections;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Interpolate
{
	[Token(Token = "0x0")]
	public enum EaseType
	{
		[Token(Token = "0x0")]
		Linear,
		[Token(Token = "0x0")]
		EaseInQuad,
		[Token(Token = "0x0")]
		EaseOutQuad,
		[Token(Token = "0x0")]
		EaseInOutQuad,
		[Token(Token = "0x0")]
		EaseInCubic,
		[Token(Token = "0x0")]
		EaseOutCubic,
		[Token(Token = "0x0")]
		EaseInOutCubic,
		[Token(Token = "0x0")]
		EaseInQuart,
		[Token(Token = "0x0")]
		EaseOutQuart,
		[Token(Token = "0x0")]
		EaseInOutQuart,
		[Token(Token = "0x0")]
		EaseInQuint,
		[Token(Token = "0x0")]
		EaseOutQuint,
		[Token(Token = "0x0")]
		EaseInOutQuint,
		[Token(Token = "0x0")]
		EaseInSine,
		[Token(Token = "0x0")]
		EaseOutSine,
		[Token(Token = "0x0")]
		EaseInOutSine,
		[Token(Token = "0x0")]
		EaseInExpo,
		[Token(Token = "0x0")]
		EaseOutExpo,
		[Token(Token = "0x0")]
		EaseInOutExpo,
		[Token(Token = "0x0")]
		EaseInCirc,
		[Token(Token = "0x0")]
		EaseOutCirc,
		[Token(Token = "0x0")]
		EaseInOutCirc
	}

	[Token(Token = "0x0")]
	public delegate Vector3 ToVector3<T>(T v);

	[Token(Token = "0x0")]
	public delegate float Function(float a, float b, float c, float d);

	[Token(Token = "0x0")]
	private sealed class _003CNewTimer_003Ec__IteratorA : IEnumerator, IDisposable, IEnumerable<float>, IEnumerator<float>, IEnumerable
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal float _003CelapsedTime_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal float duration;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		internal float _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		internal float _003C_0024_003Eduration;

		[Token(Token = "0x0")]
		private float System_002ECollections_002EGeneric_002EIEnumerator_003Cfloat_003E_002ECurrent
		{
			[Token(Token = "0x10FA")]
			[Address(RVA = "0x18D914", Offset = "0x18D914", VA = "0x191914", Slot = "10")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x10FB")]
			[Address(RVA = "0x18D918", Offset = "0x18D918", VA = "0x191918", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x10F9")]
		[Address(RVA = "0x18D90C", Offset = "0x18D90C", VA = "0x19190C")]
		public _003CNewTimer_003Ec__IteratorA()
		{
		}

		[Token(Token = "0x10FC")]
		[Address(RVA = "0x18D968", Offset = "0x18D968", VA = "0x191968", Slot = "9")]
		private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x10FD")]
		[Address(RVA = "0x18D96C", Offset = "0x18D96C", VA = "0x19196C", Slot = "8")]
		private IEnumerator<float> System_002ECollections_002EGeneric_002EIEnumerable_003Cfloat_003E_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x10FE")]
		[Address(RVA = "0x18D9E4", Offset = "0x18D9E4", VA = "0x1919E4", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x10FF")]
		[Address(RVA = "0x18DA68", Offset = "0x18DA68", VA = "0x191A68", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0x1100")]
		[Address(RVA = "0x18DA70", Offset = "0x18DA70", VA = "0x191A70", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	private sealed class _003CNewCounter_003Ec__IteratorB : IEnumerator, IDisposable, IEnumerable<float>, IEnumerator<float>, IEnumerable
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal int start;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		internal int _003Ci_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x10")]
		internal int end;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		internal int step;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x1C")]
		internal float _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x20")]
		internal int _003C_0024_003Estart;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x24")]
		internal int _003C_0024_003Eend;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x28")]
		internal int _003C_0024_003Estep;

		[Token(Token = "0x0")]
		private float System_002ECollections_002EGeneric_002EIEnumerator_003Cfloat_003E_002ECurrent
		{
			[Token(Token = "0x1102")]
			[Address(RVA = "0x18DAC8", Offset = "0x18DAC8", VA = "0x191AC8", Slot = "10")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x1103")]
			[Address(RVA = "0x18DACC", Offset = "0x18DACC", VA = "0x191ACC", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x1101")]
		[Address(RVA = "0x18DAC0", Offset = "0x18DAC0", VA = "0x191AC0")]
		public _003CNewCounter_003Ec__IteratorB()
		{
		}

		[Token(Token = "0x1104")]
		[Address(RVA = "0x18DB1C", Offset = "0x18DB1C", VA = "0x191B1C", Slot = "9")]
		private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x1105")]
		[Address(RVA = "0x18DB20", Offset = "0x18DB20", VA = "0x191B20", Slot = "8")]
		private IEnumerator<float> System_002ECollections_002EGeneric_002EIEnumerable_003Cfloat_003E_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x1106")]
		[Address(RVA = "0x18DBA0", Offset = "0x18DBA0", VA = "0x191BA0", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x1107")]
		[Address(RVA = "0x18DBE4", Offset = "0x18DBE4", VA = "0x191BE4", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0x1108")]
		[Address(RVA = "0x18DBEC", Offset = "0x18DBEC", VA = "0x191BEC", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	private sealed class _003CNewEase_003Ec__IteratorC : IEnumerator, IDisposable, IEnumerator<object>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		internal Vector3 end;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x14")]
		internal Vector3 start;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x20")]
		internal Vector3 _003Cdistance_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x2C")]
		internal IEnumerable<float> driver;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x30")]
		internal IEnumerator<float> _003C_0024s_172_003E__1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x34")]
		internal float _003Ci_003E__2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x38")]
		internal Function ease;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x3C")]
		internal float total;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x40")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x44")]
		internal object _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x48")]
		internal Vector3 _003C_0024_003Eend;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x54")]
		internal Vector3 _003C_0024_003Estart;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x60")]
		internal IEnumerable<float> _003C_0024_003Edriver;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x64")]
		internal Function _003C_0024_003Eease;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x68")]
		internal float _003C_0024_003Etotal;

		[Token(Token = "0x0")]
		private object System_002ECollections_002EGeneric_002EIEnumerator_003Cobject_003E_002ECurrent
		{
			[Token(Token = "0x110A")]
			[Address(RVA = "0x18DC44", Offset = "0x18DC44", VA = "0x191C44", Slot = "8")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x110B")]
			[Address(RVA = "0x18DC48", Offset = "0x18DC48", VA = "0x191C48", Slot = "4")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x1109")]
		[Address(RVA = "0x18DC3C", Offset = "0x18DC3C", VA = "0x191C3C")]
		public _003CNewEase_003Ec__IteratorC()
		{
		}

		[Token(Token = "0x110C")]
		[Address(RVA = "0x18DC4C", Offset = "0x18DC4C", VA = "0x191C4C", Slot = "5")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x110D")]
		[Address(RVA = "0x18DFE4", Offset = "0x18DFE4", VA = "0x191FE4", Slot = "7")]
		public void Dispose()
		{
		}

		[Token(Token = "0x110E")]
		[Address(RVA = "0x18E044", Offset = "0x18E044", VA = "0x192044", Slot = "6")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	private sealed class _003CNewBezier_003Ec__IteratorD<T> : IEnumerator, IDisposable, IEnumerable, IEnumerable<Vector3>, IEnumerator<Vector3>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal IList nodes;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal Vector3[] _003Cpoints_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal IEnumerable<float> steps;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal IEnumerator<float> _003C_0024s_173_003E__1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal float _003Cstep_003E__2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Ci_003E__3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal ToVector3<T> toVector3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal Function ease;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal float maxStep;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal Vector3 _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal IList _003C_0024_003Enodes;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal IEnumerable<float> _003C_0024_003Esteps;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal ToVector3<T> _003C_0024_003EtoVector3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal Function _003C_0024_003Eease;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal float _003C_0024_003EmaxStep;

		[Token(Token = "0x0")]
		private Vector3 System_002ECollections_002EGeneric_002EIEnumerator_003CUnityEngine_002EVector3_003E_002ECurrent
		{
			[Token(Token = "0x1110")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x1111")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x110F")]
		public _003CNewBezier_003Ec__IteratorD()
		{
		}

		[Token(Token = "0x1112")]
		private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x1113")]
		private IEnumerator<Vector3> System_002ECollections_002EGeneric_002EIEnumerable_003CUnityEngine_002EVector3_003E_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x1114")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x1115")]
		public void Dispose()
		{
		}

		[Token(Token = "0x1116")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x0")]
	private sealed class _003CNewCatmullRom_003Ec__IteratorE<T> : IEnumerator, IDisposable, IEnumerable, IEnumerable<Vector3>, IEnumerator<Vector3>
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal IList nodes;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal ToVector3<T> toVector3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Clast_003E__0;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Ccurrent_003E__1;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal bool loop;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Cprevious_003E__2;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Cstart_003E__3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Cend_003E__4;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Cnext_003E__5;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int slices;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _003CstepCount_003E__6;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _003Cstep_003E__7;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _0024PC;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal Vector3 _0024current;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal IList _003C_0024_003Enodes;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal ToVector3<T> _003C_0024_003EtoVector3;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal bool _003C_0024_003Eloop;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		internal int _003C_0024_003Eslices;

		[Token(Token = "0x0")]
		private Vector3 System_002ECollections_002EGeneric_002EIEnumerator_003CUnityEngine_002EVector3_003E_002ECurrent
		{
			[Token(Token = "0x1118")]
			get
			{
				return default;
			}
		}

		[Token(Token = "0x0")]
		private object System_002ECollections_002EIEnumerator_002ECurrent
		{
			[Token(Token = "0x1119")]
			get
			{
				return null;
			}
		}

		[Token(Token = "0x1117")]
		public _003CNewCatmullRom_003Ec__IteratorE()
		{
		}

		[Token(Token = "0x111A")]
		private IEnumerator System_002ECollections_002EIEnumerable_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x111B")]
		private IEnumerator<Vector3> System_002ECollections_002EGeneric_002EIEnumerable_003CUnityEngine_002EVector3_003E_002EGetEnumerator()
		{
			return null;
		}

		[Token(Token = "0x111C")]
		public bool MoveNext()
		{
			return default;
		}

		[Token(Token = "0x111D")]
		public void Dispose()
		{
		}

		[Token(Token = "0x111E")]
		public void Reset()
		{
		}
	}

	[Token(Token = "0x10C7")]
	[Address(RVA = "0x18E094", Offset = "0x18E094", VA = "0x192094")]
	public Interpolate()
	{
	}

	[Token(Token = "0x10C8")]
	[Address(RVA = "0x18E09C", Offset = "0x18E09C", VA = "0x19209C")]
	private static Vector3 Identity(Vector3 v)
	{
		return default;
	}

	[Token(Token = "0x10C9")]
	[Address(RVA = "0x18E0A8", Offset = "0x18E0A8", VA = "0x1920A8")]
	private static Vector3 TransformDotPosition(Transform t)
	{
		return default;
	}

	[Token(Token = "0x10CA")]
	[Address(RVA = "0x18E0BC", Offset = "0x18E0BC", VA = "0x1920BC")]
	private static IEnumerable<float> NewTimer(float duration)
	{
		return null;
	}

	[Token(Token = "0x10CB")]
	[Address(RVA = "0x18E138", Offset = "0x18E138", VA = "0x192138")]
	private static IEnumerable<float> NewCounter(int start, int end, int step)
	{
		return null;
	}

	[Token(Token = "0x10CC")]
	[Address(RVA = "0x18E1B8", Offset = "0x18E1B8", VA = "0x1921B8")]
	public static IEnumerator NewEase(Function ease, Vector3 start, Vector3 end, float duration)
	{
		return null;
	}

	[Token(Token = "0x10CD")]
	[Address(RVA = "0x18E2D8", Offset = "0x18E2D8", VA = "0x1922D8")]
	public static IEnumerator NewEase(Function ease, Vector3 start, Vector3 end, int slices)
	{
		return null;
	}

	[Token(Token = "0x10CE")]
	[Address(RVA = "0x18E204", Offset = "0x18E204", VA = "0x192204")]
	private static IEnumerator NewEase(Function ease, Vector3 start, Vector3 end, float total, IEnumerable<float> driver)
	{
		return null;
	}

	[Token(Token = "0x10CF")]
	[Address(RVA = "0x18DF5C", Offset = "0x18DF5C", VA = "0x191F5C")]
	private static Vector3 Ease(Function ease, Vector3 start, Vector3 distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10D0")]
	[Address(RVA = "0x18E330", Offset = "0x18E330", VA = "0x192330")]
	public static Function Ease(EaseType type)
	{
		return null;
	}

	[Token(Token = "0x10D1")]
	[Address(RVA = "0x18E690", Offset = "0x18E690", VA = "0x192690")]
	public static IEnumerable<Vector3> NewBezier(Function ease, Transform[] nodes, float duration)
	{
		return null;
	}

	[Token(Token = "0x10D2")]
	[Address(RVA = "0x18E790", Offset = "0x18E790", VA = "0x192790")]
	public static IEnumerable<Vector3> NewBezier(Function ease, Transform[] nodes, int slices)
	{
		return null;
	}

	[Token(Token = "0x10D3")]
	[Address(RVA = "0x18E894", Offset = "0x18E894", VA = "0x192894")]
	public static IEnumerable<Vector3> NewBezier(Function ease, Vector3[] points, float duration)
	{
		return null;
	}

	[Token(Token = "0x10D4")]
	[Address(RVA = "0x18E994", Offset = "0x18E994", VA = "0x192994")]
	public static IEnumerable<Vector3> NewBezier(Function ease, Vector3[] points, int slices)
	{
		return null;
	}

	[Token(Token = "0x10D5")]
	private static IEnumerable<Vector3> NewBezier<T>(Function ease, IList nodes, ToVector3<T> toVector3, float maxStep, IEnumerable<float> steps)
	{
		return null;
	}

	[Token(Token = "0x10D6")]
	[Address(RVA = "0x18EA98", Offset = "0x18EA98", VA = "0x192A98")]
	private static Vector3 Bezier(Function ease, Vector3[] points, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10D7")]
	[Address(RVA = "0x18EC8C", Offset = "0x18EC8C", VA = "0x192C8C")]
	public static IEnumerable<Vector3> NewCatmullRom(Transform[] nodes, int slices, bool loop)
	{
		return null;
	}

	[Token(Token = "0x10D8")]
	[Address(RVA = "0x18ED70", Offset = "0x18ED70", VA = "0x192D70")]
	public static IEnumerable<Vector3> NewCatmullRom(Vector3[] points, int slices, bool loop)
	{
		return null;
	}

	[Token(Token = "0x10D9")]
	private static IEnumerable<Vector3> NewCatmullRom<T>(IList nodes, ToVector3<T> toVector3, int slices, bool loop)
	{
		return null;
	}

	[Token(Token = "0x10DA")]
	[Address(RVA = "0x18EE54", Offset = "0x18EE54", VA = "0x192E54")]
	private static Vector3 CatmullRom(Vector3 previous, Vector3 start, Vector3 end, Vector3 next, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10DB")]
	[Address(RVA = "0x18EFA8", Offset = "0x18EFA8", VA = "0x192FA8")]
	private static float Linear(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10DC")]
	[Address(RVA = "0x18EFD8", Offset = "0x18EFD8", VA = "0x192FD8")]
	private static float EaseInQuad(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10DD")]
	[Address(RVA = "0x18F010", Offset = "0x18F010", VA = "0x193010")]
	private static float EaseOutQuad(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10DE")]
	[Address(RVA = "0x18F050", Offset = "0x18F050", VA = "0x193050")]
	private static float EaseInOutQuad(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10DF")]
	[Address(RVA = "0x18F0CC", Offset = "0x18F0CC", VA = "0x1930CC")]
	private static float EaseInCubic(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10E0")]
	[Address(RVA = "0x18F108", Offset = "0x18F108", VA = "0x193108")]
	private static float EaseOutCubic(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10E1")]
	[Address(RVA = "0x18F154", Offset = "0x18F154", VA = "0x193154")]
	private static float EaseInOutCubic(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10E2")]
	[Address(RVA = "0x18F1D4", Offset = "0x18F1D4", VA = "0x1931D4")]
	private static float EaseInQuart(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10E3")]
	[Address(RVA = "0x18F214", Offset = "0x18F214", VA = "0x193214")]
	private static float EaseOutQuart(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10E4")]
	[Address(RVA = "0x18F264", Offset = "0x18F264", VA = "0x193264")]
	private static float EaseInOutQuart(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10E5")]
	[Address(RVA = "0x18F2E8", Offset = "0x18F2E8", VA = "0x1932E8")]
	private static float EaseInQuint(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10E6")]
	[Address(RVA = "0x18F32C", Offset = "0x18F32C", VA = "0x19332C")]
	private static float EaseOutQuint(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10E7")]
	[Address(RVA = "0x18F380", Offset = "0x18F380", VA = "0x193380")]
	private static float EaseInOutQuint(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10E8")]
	[Address(RVA = "0x18F410", Offset = "0x18F410", VA = "0x193410")]
	private static float EaseInSine(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10E9")]
	[Address(RVA = "0x18F464", Offset = "0x18F464", VA = "0x193464")]
	private static float EaseOutSine(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10EA")]
	[Address(RVA = "0x18F4B4", Offset = "0x18F4B4", VA = "0x1934B4")]
	private static float EaseInOutSine(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10EB")]
	[Address(RVA = "0x18F514", Offset = "0x18F514", VA = "0x193514")]
	private static float EaseInExpo(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10EC")]
	[Address(RVA = "0x18F568", Offset = "0x18F568", VA = "0x193568")]
	private static float EaseOutExpo(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10ED")]
	[Address(RVA = "0x18F5BC", Offset = "0x18F5BC", VA = "0x1935BC")]
	private static float EaseInOutExpo(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10EE")]
	[Address(RVA = "0x18F664", Offset = "0x18F664", VA = "0x193664")]
	private static float EaseInCirc(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10EF")]
	[Address(RVA = "0x18F6B0", Offset = "0x18F6B0", VA = "0x1936B0")]
	private static float EaseOutCirc(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}

	[Token(Token = "0x10F0")]
	[Address(RVA = "0x18F6FC", Offset = "0x18F6FC", VA = "0x1936FC")]
	private static float EaseInOutCirc(float start, float distance, float elapsedTime, float duration)
	{
		return default;
	}
}
