using System.Collections.Generic;
using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class ObjectPool
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	protected List<GameObject> objects;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected List<Transform> transforms;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected List<float> createdTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected float life;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected bool hasAnimation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x19")]
	protected bool hasParticleEmitter;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected GameObject folderObject;

	[Token(Token = "0x114E")]
	[Address(RVA = "0x19411C", Offset = "0x19411C", VA = "0x19811C")]
	public ObjectPool()
	{
	}

	[Token(Token = "0x114F")]
	[Address(RVA = "0x194124", Offset = "0x194124", VA = "0x198124")]
	public void Init(string poolName, GameObject prefab, int initNum, float life)
	{
	}

	[Token(Token = "0x1150")]
	[Address(RVA = "0x1943F4", Offset = "0x1943F4", VA = "0x1983F4")]
	public GameObject CreateObject(Vector3 position, Vector3 lookAtRotation, Quaternion rotation)
	{
		return null;
	}

	[Token(Token = "0x1151")]
	[Address(RVA = "0x194744", Offset = "0x194744", VA = "0x198744")]
	public void AutoDestruct()
	{
	}

	[Token(Token = "0x1152")]
	[Address(RVA = "0x194800", Offset = "0x194800", VA = "0x198800")]
	public void DestructAll()
	{
	}

	[Token(Token = "0x1153")]
	[Address(RVA = "0x1948A0", Offset = "0x1948A0", VA = "0x1988A0")]
	public GameObject DeleteObject(GameObject obj)
	{
		return null;
	}
}
