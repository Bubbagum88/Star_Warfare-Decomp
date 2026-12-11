using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000FF")]
public class Sprite2DStatic : Sprite2D
{
	[Token(Token = "0x2000100")]
	public struct Frame
	{
		[Token(Token = "0x4000676")]
		[FieldOffset(Offset = "0x0")]
		public Material Material;

		[Token(Token = "0x4000677")]
		[FieldOffset(Offset = "0x4")]
		public int MaterialId;

		[Token(Token = "0x4000678")]
		[FieldOffset(Offset = "0x8")]
		public Rect TextureRect;

		[Token(Token = "0x4000679")]
		[FieldOffset(Offset = "0x18")]
		public Vector2 Size;

		[Token(Token = "0x400067A")]
		[FieldOffset(Offset = "0x20")]
		public int Duration;
	}

	[Token(Token = "0x17000136")]
	public Frame ImageFrame
	{
		[Token(Token = "0x6000739")]
		[Address(RVA = "0x10F028", Offset = "0x10F028", VA = "0x10F028")]
		set
		{
		}
	}

	[Token(Token = "0x6000738")]
	[Address(RVA = "0x10E940", Offset = "0x10E940", VA = "0x10E940")]
	public Sprite2DStatic()
	{
	}
}
