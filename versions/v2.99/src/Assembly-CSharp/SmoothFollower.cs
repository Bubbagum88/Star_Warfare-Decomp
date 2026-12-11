using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000F1")]
public class SmoothFollower
{
	[Token(Token = "0x40005CD")]
	[FieldOffset(Offset = "0x8")]
	private Vector3 targetPosition;

	[Token(Token = "0x40005CE")]
	[FieldOffset(Offset = "0x14")]
	private Vector3 position;

	[Token(Token = "0x40005CF")]
	[FieldOffset(Offset = "0x20")]
	private Vector3 velocity;

	[Token(Token = "0x40005D0")]
	[FieldOffset(Offset = "0x2C")]
	private float smoothingTime;

	[Token(Token = "0x40005D1")]
	[FieldOffset(Offset = "0x30")]
	private float prediction;

	[Token(Token = "0x6000687")]
	[Address(RVA = "0x1D6EDC", Offset = "0x1D6EDC", VA = "0x1D6EDC")]
	public SmoothFollower(float smoothingTime)
	{
	}

	[Token(Token = "0x6000688")]
	[Address(RVA = "0x1D6FE0", Offset = "0x1D6FE0", VA = "0x1D6FE0")]
	public SmoothFollower(float smoothingTime, float prediction)
	{
	}

	[Token(Token = "0x6000689")]
	[Address(RVA = "0x1D70E8", Offset = "0x1D70E8", VA = "0x1D70E8")]
	public Vector3 Update(Vector3 targetPositionNew, float deltaTime)
	{
		return default;
	}

	[Token(Token = "0x600068A")]
	[Address(RVA = "0x1D73F8", Offset = "0x1D73F8", VA = "0x1D73F8")]
	public Vector3 Update(Vector3 targetPositionNew, float deltaTime, bool reset)
	{
		return default;
	}

	[Token(Token = "0x600068B")]
	[Address(RVA = "0x1D7500", Offset = "0x1D7500", VA = "0x1D7500")]
	public Vector3 GetPosition()
	{
		return default;
	}

	[Token(Token = "0x600068C")]
	[Address(RVA = "0x1D7510", Offset = "0x1D7510", VA = "0x1D7510")]
	public Vector3 GetVelocity()
	{
		return default;
	}
}
