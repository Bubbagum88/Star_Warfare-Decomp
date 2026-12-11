using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000148")]
public class AStarPathFinding
{
	[Token(Token = "0x4000785")]
	[FieldOffset(Offset = "0x8")]
	private WayPoint lastWayPoint;

	[Token(Token = "0x4000786")]
	[FieldOffset(Offset = "0xC")]
	private WayPoint targetWayPoint;

	[Token(Token = "0x4000787")]
	[FieldOffset(Offset = "0x10")]
	private float lastFindPathTime;

	[Token(Token = "0x17000150")]
	public WayPoint Target
	{
		[Token(Token = "0x6000901")]
		[Address(RVA = "0x3F4CDC", Offset = "0x3F4CDC", VA = "0x3F4CDC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x6000900")]
	[Address(RVA = "0x3F4CB0", Offset = "0x3F4CB0", VA = "0x3F4CB0")]
	public AStarPathFinding()
	{
	}

	[Token(Token = "0x6000902")]
	[Address(RVA = "0x3F4CE4", Offset = "0x3F4CE4", VA = "0x3F4CE4")]
	public void Reset()
	{
	}

	[Token(Token = "0x6000903")]
	[Address(RVA = "0x3F4D10", Offset = "0x3F4D10", VA = "0x3F4D10")]
	public bool GetNextWayPoint(Vector3 enemyPos, Player target, Enemy enemy)
	{
		return default;
	}
}
