using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000348")]
public class RocketScript : MonoBehaviour
{
	[Token(Token = "0x40012B8")]
	[FieldOffset(Offset = "0xC")]
	public Transform beginPos;

	[Token(Token = "0x40012B9")]
	[FieldOffset(Offset = "0x10")]
	public Transform endPos;

	[Token(Token = "0x40012BA")]
	[FieldOffset(Offset = "0x14")]
	public float speed;

	[Token(Token = "0x40012BB")]
	[FieldOffset(Offset = "0x18")]
	protected float startTime;

	[Token(Token = "0x600142F")]
	[Address(RVA = "0x1B77A0", Offset = "0x1B77A0", VA = "0x1B77A0")]
	public RocketScript()
	{
	}

	[Token(Token = "0x6001430")]
	[Address(RVA = "0x1B77A8", Offset = "0x1B77A8", VA = "0x1B77A8")]
	private void Start()
	{
	}

	[Token(Token = "0x6001431")]
	[Address(RVA = "0x1B7934", Offset = "0x1B7934", VA = "0x1B7934")]
	private void Update()
	{
	}
}
