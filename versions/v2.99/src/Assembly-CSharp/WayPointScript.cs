using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200014C")]
public class WayPointScript : MonoBehaviour
{
	[Token(Token = "0x4000790")]
	[FieldOffset(Offset = "0xC")]
	public WayPointScript[] nodes;

	[Token(Token = "0x4000791")]
	[FieldOffset(Offset = "0x10")]
	public WayPointScript parent;

	[Token(Token = "0x4000792")]
	[FieldOffset(Offset = "0x14")]
	public WayPoint owner;

	[Token(Token = "0x6000919")]
	[Address(RVA = "0x2D0200", Offset = "0x2D0200", VA = "0x2D0200")]
	public WayPointScript()
	{
	}

	[Token(Token = "0x600091A")]
	[Address(RVA = "0x2D0208", Offset = "0x2D0208", VA = "0x2D0208")]
	private void Start()
	{
	}

	[Token(Token = "0x600091B")]
	[Address(RVA = "0x2D020C", Offset = "0x2D020C", VA = "0x2D020C")]
	private void Update()
	{
	}

	[Token(Token = "0x600091C")]
	[Address(RVA = "0x2D0210", Offset = "0x2D0210", VA = "0x2D0210")]
	private void OnDrawGizmos()
	{
	}
}
