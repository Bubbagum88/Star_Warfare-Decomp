using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200046B")]
public class LaserTrembleScript : MonoBehaviour
{
	[Token(Token = "0x4001E08")]
	[FieldOffset(Offset = "0xC")]
	public float minScaleX;

	[Token(Token = "0x4001E09")]
	[FieldOffset(Offset = "0x10")]
	public float maxScaleX;

	[Token(Token = "0x4001E0A")]
	[FieldOffset(Offset = "0x14")]
	public float scaleSpeed;

	[Token(Token = "0x4001E0B")]
	[FieldOffset(Offset = "0x18")]
	protected bool increasing;

	[Token(Token = "0x6001E0A")]
	[Address(RVA = "0x204348", Offset = "0x204348", VA = "0x204348")]
	public LaserTrembleScript()
	{
	}

	[Token(Token = "0x6001E0B")]
	[Address(RVA = "0x204370", Offset = "0x204370", VA = "0x204370")]
	private void Start()
	{
	}

	[Token(Token = "0x6001E0C")]
	[Address(RVA = "0x204374", Offset = "0x204374", VA = "0x204374")]
	private void Update()
	{
	}
}
