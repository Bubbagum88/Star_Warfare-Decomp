using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class GrenadePhysicsScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Transform proTransform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float life;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected float createdTime;

	[Token(Token = "0x1DE4")]
	[Address(RVA = "0xB33A8", Offset = "0xB33A8", VA = "0xB73A8")]
	public GrenadePhysicsScript()
	{
	}

	[Token(Token = "0x1DE5")]
	[Address(RVA = "0xB33B0", Offset = "0xB33B0", VA = "0xB73B0")]
	public void Start()
	{
	}

	[Token(Token = "0x1DE6")]
	[Address(RVA = "0xB34D8", Offset = "0xB34D8", VA = "0xB74D8")]
	public void Update()
	{
	}
}
