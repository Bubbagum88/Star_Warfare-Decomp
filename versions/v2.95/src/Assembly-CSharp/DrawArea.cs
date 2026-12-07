using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class DrawArea
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public Vector3 min;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Vector3 max;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 canvasMin;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	public Vector3 canvasMax;

	[Token(Token = "0x5E2")]
	[Address(RVA = "0x80408", Offset = "0x80408", VA = "0x84408")]
	public DrawArea(Vector3 min, Vector3 max)
	{
	}

	[Token(Token = "0x5E3")]
	[Address(RVA = "0x80488", Offset = "0x80488", VA = "0x84488", Slot = "4")]
	public virtual Vector3 Point(Vector3 p)
	{
		return default;
	}

	[Token(Token = "0x5E4")]
	[Address(RVA = "0x805DC", Offset = "0x805DC", VA = "0x845DC")]
	public void DrawLine(Vector3 a, Vector3 b, Color c)
	{
	}

	[Token(Token = "0x5E5")]
	[Address(RVA = "0x80670", Offset = "0x80670", VA = "0x84670")]
	public void DrawRay(Vector3 start, Vector3 dir, Color c)
	{
	}

	[Token(Token = "0x5E6")]
	[Address(RVA = "0x806CC", Offset = "0x806CC", VA = "0x846CC")]
	public void DrawRect(Vector3 a, Vector3 b, Color c)
	{
	}

	[Token(Token = "0x5E7")]
	[Address(RVA = "0x80844", Offset = "0x80844", VA = "0x84844")]
	public void DrawDiamond(Vector3 a, Vector3 b, Color c)
	{
	}

	[Token(Token = "0x5E8")]
	[Address(RVA = "0x809F8", Offset = "0x809F8", VA = "0x849F8")]
	public void DrawRect(Vector3 corner, Vector3 dirA, Vector3 dirB, Color c)
	{
	}

	[Token(Token = "0x5E9")]
	[Address(RVA = "0x80BF4", Offset = "0x80BF4", VA = "0x84BF4")]
	public void DrawCube(Vector3 corner, Vector3 dirA, Vector3 dirB, Vector3 dirC, Color c)
	{
	}
}
