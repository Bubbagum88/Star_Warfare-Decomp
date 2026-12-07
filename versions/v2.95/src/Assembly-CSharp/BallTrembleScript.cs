using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class BallTrembleScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public float minScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x14")]
	public float maxScale;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x18")]
	public float scaleSpeed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	protected bool increasing;

	[Token(Token = "0x1DA9")]
	[Address(RVA = "0xAE418", Offset = "0xAE418", VA = "0xB2418")]
	public BallTrembleScript()
	{
	}

	[Token(Token = "0x1DAA")]
	[Address(RVA = "0xAE43C", Offset = "0xAE43C", VA = "0xB243C")]
	private void Start()
	{
	}

	[Token(Token = "0x1DAB")]
	[Address(RVA = "0xAE444", Offset = "0xAE444", VA = "0xB2444")]
	private void Update()
	{
	}
}
