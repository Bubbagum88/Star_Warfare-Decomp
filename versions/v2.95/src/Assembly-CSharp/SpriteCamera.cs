using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SpriteCamera : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	private int m_Layer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private Transform m_Transform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	private Camera m_Camera;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	private Rect m_Range;

	[Token(Token = "0x6F7")]
	[Address(RVA = "0xF4C7C", Offset = "0xF4C7C", VA = "0xF8C7C")]
	public SpriteCamera()
	{
	}

	[Token(Token = "0x6F8")]
	[Address(RVA = "0xF49C8", Offset = "0xF49C8", VA = "0xF89C8")]
	public void Initialize(int layer)
	{
	}

	[Token(Token = "0x6F9")]
	[Address(RVA = "0xF4C44", Offset = "0xF4C44", VA = "0xF8C44")]
	public void SetClear(bool clear)
	{
	}

	[Token(Token = "0x6FA")]
	[Address(RVA = "0xF4C64", Offset = "0xF4C64", VA = "0xF8C64")]
	public void SetDepth(float depth)
	{
	}

	[Token(Token = "0x6FB")]
	[Address(RVA = "0xF4480", Offset = "0xF4480", VA = "0xF8480")]
	public void SetViewport(Rect range)
	{
	}

	[Token(Token = "0x6FC")]
	[Address(RVA = "0xF4618", Offset = "0xF4618", VA = "0xF8618")]
	public Vector2 ScreenToWorld(Vector2 point)
	{
		return default;
	}
}
