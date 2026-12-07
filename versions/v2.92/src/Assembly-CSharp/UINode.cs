using UnityEngine;

public class UINode
{
	private int mVisibleFlag;

	public Transform trans;

	public UIWidget widget;

	private bool mLastActive;

	private Vector3 mLastPos;

	private Quaternion mLastRot;

	private Vector3 mLastScale;

	private GameObject mGo;

	private float mLastAlpha;

	public int changeFlag;

	public int visibleFlag
	{
		get
		{
			/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
		}
		set
		{
		}
	}

	public UINode(Transform t)
	{
	}

	public bool HasChanged()
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
