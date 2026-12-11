using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x200002D")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4AB8", Offset = "0x3C4AB8")]
public class WindowAutoYaw : MonoBehaviour
{
	[Token(Token = "0x40000C8")]
	[FieldOffset(Offset = "0xC")]
	public int updateOrder;

	[Token(Token = "0x40000C9")]
	[FieldOffset(Offset = "0x10")]
	public Camera uiCamera;

	[Token(Token = "0x40000CA")]
	[FieldOffset(Offset = "0x14")]
	public float yawAmount;

	[Token(Token = "0x40000CB")]
	[FieldOffset(Offset = "0x18")]
	private Transform mTrans;

	[Token(Token = "0x60000AF")]
	[Address(RVA = "0xB303BC", Offset = "0xB303BC", VA = "0xB303BC")]
	public WindowAutoYaw()
	{
	}

	[Token(Token = "0x60000B0")]
	[Address(RVA = "0xB303D0", Offset = "0xB303D0", VA = "0xB303D0")]
	private void OnDisable()
	{
	}

	[Token(Token = "0x60000B1")]
	[Address(RVA = "0xB3048C", Offset = "0xB3048C", VA = "0xB3048C")]
	private void Start()
	{
	}

	[Token(Token = "0x60000B2")]
	[Address(RVA = "0xB30600", Offset = "0xB30600", VA = "0xB30600")]
	private void CoroutineUpdate(float delta)
	{
	}
}
