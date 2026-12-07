using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class AStarPathFinding
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private WayPoint lastWayPoint;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	private WayPoint targetWayPoint;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private float lastFindPathTime;

	[Token(Token = "0x0")]
	public WayPoint Target
	{
		[Token(Token = "0x862")]
		[Address(RVA = "0x1025F4", Offset = "0x1025F4", VA = "0x1065F4")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x861")]
	[Address(RVA = "0x1025D8", Offset = "0x1025D8", VA = "0x1065D8")]
	public AStarPathFinding()
	{
	}

	[Token(Token = "0x863")]
	[Address(RVA = "0x1025F8", Offset = "0x1025F8", VA = "0x1065F8")]
	public void Reset()
	{
	}

	[Token(Token = "0x864")]
	[Address(RVA = "0x102614", Offset = "0x102614", VA = "0x106614")]
	public bool GetNextWayPoint(Vector3 enemyPos, Player target, Enemy enemy)
	{
		return default;
	}
}
