using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SmoothFollower
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private Vector3 targetPosition;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	private Vector3 position;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	private Vector3 velocity;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	private float smoothingTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	private float prediction;

	[Token(Token = "0x5EC")]
	[Address(RVA = "0x80FF0", Offset = "0x80FF0", VA = "0x84FF0")]
	public SmoothFollower(float smoothingTime)
	{
	}

	[Token(Token = "0x5ED")]
	[Address(RVA = "0x81050", Offset = "0x81050", VA = "0x85050")]
	public SmoothFollower(float smoothingTime, float prediction)
	{
	}

	[Token(Token = "0x5EE")]
	[Address(RVA = "0x810AC", Offset = "0x810AC", VA = "0x850AC")]
	public Vector3 Update(Vector3 targetPositionNew, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x5EF")]
	[Address(RVA = "0x81278", Offset = "0x81278", VA = "0x85278")]
	public Vector3 Update(Vector3 targetPositionNew, float deltaTime, bool reset)
	{
		return default;
	}

	[Token(Token = "0x5F0")]
	[Address(RVA = "0x812D8", Offset = "0x812D8", VA = "0x852D8")]
	public Vector3 GetPosition()
	{
		return default;
	}

	[Token(Token = "0x5F1")]
	[Address(RVA = "0x812E8", Offset = "0x812E8", VA = "0x852E8")]
	public Vector3 GetVelocity()
	{
		return default;
	}
}
