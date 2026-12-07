using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class RocketScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Transform beginPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public Transform endPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected float startTime;

	[Token(Token = "0x1434")]
	[Address(RVA = "0x1BFEB8", Offset = "0x1BFEB8", VA = "0x1C3EB8")]
	public RocketScript()
	{
	}

	[Token(Token = "0x1435")]
	[Address(RVA = "0x1BFEC0", Offset = "0x1BFEC0", VA = "0x1C3EC0")]
	private void Start()
	{
	}

	[Token(Token = "0x1436")]
	[Address(RVA = "0x1BFF54", Offset = "0x1BFF54", VA = "0x1C3F54")]
	private void Update()
	{
	}
}
