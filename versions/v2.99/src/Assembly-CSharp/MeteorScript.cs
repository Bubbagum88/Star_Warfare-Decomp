using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000346")]
public class MeteorScript : MonoBehaviour
{
	[Token(Token = "0x40012AE")]
	[FieldOffset(Offset = "0xC")]
	public Transform beginPos;

	[Token(Token = "0x40012AF")]
	[FieldOffset(Offset = "0x10")]
	public Transform endPos;

	[Token(Token = "0x40012B0")]
	[FieldOffset(Offset = "0x14")]
	public float speed;

	[Token(Token = "0x40012B1")]
	[FieldOffset(Offset = "0x18")]
	protected float startTime;

	[Token(Token = "0x40012B2")]
	[FieldOffset(Offset = "0x1C")]
	protected float deltaTime;

	[Token(Token = "0x6001429")]
	[Address(RVA = "0x29D2EC", Offset = "0x29D2EC", VA = "0x29D2EC")]
	public MeteorScript()
	{
	}

	[Token(Token = "0x600142A")]
	[Address(RVA = "0x29D2F4", Offset = "0x29D2F4", VA = "0x29D2F4")]
	private void Start()
	{
	}

	[Token(Token = "0x600142B")]
	[Address(RVA = "0x29D480", Offset = "0x29D480", VA = "0x29D480")]
	private void Update()
	{
	}
}
