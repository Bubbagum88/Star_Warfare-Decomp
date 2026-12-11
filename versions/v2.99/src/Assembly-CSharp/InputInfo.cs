using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000F3")]
public class InputInfo
{
	[Token(Token = "0x40005D4")]
	[FieldOffset(Offset = "0x8")]
	public bool fire;

	[Token(Token = "0x40005D5")]
	[FieldOffset(Offset = "0x9")]
	public bool moving;

	[Token(Token = "0x40005D6")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 moveDirection;

	[Token(Token = "0x40005D7")]
	[FieldOffset(Offset = "0x18")]
	public MoveDirection dir;

	[Token(Token = "0x40005D8")]
	[FieldOffset(Offset = "0x1C")]
	protected TouchInfo lastMoveTouch;

	[Token(Token = "0x40005D9")]
	[FieldOffset(Offset = "0x20")]
	protected TouchInfo lastMoveTouch2;

	[Token(Token = "0x600068E")]
	[Address(RVA = "0x1F0C1C", Offset = "0x1F0C1C", VA = "0x1F0C1C")]
	public InputInfo()
	{
	}

	[Token(Token = "0x600068F")]
	[Address(RVA = "0x1E7E9C", Offset = "0x1E7E9C", VA = "0x1E7E9C")]
	public bool IsMoving()
	{
		return default;
	}
}
