using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000273")]
public class MeleeWeaponTrail : MonoBehaviour
{
	[Serializable]
	[Token(Token = "0x2000274")]
	public class Point
	{
		[Token(Token = "0x4000E6A")]
		[FieldOffset(Offset = "0x8")]
		public float timeCreated;

		[Token(Token = "0x4000E6B")]
		[FieldOffset(Offset = "0xC")]
		public Vector3 basePosition;

		[Token(Token = "0x4000E6C")]
		[FieldOffset(Offset = "0x18")]
		public Vector3 tipPosition;

		[Token(Token = "0x600113A")]
		[Address(RVA = "0x29AB48", Offset = "0x29AB48", VA = "0x29AB48")]
		public Point()
		{
		}
	}

	[Token(Token = "0x4000E55")]
	[FieldOffset(Offset = "0xC")]
	[SerializeField]
	private bool _emit;

	[Token(Token = "0x4000E56")]
	[FieldOffset(Offset = "0xD")]
	private bool _use;

	[Token(Token = "0x4000E57")]
	[FieldOffset(Offset = "0x10")]
	[SerializeField]
	private float _emitTime;

	[Token(Token = "0x4000E58")]
	[FieldOffset(Offset = "0x14")]
	[SerializeField]
	private Material _material;

	[Token(Token = "0x4000E59")]
	[FieldOffset(Offset = "0x18")]
	[SerializeField]
	private float _lifeTime;

	[Token(Token = "0x4000E5A")]
	[FieldOffset(Offset = "0x1C")]
	[SerializeField]
	private Color[] _colors;

	[Token(Token = "0x4000E5B")]
	[FieldOffset(Offset = "0x20")]
	[SerializeField]
	private float[] _sizes;

	[Token(Token = "0x4000E5C")]
	[FieldOffset(Offset = "0x24")]
	[SerializeField]
	private float _minVertexDistance;

	[Token(Token = "0x4000E5D")]
	[FieldOffset(Offset = "0x28")]
	[SerializeField]
	private float _maxVertexDistance;

	[Token(Token = "0x4000E5E")]
	[FieldOffset(Offset = "0x2C")]
	private float _minVertexDistanceSqr;

	[Token(Token = "0x4000E5F")]
	[FieldOffset(Offset = "0x30")]
	private float _maxVertexDistanceSqr;

	[Token(Token = "0x4000E60")]
	[FieldOffset(Offset = "0x34")]
	[SerializeField]
	private float _maxAngle;

	[Token(Token = "0x4000E61")]
	[FieldOffset(Offset = "0x38")]
	[SerializeField]
	private bool _autoDestruct;

	[Token(Token = "0x4000E62")]
	[FieldOffset(Offset = "0x3C")]
	[SerializeField]
	private int subdivisions;

	[Token(Token = "0x4000E63")]
	[FieldOffset(Offset = "0x40")]
	[SerializeField]
	private Transform _base;

	[Token(Token = "0x4000E64")]
	[FieldOffset(Offset = "0x44")]
	[SerializeField]
	private Transform _tip;

	[Token(Token = "0x4000E65")]
	[FieldOffset(Offset = "0x48")]
	private List<Point> _points;

	[Token(Token = "0x4000E66")]
	[FieldOffset(Offset = "0x4C")]
	private List<Point> _smoothedPoints;

	[Token(Token = "0x4000E67")]
	[FieldOffset(Offset = "0x50")]
	private GameObject _trailObject;

	[Token(Token = "0x4000E68")]
	[FieldOffset(Offset = "0x54")]
	private Mesh _trailMesh;

	[Token(Token = "0x4000E69")]
	[FieldOffset(Offset = "0x58")]
	private Vector3 _lastPosition;

	[Token(Token = "0x170001F3")]
	public bool Emit
	{
		[Token(Token = "0x6001134")]
		[Address(RVA = "0x297F60", Offset = "0x297F60", VA = "0x297F60")]
		set
		{
		}
	}

	[Token(Token = "0x170001F4")]
	public bool Use
	{
		[Token(Token = "0x6001135")]
		[Address(RVA = "0x297F68", Offset = "0x297F68", VA = "0x297F68")]
		set
		{
		}
	}

	[Token(Token = "0x6001133")]
	[Address(RVA = "0x297E7C", Offset = "0x297E7C", VA = "0x297E7C")]
	public MeleeWeaponTrail()
	{
	}

	[Token(Token = "0x6001136")]
	[Address(RVA = "0x297F70", Offset = "0x297F70", VA = "0x297F70")]
	private void Start()
	{
	}

	[Token(Token = "0x6001137")]
	[Address(RVA = "0x2983C8", Offset = "0x2983C8", VA = "0x2983C8")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x6001138")]
	[Address(RVA = "0x298454", Offset = "0x298454", VA = "0x298454")]
	private void Update()
	{
	}

	[Token(Token = "0x6001139")]
	[Address(RVA = "0x29AB50", Offset = "0x29AB50", VA = "0x29AB50")]
	private void RemoveOldPoints(List<Point> pointList)
	{
	}
}
