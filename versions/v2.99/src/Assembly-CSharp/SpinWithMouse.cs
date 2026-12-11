using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200002B")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C49E4", Offset = "0x3C49E4")]
public class SpinWithMouse : MonoBehaviour
{
	[Token(Token = "0x40000C0")]
	[FieldOffset(Offset = "0xC")]
	public Transform target;

	[Token(Token = "0x40000C1")]
	[FieldOffset(Offset = "0x10")]
	public float speed;

	[Token(Token = "0x40000C2")]
	[FieldOffset(Offset = "0x14")]
	private Transform mTrans;

	[Token(Token = "0x60000AA")]
	[Address(RVA = "0x10849C", Offset = "0x10849C", VA = "0x10849C")]
	public SpinWithMouse()
	{
	}

	[Token(Token = "0x60000AB")]
	[Address(RVA = "0x1084AC", Offset = "0x1084AC", VA = "0x1084AC")]
	private void Start()
	{
	}

	[Token(Token = "0x60000AC")]
	[Address(RVA = "0x1084C8", Offset = "0x1084C8", VA = "0x1084C8")]
	private void OnDrag(Vector2 delta)
	{
	}
}
