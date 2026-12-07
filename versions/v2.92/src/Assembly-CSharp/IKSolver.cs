using UnityEngine;

public abstract class IKSolver
{
	public float positionAccuracy;

	public abstract void Solve(Transform[] bones, Vector3 target);
}
