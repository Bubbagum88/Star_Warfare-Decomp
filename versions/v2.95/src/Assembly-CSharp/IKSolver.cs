using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public abstract class IKSolver
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x8")]
	public float positionAccuracy;

	[Token(Token = "0x5B6")]
	[Address(RVA = "0x7D9D0", Offset = "0x7D9D0", VA = "0x819D0")]
	protected IKSolver()
	{
	}

	[Token(Token = "0x5B7")]
	public abstract void Solve(Transform[] bones, Vector3 target);
}
