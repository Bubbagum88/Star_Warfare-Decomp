using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000279")]
public class ObjectPool
{
	[Token(Token = "0x4000E81")]
	[FieldOffset(Offset = "0x8")]
	protected List<GameObject> objects;

	[Token(Token = "0x4000E82")]
	[FieldOffset(Offset = "0xC")]
	protected List<Transform> transforms;

	[Token(Token = "0x4000E83")]
	[FieldOffset(Offset = "0x10")]
	protected List<float> createdTime;

	[Token(Token = "0x4000E84")]
	[FieldOffset(Offset = "0x14")]
	protected float life;

	[Token(Token = "0x4000E85")]
	[FieldOffset(Offset = "0x18")]
	protected bool hasAnimation;

	[Token(Token = "0x4000E86")]
	[FieldOffset(Offset = "0x19")]
	protected bool hasParticleEmitter;

	[Token(Token = "0x4000E87")]
	[FieldOffset(Offset = "0x1C")]
	protected GameObject folderObject;

	[Token(Token = "0x600115C")]
	[Address(RVA = "0x2EA960", Offset = "0x2EA960", VA = "0x2EA960")]
	public ObjectPool()
	{
	}

	[Token(Token = "0x600115D")]
	[Address(RVA = "0x2EA968", Offset = "0x2EA968", VA = "0x2EA968")]
	public void Init(string poolName, GameObject prefab, int initNum, float life)
	{
	}

	[Token(Token = "0x600115E")]
	[Address(RVA = "0x2EAD84", Offset = "0x2EAD84", VA = "0x2EAD84")]
	public GameObject CreateObject(Vector3 position, Vector3 lookAtRotation, Quaternion rotation)
	{
		return null;
	}

	[Token(Token = "0x600115F")]
	[Address(RVA = "0x2EB450", Offset = "0x2EB450", VA = "0x2EB450")]
	public void AutoDestruct()
	{
	}

	[Token(Token = "0x6001160")]
	[Address(RVA = "0x2EB5E8", Offset = "0x2EB5E8", VA = "0x2EB5E8")]
	public void DestructAll()
	{
	}

	[Token(Token = "0x6001161")]
	[Address(RVA = "0x2EB798", Offset = "0x2EB798", VA = "0x2EB798")]
	public GameObject DeleteObject(GameObject obj)
	{
		return null;
	}
}
