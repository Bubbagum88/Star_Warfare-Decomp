using System.Collections.Generic;
using UnityEngine;

public class PathFinding : IPathFinding
{
	protected WayPointScript currentWayPoint;

	protected Stack<WayPointScript> openStack;

	protected Stack<WayPointScript> closeStack;

	protected Stack<Transform> path;

	public Stack<Transform> FindPath(Vector3 enemyPos, Vector3 playerPos, Player target)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public Transform GetNextWayPoint(Vector3 enemyPos, Vector3 playerPos, Player target)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void PopNode()
	{
	}

	public bool HavePath()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void ClearPath()
	{
	}

	public Stack<Transform> SearchPath(WayPointScript from, WayPointScript to)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
