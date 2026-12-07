using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class Sprite2DStatic : Sprite2D
{
	[Token(Token = "0x0")]
	public struct Frame
	{
		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x0")]
		public Material Material;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x4")]
		public int MaterialId;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x8")]
		public Rect TextureRect;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x18")]
		public Vector2 Size;

		[Token(Token = "0x0")]
		[FieldOffset(Offset = "0x20")]
		public int Duration;
	}

	[Token(Token = "0x0")]
	public Frame ImageFrame
	{
		[Token(Token = "0x6D7")]
		[Address(RVA = "0xF3658", Offset = "0xF3658", VA = "0xF7658")]
		set
		{
		}
	}

	[Token(Token = "0x6D6")]
	[Address(RVA = "0xF3654", Offset = "0xF3654", VA = "0xF7654")]
	public Sprite2DStatic()
	{
	}
}
