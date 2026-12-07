using System;
using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MeleeWeaponTrail : MonoBehaviour
{
	[Serializable]
	[Token(Token = "0x0")]
	public class Point
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public float timeCreated;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0xC")]
		public Vector3 basePosition;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		public Vector3 tipPosition;

		[Token(Token = "0x112C")]
		[Address(RVA = "0x18F924", Offset = "0x18F924", VA = "0x193924")]
		public Point()
		{
		}
	}

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private bool _emit;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x11")]
	private bool _use;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private float _emitTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private Material _material;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private float _lifeTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private Color[] _colors;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	private float[] _sizes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private float _minVertexDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private float _maxVertexDistance;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private float _minVertexDistanceSqr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	private float _maxVertexDistanceSqr;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	private float _maxAngle;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x3C")]
	private bool _autoDestruct;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x40")]
	private int subdivisions;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x44")]
	private Transform _base;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x48")]
	private Transform _tip;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x4C")]
	private List<Point> _points;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x50")]
	private List<Point> _smoothedPoints;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x54")]
	private GameObject _trailObject;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x58")]
	private Mesh _trailMesh;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x5C")]
	private Vector3 _lastPosition;

	[Token(Token = "0x0")]
	public bool Emit
	{
		[Token(Token = "0x1126")]
		[Address(RVA = "0x18F9F4", Offset = "0x18F9F4", VA = "0x1939F4")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public bool Use
	{
		[Token(Token = "0x1127")]
		[Address(RVA = "0x18F9F8", Offset = "0x18F9F8", VA = "0x1939F8")]
		set
		{
		}
	}

	[Token(Token = "0x1125")]
	[Address(RVA = "0x18F92C", Offset = "0x18F92C", VA = "0x19392C")]
	public MeleeWeaponTrail()
	{
	}

	[Token(Token = "0x1128")]
	[Address(RVA = "0x18F9FC", Offset = "0x18F9FC", VA = "0x1939FC")]
	private void Start()
	{
	}

	[Token(Token = "0x1129")]
	[Address(RVA = "0x18FD14", Offset = "0x18FD14", VA = "0x193D14")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x112A")]
	[Address(RVA = "0x18FD20", Offset = "0x18FD20", VA = "0x193D20")]
	private void Update()
	{
	}

	[Token(Token = "0x112B")]
	[Address(RVA = "0x191180", Offset = "0x191180", VA = "0x195180")]
	private void RemoveOldPoints(List<Point> pointList)
	{
	}
}
