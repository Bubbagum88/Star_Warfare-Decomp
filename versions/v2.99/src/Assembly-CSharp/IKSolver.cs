using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x20000EC")]
public abstract class IKSolver
{
	[Token(Token = "0x40005C3")]
	[FieldOffset(Offset = "0x8")]
	public float positionAccuracy;

	[Token(Token = "0x6000651")]
	[Address(RVA = "0x1E8128", Offset = "0x1E8128", VA = "0x1E8128")]
	protected IKSolver()
	{
	}

	[Token(Token = "0x6000652")]
	public abstract void Solve(Transform[] bones, Vector3 target);
}
