using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000345")]
public class MeteorGeneratoerScript : MonoBehaviour
{
	[Token(Token = "0x40012A6")]
	[FieldOffset(Offset = "0xC")]
	protected Timer timer;

	[Token(Token = "0x40012A7")]
	[FieldOffset(Offset = "0x10")]
	protected float lastTime;

	[Token(Token = "0x40012A8")]
	[FieldOffset(Offset = "0x14")]
	protected bool enableSecondShot;

	[Token(Token = "0x40012A9")]
	[FieldOffset(Offset = "0x18")]
	protected Transform A;

	[Token(Token = "0x40012AA")]
	[FieldOffset(Offset = "0x1C")]
	protected Transform B;

	[Token(Token = "0x40012AB")]
	[FieldOffset(Offset = "0x20")]
	protected Transform C;

	[Token(Token = "0x40012AC")]
	[FieldOffset(Offset = "0x24")]
	protected Transform D;

	[Token(Token = "0x40012AD")]
	[FieldOffset(Offset = "0x28")]
	protected GameObject meteorPrefab;

	[Token(Token = "0x6001426")]
	[Address(RVA = "0x29CC48", Offset = "0x29CC48", VA = "0x29CC48")]
	public MeteorGeneratoerScript()
	{
	}

	[Token(Token = "0x6001427")]
	[Address(RVA = "0x29CCC4", Offset = "0x29CCC4", VA = "0x29CCC4")]
	private void Start()
	{
	}

	[Token(Token = "0x6001428")]
	[Address(RVA = "0x29CE5C", Offset = "0x29CE5C", VA = "0x29CE5C")]
	private void Update()
	{
	}
}
