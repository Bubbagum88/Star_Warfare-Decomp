using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class DrawArea3D : DrawArea
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x38")]
	public Matrix4x4 matrix;

	[Token(Token = "0x5EA")]
	[Address(RVA = "0x80EB0", Offset = "0x80EB0", VA = "0x84EB0")]
	public DrawArea3D(Vector3 min, Vector3 max, Matrix4x4 matrix)
	{
	}

	[Token(Token = "0x5EB")]
	[Address(RVA = "0x80F18", Offset = "0x80F18", VA = "0x84F18", Slot = "4")]
	public override Vector3 Point(Vector3 p)
	{
		return default;
	}
}
