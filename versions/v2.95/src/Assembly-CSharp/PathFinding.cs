using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class PathFinding : IPathFinding
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected WayPointScript currentWayPoint;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected Stack<WayPointScript> openStack;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Stack<WayPointScript> closeStack;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected Stack<Transform> path;

	[Token(Token = "0x869")]
	[Address(RVA = "0x102F40", Offset = "0x102F40", VA = "0x106F40")]
	public PathFinding()
	{
	}

	[Token(Token = "0x86A")]
	[Address(RVA = "0x102FDC", Offset = "0x102FDC", VA = "0x106FDC")]
	public Stack<Transform> FindPath(Vector3 enemyPos, Vector3 playerPos, Player target)
	{
		return null;
	}

	[Token(Token = "0x86B")]
	[Address(RVA = "0x103618", Offset = "0x103618", VA = "0x107618", Slot = "4")]
	public Transform GetNextWayPoint(Vector3 enemyPos, Vector3 playerPos, Player target)
	{
		return null;
	}

	[Token(Token = "0x86C")]
	[Address(RVA = "0x1036C4", Offset = "0x1036C4", VA = "0x1076C4", Slot = "7")]
	public void PopNode()
	{
	}

	[Token(Token = "0x86D")]
	[Address(RVA = "0x103730", Offset = "0x103730", VA = "0x107730", Slot = "6")]
	public bool HavePath()
	{
		return default;
	}

	[Token(Token = "0x86E")]
	[Address(RVA = "0x103758", Offset = "0x103758", VA = "0x107758", Slot = "5")]
	public void ClearPath()
	{
	}

	[Token(Token = "0x86F")]
	[Address(RVA = "0x1032F8", Offset = "0x1032F8", VA = "0x1072F8")]
	public Stack<Transform> SearchPath(WayPointScript from, WayPointScript to)
	{
		return null;
	}
}
