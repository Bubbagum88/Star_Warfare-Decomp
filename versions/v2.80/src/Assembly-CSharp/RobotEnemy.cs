using System.Runtime.CompilerServices;
using UnityEngine;

public class RobotEnemy
{
	public GameObject o;

	public Vector3[] targetPoses;

	public Vector3 targetPos;

	protected Timer changeTargetTimer;

	protected Timer moveTimer;

	protected int currentTargetIndex;

	protected Vector3 lastTarget;

	protected Vector3 dir;

	public short EnemyID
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

	public void Loop(Robot robot)
	{
	}
}
