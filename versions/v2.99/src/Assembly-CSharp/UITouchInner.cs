using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000140")]
public struct UITouchInner
{
	[Token(Token = "0x400074B")]
	[FieldOffset(Offset = "0x0")]
	public int fingerId;

	[Token(Token = "0x400074C")]
	[FieldOffset(Offset = "0x4")]
	public Vector2 position;

	[Token(Token = "0x400074D")]
	[FieldOffset(Offset = "0xC")]
	public Vector2 deltaPosition;

	[Token(Token = "0x400074E")]
	[FieldOffset(Offset = "0x14")]
	public float deltaTime;

	[Token(Token = "0x400074F")]
	[FieldOffset(Offset = "0x18")]
	public int tapCount;

	[Token(Token = "0x4000750")]
	[FieldOffset(Offset = "0x1C")]
	public TouchPhase phase;
}
