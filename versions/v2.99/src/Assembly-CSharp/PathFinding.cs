using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200014A")]
public class PathFinding : IPathFinding
{
	[Token(Token = "0x4000788")]
	[FieldOffset(Offset = "0x8")]
	protected WayPointScript currentWayPoint;

	[Token(Token = "0x4000789")]
	[FieldOffset(Offset = "0xC")]
	protected Stack<WayPointScript> openStack;

	[Token(Token = "0x400078A")]
	[FieldOffset(Offset = "0x10")]
	protected Stack<WayPointScript> closeStack;

	[Token(Token = "0x400078B")]
	[FieldOffset(Offset = "0x14")]
	protected Stack<Transform> path;

	[Token(Token = "0x6000908")]
	[Address(RVA = "0x2F4118", Offset = "0x2F4118", VA = "0x2F4118")]
	public PathFinding()
	{
	}

	[Token(Token = "0x6000909")]
	[Address(RVA = "0x2F41BC", Offset = "0x2F41BC", VA = "0x2F41BC")]
	public Stack<Transform> FindPath(Vector3 enemyPos, Vector3 playerPos, Player target)
	{
		return null;
	}

	[Token(Token = "0x600090A")]
	[Address(RVA = "0x2F4CC4", Offset = "0x2F4CC4", VA = "0x2F4CC4", Slot = "4")]
	public Transform GetNextWayPoint(Vector3 enemyPos, Vector3 playerPos, Player target)
	{
		return null;
	}

	[Token(Token = "0x600090B")]
	[Address(RVA = "0x2F4DDC", Offset = "0x2F4DDC", VA = "0x2F4DDC", Slot = "7")]
	public void PopNode()
	{
	}

	[Token(Token = "0x600090C")]
	[Address(RVA = "0x2F4E7C", Offset = "0x2F4E7C", VA = "0x2F4E7C", Slot = "6")]
	public bool HavePath()
	{
		return default;
	}

	[Token(Token = "0x600090D")]
	[Address(RVA = "0x2F4F00", Offset = "0x2F4F00", VA = "0x2F4F00", Slot = "5")]
	public void ClearPath()
	{
	}

	[Token(Token = "0x600090E")]
	[Address(RVA = "0x2F4728", Offset = "0x2F4728", VA = "0x2F4728")]
	public Stack<Transform> SearchPath(WayPointScript from, WayPointScript to)
	{
		return null;
	}
}
