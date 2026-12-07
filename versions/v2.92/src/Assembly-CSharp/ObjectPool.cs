using System.Collections.Generic;
using UnityEngine;

public class ObjectPool
{
	protected List<GameObject> objects;

	protected List<Transform> transforms;

	protected List<float> createdTime;

	protected float life;

	protected bool hasAnimation;

	protected bool hasParticleEmitter;

	protected GameObject folderObject;

	public void Init(string poolName, GameObject prefab, int initNum, float life)
	{
	}

	public GameObject CreateObject(Vector3 position, Vector3 lookAtRotation, Quaternion rotation)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}

	public void AutoDestruct()
	{
	}

	public void DestructAll()
	{
	}

	public GameObject DeleteObject(GameObject obj)
	{
		/*Error: Method body consists only of 'ret', but nothing is being returned. Decompiled assembly might be a reference assembly.*/;
	}
}
