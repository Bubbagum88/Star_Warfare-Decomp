using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000464")]
public class GrenadePhysicsScript : MonoBehaviour
{
	[Token(Token = "0x4001DA8")]
	[FieldOffset(Offset = "0xC")]
	protected Transform proTransform;

	[Token(Token = "0x4001DA9")]
	[FieldOffset(Offset = "0x10")]
	public float life;

	[Token(Token = "0x4001DAA")]
	[FieldOffset(Offset = "0x14")]
	public Vector3 dir;

	[Token(Token = "0x4001DAB")]
	[FieldOffset(Offset = "0x20")]
	protected float createdTime;

	[Token(Token = "0x6001DD1")]
	[Address(RVA = "0x169F18", Offset = "0x169F18", VA = "0x169F18")]
	public GrenadePhysicsScript()
	{
	}

	[Token(Token = "0x6001DD2")]
	[Address(RVA = "0x169F20", Offset = "0x169F20", VA = "0x169F20")]
	public void Start()
	{
	}

	[Token(Token = "0x6001DD3")]
	[Address(RVA = "0x16A10C", Offset = "0x16A10C", VA = "0x16A10C")]
	public void Update()
	{
	}
}
