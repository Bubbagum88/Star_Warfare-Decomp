using UnityEngine;

public class NetworkTransformInterpolation
{
	private float extrapolationForwardTime;

	protected NetworkTransform[] bufferedTransforms;

	protected Transform transform;

	protected int transCount;

	protected Vector3 diff;

	protected RemotePlayer remotePlayer;

	protected int enterExpolation;

	protected bool lastExpolation;

	protected int enterInterpolation;

	protected bool lastInterpolation;

	public NetworkTransformInterpolation(RemotePlayer remotePlayer)
	{
	}

	public void SetTransform(Transform transform)
	{
	}

	public void ReceiveTransform(NetworkTransform nTrans)
	{
	}

	public void Clear()
	{
	}

	public void Loop()
	{
	}
}
