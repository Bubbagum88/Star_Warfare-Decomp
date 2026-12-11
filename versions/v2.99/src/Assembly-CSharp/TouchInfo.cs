using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000F2")]
public class TouchInfo
{
	[Token(Token = "0x40005D2")]
	[FieldOffset(Offset = "0x8")]
	public Vector2 position;

	[Token(Token = "0x40005D3")]
	[FieldOffset(Offset = "0x10")]
	public TouchPhase phase;

	[Token(Token = "0x600068D")]
	[Address(RVA = "0x18D680", Offset = "0x18D680", VA = "0x18D680")]
	public TouchInfo()
	{
	}
}
