using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class WayPoint
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private GameObject wayPointObject;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private Dictionary<WayPoint, float> distances;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private List<WayPoint> adjacentWayPoints;

	[Token(Token = "0x0")]
	[field: Token(Token = "0x0")]
	[field: FieldOffset(Offset = "0x14")]
	public float HelpDistance
	{
		[Token(Token = "0x871")]
		[Address(RVA = "0x103884", Offset = "0x103884", VA = "0x107884")]
		get
		{
			return default;
		}
		[Token(Token = "0x872")]
		[Address(RVA = "0x103888", Offset = "0x103888", VA = "0x107888")]
		set
		{
		}
	}

	[Token(Token = "0x0")]
	public GameObject WayPointObject
	{
		[Token(Token = "0x873")]
		[Address(RVA = "0x10388C", Offset = "0x10388C", VA = "0x10788C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x0")]
	public Vector3 Position
	{
		[Token(Token = "0x874")]
		[Address(RVA = "0x102EE8", Offset = "0x102EE8", VA = "0x106EE8")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x0")]
	public List<WayPoint> AdjacentWayPoints
	{
		[Token(Token = "0x875")]
		[Address(RVA = "0x102F3C", Offset = "0x102F3C", VA = "0x106F3C")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x870")]
	[Address(RVA = "0x1037A8", Offset = "0x1037A8", VA = "0x1077A8")]
	public WayPoint(GameObject obj)
	{
	}

	[Token(Token = "0x876")]
	[Address(RVA = "0x102F0C", Offset = "0x102F0C", VA = "0x106F0C")]
	public float GetDistanceTo(WayPoint point)
	{
		return default;
	}

	[Token(Token = "0x877")]
	[Address(RVA = "0x103890", Offset = "0x103890", VA = "0x107890")]
	public void AddAdjacentWayPoint(WayPoint point)
	{
	}

	[Token(Token = "0x878")]
	[Address(RVA = "0x1038D0", Offset = "0x1038D0", VA = "0x1078D0")]
	public void AddWayPointDistance(WayPoint targetPoint)
	{
	}

	[Token(Token = "0x879")]
	[Address(RVA = "0x103E20", Offset = "0x103E20", VA = "0x107E20")]
	public void AddWayPointDistance(WayPoint targetPoint, float distance)
	{
	}
}
