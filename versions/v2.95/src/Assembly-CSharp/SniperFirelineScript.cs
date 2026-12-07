using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x0")]
public class SniperFirelineScript : MonoBehaviour
{
	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 beginPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x1C")]
	public Vector3 endPos;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x28")]
	private float dis;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x2C")]
	protected bool growing;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x30")]
	protected float grownTime;

	[Token(Token = "0x0")]
	[FieldOffset(Offset = "0x34")]
	public float destroyTime;

	[Token(Token = "0x1ECD")]
	[Address(RVA = "0xD1F9C", Offset = "0xD1F9C", VA = "0xD5F9C")]
	public SniperFirelineScript()
	{
	}

	[Token(Token = "0x1ECE")]
	[Address(RVA = "0xD1FB0", Offset = "0xD1FB0", VA = "0xD5FB0")]
	public void Start()
	{
	}

	[Token(Token = "0x1ECF")]
	[Address(RVA = "0xD20C4", Offset = "0xD20C4", VA = "0xD60C4")]
	public void Update()
	{
	}
}
