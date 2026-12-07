using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class MeteorScript : MonoBehaviour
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

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x20")]
	protected float deltaTime;

	[Token(Token = "0x142E")]
	[Address(RVA = "0x1BF9B8", Offset = "0x1BF9B8", VA = "0x1C39B8")]
	public MeteorScript()
	{
	}

	[Token(Token = "0x142F")]
	[Address(RVA = "0x1BF9C0", Offset = "0x1BF9C0", VA = "0x1C39C0")]
	private void Start()
	{
	}

	[Token(Token = "0x1430")]
	[Address(RVA = "0x1BFA54", Offset = "0x1BFA54", VA = "0x1C3A54")]
	private void Update()
	{
	}
}
