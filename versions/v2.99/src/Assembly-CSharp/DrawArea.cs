using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000EF")]
public class DrawArea
{
	[Token(Token = "0x40005C8")]
	[FieldOffset(Offset = "0x8")]
	public Vector3 min;

	[Token(Token = "0x40005C9")]
	[FieldOffset(Offset = "0x14")]
	public Vector3 max;

	[Token(Token = "0x40005CA")]
	[FieldOffset(Offset = "0x20")]
	public Vector3 canvasMin;

	[Token(Token = "0x40005CB")]
	[FieldOffset(Offset = "0x2C")]
	public Vector3 canvasMax;

	[Token(Token = "0x600067D")]
	[Address(RVA = "0x362C1C", Offset = "0x362C1C", VA = "0x362C1C")]
	public DrawArea(Vector3 min, Vector3 max)
	{
	}

	[Token(Token = "0x600067E")]
	[Address(RVA = "0x362CDC", Offset = "0x362CDC", VA = "0x362CDC", Slot = "4")]
	public virtual Vector3 Point(Vector3 p)
	{
		return default;
	}

	[Token(Token = "0x600067F")]
	[Address(RVA = "0x362F38", Offset = "0x362F38", VA = "0x362F38")]
	public void DrawLine(Vector3 a, Vector3 b, Color c)
	{
	}

	[Token(Token = "0x6000680")]
	[Address(RVA = "0x362FF4", Offset = "0x362FF4", VA = "0x362FF4")]
	public void DrawRay(Vector3 start, Vector3 dir, Color c)
	{
	}

	[Token(Token = "0x6000681")]
	[Address(RVA = "0x3630F0", Offset = "0x3630F0", VA = "0x3630F0")]
	public void DrawRect(Vector3 a, Vector3 b, Color c)
	{
	}

	[Token(Token = "0x6000682")]
	[Address(RVA = "0x3632C4", Offset = "0x3632C4", VA = "0x3632C4")]
	public void DrawDiamond(Vector3 a, Vector3 b, Color c)
	{
	}

	[Token(Token = "0x6000683")]
	[Address(RVA = "0x3634DC", Offset = "0x3634DC", VA = "0x3634DC")]
	public void DrawRect(Vector3 corner, Vector3 dirA, Vector3 dirB, Color c)
	{
	}

	[Token(Token = "0x6000684")]
	[Address(RVA = "0x3637E4", Offset = "0x3637E4", VA = "0x3637E4")]
	public void DrawCube(Vector3 corner, Vector3 dirA, Vector3 dirB, Vector3 dirC, Color c)
	{
	}
}
