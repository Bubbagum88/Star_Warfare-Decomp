using System.Collections;
using System.Diagnostics;
using UnityEngine;

public class CameraAnimationScript : MonoBehaviour
{
	public float speed;

	public Transform[] trackTrans;

	protected int currentTarget;

	public bool lookRotate;

	protected Transform lastTarget;

	[DebuggerHidden]
	private IEnumerator Start()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	private void Update()
	{
	}
}
