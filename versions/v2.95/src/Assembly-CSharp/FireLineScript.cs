using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class FireLineScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 beginPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public Vector3 endPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	public float speed;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected float startTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected float deltaTime;

	[Token(Token = "0x1DB0")]
	[Address(RVA = "0xAE6DC", Offset = "0xAE6DC", VA = "0xB26DC")]
	public FireLineScript()
	{
	}

	[Token(Token = "0x1DB1")]
	[Address(RVA = "0xAE6E4", Offset = "0xAE6E4", VA = "0xB26E4")]
	private void Start()
	{
	}

	[Token(Token = "0x1DB2")]
	[Address(RVA = "0xAE770", Offset = "0xAE770", VA = "0xB2770")]
	private void Update()
	{
	}
}
