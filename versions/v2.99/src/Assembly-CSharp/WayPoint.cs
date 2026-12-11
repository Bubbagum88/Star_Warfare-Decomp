using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200014B")]
public class WayPoint
{
	[Token(Token = "0x400078C")]
	[FieldOffset(Offset = "0x8")]
	private GameObject wayPointObject;

	[Token(Token = "0x400078D")]
	[FieldOffset(Offset = "0xC")]
	private Dictionary<WayPoint, float> distances;

	[Token(Token = "0x400078E")]
	[FieldOffset(Offset = "0x10")]
	private List<WayPoint> adjacentWayPoints;

	[Token(Token = "0x17000151")]
	[field: Token(Token = "0x400078F")]
	[field: FieldOffset(Offset = "0x14")]
	[field: Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7DB4", Offset = "0x3C7DB4")]
	[field: Attribute(Name = "DebuggerBrowsableAttribute", RVA = "0x3C7DB4", Offset = "0x3C7DB4")]
	public float HelpDistance
	{
		[Token(Token = "0x6000910")]
		[Address(RVA = "0x2CF9AC", Offset = "0x2CF9AC", VA = "0x2CF9AC")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7DE8", Offset = "0x3C7DE8")]
		get
		{
			return default;
		}
		[Token(Token = "0x6000911")]
		[Address(RVA = "0x2CF9B4", Offset = "0x2CF9B4", VA = "0x2CF9B4")]
		[Attribute(Name = "CompilerGeneratedAttribute", RVA = "0x3C7DF8", Offset = "0x3C7DF8")]
		set
		{
		}
	}

	[Token(Token = "0x17000152")]
	public GameObject WayPointObject
	{
		[Token(Token = "0x6000912")]
		[Address(RVA = "0x2CF9BC", Offset = "0x2CF9BC", VA = "0x2CF9BC")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x17000153")]
	public Vector3 Position
	{
		[Token(Token = "0x6000913")]
		[Address(RVA = "0x2CF9C4", Offset = "0x2CF9C4", VA = "0x2CF9C4")]
		get
		{
			return default;
		}
	}

	[Token(Token = "0x17000154")]
	public List<WayPoint> AdjacentWayPoints
	{
		[Token(Token = "0x6000914")]
		[Address(RVA = "0x2CFA10", Offset = "0x2CFA10", VA = "0x2CFA10")]
		get
		{
			return null;
		}
	}

	[Token(Token = "0x600090F")]
	[Address(RVA = "0x2CF8E4", Offset = "0x2CF8E4", VA = "0x2CF8E4")]
	public WayPoint(GameObject obj)
	{
	}

	[Token(Token = "0x6000915")]
	[Address(RVA = "0x2CFA18", Offset = "0x2CFA18", VA = "0x2CFA18")]
	public float GetDistanceTo(WayPoint point)
	{
		return default;
	}

	[Token(Token = "0x6000916")]
	[Address(RVA = "0x2CFA94", Offset = "0x2CFA94", VA = "0x2CFA94")]
	public void AddAdjacentWayPoint(WayPoint point)
	{
	}

	[Token(Token = "0x6000917")]
	[Address(RVA = "0x2CFB44", Offset = "0x2CFB44", VA = "0x2CFB44")]
	public void AddWayPointDistance(WayPoint targetPoint)
	{
	}

	[Token(Token = "0x6000918")]
	[Address(RVA = "0x2D0148", Offset = "0x2D0148", VA = "0x2D0148")]
	public void AddWayPointDistance(WayPoint targetPoint, float distance)
	{
	}
}
