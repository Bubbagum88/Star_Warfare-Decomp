using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class InputInfo
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public bool fire;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x9")]
	public bool moving;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 moveDirection;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public MoveDirection dir;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected TouchInfo lastMoveTouch;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected TouchInfo lastMoveTouch2;

	[Token(Token = "0x5F3")]
	[Address(RVA = "0xE1088", Offset = "0xE1088", VA = "0xE5088")]
	public InputInfo()
	{
	}

	[Token(Token = "0x5F4")]
	[Address(RVA = "0xE1108", Offset = "0xE1108", VA = "0xE5108")]
	public bool IsMoving()
	{
		return default;
	}
}
