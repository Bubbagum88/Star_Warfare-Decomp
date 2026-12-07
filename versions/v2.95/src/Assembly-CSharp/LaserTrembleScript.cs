using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class LaserTrembleScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float minScaleX;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float maxScaleX;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float scaleSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected bool increasing;

	[Token(Token = "0x1E1D")]
	[Address(RVA = "0xBB944", Offset = "0xBB944", VA = "0xBF944")]
	public LaserTrembleScript()
	{
	}

	[Token(Token = "0x1E1E")]
	[Address(RVA = "0xBB96C", Offset = "0xBB96C", VA = "0xBF96C")]
	private void Start()
	{
	}

	[Token(Token = "0x1E1F")]
	[Address(RVA = "0xBB970", Offset = "0xBB970", VA = "0xBF970")]
	private void Update()
	{
	}
}
