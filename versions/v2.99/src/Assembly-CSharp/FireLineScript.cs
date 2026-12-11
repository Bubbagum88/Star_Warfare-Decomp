using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200045D")]
public class FireLineScript : MonoBehaviour
{
	[Token(Token = "0x4001D73")]
	[FieldOffset(Offset = "0xC")]
	public Vector3 beginPos;

	[Token(Token = "0x4001D74")]
	[FieldOffset(Offset = "0x18")]
	public Vector3 endPos;

	[Token(Token = "0x4001D75")]
	[FieldOffset(Offset = "0x24")]
	public float speed;

	[Token(Token = "0x4001D76")]
	[FieldOffset(Offset = "0x28")]
	protected float startTime;

	[Token(Token = "0x4001D77")]
	[FieldOffset(Offset = "0x2C")]
	protected float deltaTime;

	[Token(Token = "0x6001D9D")]
	[Address(RVA = "0x239A38", Offset = "0x239A38", VA = "0x239A38")]
	public FireLineScript()
	{
	}

	[Token(Token = "0x6001D9E")]
	[Address(RVA = "0x239A40", Offset = "0x239A40", VA = "0x239A40")]
	private void Start()
	{
	}

	[Token(Token = "0x6001D9F")]
	[Address(RVA = "0x239B1C", Offset = "0x239B1C", VA = "0x239B1C")]
	private void Update()
	{
	}
}
