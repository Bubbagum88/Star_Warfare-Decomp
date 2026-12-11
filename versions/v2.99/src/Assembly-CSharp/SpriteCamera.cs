using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000105")]
public class SpriteCamera : MonoBehaviour
{
	[Token(Token = "0x4000686")]
	[FieldOffset(Offset = "0xC")]
	private int m_Layer;

	[Token(Token = "0x4000687")]
	[FieldOffset(Offset = "0x10")]
	private Transform m_Transform;

	[Token(Token = "0x4000688")]
	[FieldOffset(Offset = "0x14")]
	private Camera m_Camera;

	[Token(Token = "0x4000689")]
	[FieldOffset(Offset = "0x18")]
	private Rect m_Range;

	[Token(Token = "0x6000759")]
	[Address(RVA = "0x1109FC", Offset = "0x1109FC", VA = "0x1109FC")]
	public SpriteCamera()
	{
	}

	[Token(Token = "0x600075A")]
	[Address(RVA = "0x1104C8", Offset = "0x1104C8", VA = "0x1104C8")]
	public void Initialize(int layer)
	{
	}

	[Token(Token = "0x600075B")]
	[Address(RVA = "0x110940", Offset = "0x110940", VA = "0x110940")]
	public void SetClear(bool clear)
	{
	}

	[Token(Token = "0x600075C")]
	[Address(RVA = "0x110978", Offset = "0x110978", VA = "0x110978")]
	public void SetDepth(float depth)
	{
	}

	[Token(Token = "0x600075D")]
	[Address(RVA = "0x10FC98", Offset = "0x10FC98", VA = "0x10FC98")]
	public void SetViewport(Rect range)
	{
	}

	[Token(Token = "0x600075E")]
	[Address(RVA = "0x10FF38", Offset = "0x10FF38", VA = "0x10FF38")]
	public Vector2 ScreenToWorld(Vector2 point)
	{
		return default;
	}
}
