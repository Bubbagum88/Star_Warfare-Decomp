using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class WayPointScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public WayPointScript[] nodes;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public WayPointScript parent;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public WayPoint owner;

	[Token(Token = "0x87A")]
	[Address(RVA = "0x103E64", Offset = "0x103E64", VA = "0x107E64")]
	public WayPointScript()
	{
	}

	[Token(Token = "0x87B")]
	[Address(RVA = "0x103E6C", Offset = "0x103E6C", VA = "0x107E6C")]
	private void Start()
	{
	}

	[Token(Token = "0x87C")]
	[Address(RVA = "0x103E70", Offset = "0x103E70", VA = "0x107E70")]
	private void Update()
	{
	}

	[Token(Token = "0x87D")]
	[Address(RVA = "0x103E74", Offset = "0x103E74", VA = "0x107E74")]
	private void OnDrawGizmos()
	{
	}
}
