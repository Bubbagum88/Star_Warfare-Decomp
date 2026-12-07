using System.Collections.Generic;
using System.Runtime.CompilerServices;
using UnityEngine;

public class WayPoint
{
	private GameObject wayPointObject;

	private Dictionary<WayPoint, float> distances;

	private List<WayPoint> adjacentWayPoints;

	public float HelpDistance
	{
		[CompilerGenerated]
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		[CompilerGenerated]
		set
		{
		}
	}

	public GameObject WayPointObject
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public Vector3 Position
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public List<WayPoint> AdjacentWayPoints
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
	}

	public WayPoint(GameObject obj)
	{
	}

	public float GetDistanceTo(WayPoint point)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void AddAdjacentWayPoint(WayPoint point)
	{
	}

	public void AddWayPointDistance(WayPoint targetPoint)
	{
	}

	public void AddWayPointDistance(WayPoint targetPoint, float distance)
	{
	}
}
