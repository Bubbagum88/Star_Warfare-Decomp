using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class NetworkTransformInterpolation
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	private float extrapolationForwardTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0xC")]
	protected NetworkTransform[] bufferedTransforms;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	protected Transform transform;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	protected int transCount;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	protected Vector3 diff;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x24")]
	protected RemotePlayer remotePlayer;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	protected int enterExpolation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected bool lastExpolation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected int enterInterpolation;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	protected bool lastInterpolation;

	[Token(Token = "0x4A8")]
	[Address(RVA = "0x70448", Offset = "0x70448", VA = "0x74448")]
	public NetworkTransformInterpolation(RemotePlayer remotePlayer)
	{
	}

	[Token(Token = "0x4A9")]
	[Address(RVA = "0x704CC", Offset = "0x704CC", VA = "0x744CC")]
	public void SetTransform(Transform transform)
	{
	}

	[Token(Token = "0x4AA")]
	[Address(RVA = "0x704D0", Offset = "0x704D0", VA = "0x744D0")]
	public void ReceiveTransform(NetworkTransform nTrans)
	{
	}

	[Token(Token = "0x4AB")]
	[Address(RVA = "0x705E4", Offset = "0x705E4", VA = "0x745E4")]
	public void Clear()
	{
	}

	[Token(Token = "0x4AC")]
	[Address(RVA = "0x7063C", Offset = "0x7063C", VA = "0x7463C")]
	public void Loop()
	{
	}
}
