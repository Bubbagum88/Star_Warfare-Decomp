using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000D1")]
public class NetworkTransformInterpolation
{
	[Token(Token = "0x40004D9")]
	[FieldOffset(Offset = "0x8")]
	private float extrapolationForwardTime;

	[Token(Token = "0x40004DA")]
	[FieldOffset(Offset = "0xC")]
	protected NetworkTransform[] bufferedTransforms;

	[Token(Token = "0x40004DB")]
	[FieldOffset(Offset = "0x10")]
	protected Transform transform;

	[Token(Token = "0x40004DC")]
	[FieldOffset(Offset = "0x14")]
	protected int transCount;

	[Token(Token = "0x40004DD")]
	[FieldOffset(Offset = "0x18")]
	protected Vector3 diff;

	[Token(Token = "0x40004DE")]
	[FieldOffset(Offset = "0x24")]
	protected RemotePlayer remotePlayer;

	[Token(Token = "0x40004DF")]
	[FieldOffset(Offset = "0x28")]
	protected int enterExpolation;

	[Token(Token = "0x40004E0")]
	[FieldOffset(Offset = "0x2C")]
	protected bool lastExpolation;

	[Token(Token = "0x40004E1")]
	[FieldOffset(Offset = "0x30")]
	protected int enterInterpolation;

	[Token(Token = "0x40004E2")]
	[FieldOffset(Offset = "0x34")]
	protected bool lastInterpolation;

	[Token(Token = "0x6000543")]
	[Address(RVA = "0x2E00B8", Offset = "0x2E00B8", VA = "0x2E00B8")]
	public NetworkTransformInterpolation(RemotePlayer remotePlayer)
	{
	}

	[Token(Token = "0x6000544")]
	[Address(RVA = "0x2E0190", Offset = "0x2E0190", VA = "0x2E0190")]
	public void SetTransform(Transform transform)
	{
	}

	[Token(Token = "0x6000545")]
	[Address(RVA = "0x2E0198", Offset = "0x2E0198", VA = "0x2E0198")]
	public void ReceiveTransform(NetworkTransform nTrans)
	{
	}

	[Token(Token = "0x6000546")]
	[Address(RVA = "0x2E0408", Offset = "0x2E0408", VA = "0x2E0408")]
	public void Clear()
	{
	}

	[Token(Token = "0x6000547")]
	[Address(RVA = "0x2E0484", Offset = "0x2E0484", VA = "0x2E0484")]
	public void Loop()
	{
	}
}
