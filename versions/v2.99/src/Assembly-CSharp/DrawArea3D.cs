using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000F0")]
public class DrawArea3D : DrawArea
{
	[Token(Token = "0x40005CC")]
	[FieldOffset(Offset = "0x38")]
	public Matrix4x4 matrix;

	[Token(Token = "0x6000685")]
	[Address(RVA = "0x363BB8", Offset = "0x363BB8", VA = "0x363BB8")]
	public DrawArea3D(Vector3 min, Vector3 max, Matrix4x4 matrix)
	{
	}

	[Token(Token = "0x6000686")]
	[Address(RVA = "0x363C50", Offset = "0x363C50", VA = "0x363C50", Slot = "4")]
	public override Vector3 Point(Vector3 p)
	{
		return default;
	}
}
