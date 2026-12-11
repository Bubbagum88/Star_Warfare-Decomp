using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200045B")]
public class BallTrembleScript : MonoBehaviour
{
	[Token(Token = "0x4001D6F")]
	[FieldOffset(Offset = "0xC")]
	public float minScale;

	[Token(Token = "0x4001D70")]
	[FieldOffset(Offset = "0x10")]
	public float maxScale;

	[Token(Token = "0x4001D71")]
	[FieldOffset(Offset = "0x14")]
	public float scaleSpeed;

	[Token(Token = "0x4001D72")]
	[FieldOffset(Offset = "0x18")]
	protected bool increasing;

	[Token(Token = "0x6001D96")]
	[Address(RVA = "0x24A7B4", Offset = "0x24A7B4", VA = "0x24A7B4")]
	public BallTrembleScript()
	{
	}

	[Token(Token = "0x6001D97")]
	[Address(RVA = "0x24A7DC", Offset = "0x24A7DC", VA = "0x24A7DC")]
	private void Start()
	{
	}

	[Token(Token = "0x6001D98")]
	[Address(RVA = "0x24A7E8", Offset = "0x24A7E8", VA = "0x24A7E8")]
	private void Update()
	{
	}
}
