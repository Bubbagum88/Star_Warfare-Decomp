using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200002E")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4AEC", Offset = "0x3C4AEC")]
public class WindowDragTilt : MonoBehaviour
{
	[Token(Token = "0x40000CC")]
	[FieldOffset(Offset = "0xC")]
	public int updateOrder;

	[Token(Token = "0x40000CD")]
	[FieldOffset(Offset = "0x10")]
	public float degrees;

	[Token(Token = "0x40000CE")]
	[FieldOffset(Offset = "0x14")]
	private Vector3 mLastPos;

	[Token(Token = "0x40000CF")]
	[FieldOffset(Offset = "0x20")]
	private Transform mTrans;

	[Token(Token = "0x40000D0")]
	[FieldOffset(Offset = "0x24")]
	private float mAngle;

	[Token(Token = "0x40000D1")]
	[FieldOffset(Offset = "0x28")]
	private bool mInit;

	[Token(Token = "0x60000B3")]
	[Address(RVA = "0xB30788", Offset = "0xB30788", VA = "0xB30788")]
	public WindowDragTilt()
	{
	}

	[Token(Token = "0x60000B4")]
	[Address(RVA = "0xB307A4", Offset = "0xB307A4", VA = "0xB307A4")]
	private void Start()
	{
	}

	[Token(Token = "0x60000B5")]
	[Address(RVA = "0xB30850", Offset = "0xB30850", VA = "0xB30850")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x60000B6")]
	[Address(RVA = "0xB3085C", Offset = "0xB3085C", VA = "0xB3085C")]
	private void CoroutineUpdate(float delta)
	{
	}
}
