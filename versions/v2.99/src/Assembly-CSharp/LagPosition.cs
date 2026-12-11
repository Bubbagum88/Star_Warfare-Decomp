using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000022")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C4770", Offset = "0x3C4770")]
public class LagPosition : MonoBehaviour
{
	[Token(Token = "0x400009F")]
	[FieldOffset(Offset = "0xC")]
	public int updateOrder;

	[Token(Token = "0x40000A0")]
	[FieldOffset(Offset = "0x10")]
	public Vector3 speed;

	[Token(Token = "0x40000A1")]
	[FieldOffset(Offset = "0x1C")]
	public bool ignoreTimeScale;

	[Token(Token = "0x40000A2")]
	[FieldOffset(Offset = "0x20")]
	private Transform mTrans;

	[Token(Token = "0x40000A3")]
	[FieldOffset(Offset = "0x24")]
	private Vector3 mRelative;

	[Token(Token = "0x40000A4")]
	[FieldOffset(Offset = "0x30")]
	private Vector3 mAbsolute;

	[Token(Token = "0x600008F")]
	[Address(RVA = "0x1FC53C", Offset = "0x1FC53C", VA = "0x1FC53C")]
	public LagPosition()
	{
	}

	[Token(Token = "0x6000090")]
	[Address(RVA = "0x1FC59C", Offset = "0x1FC59C", VA = "0x1FC59C")]
	private void Start()
	{
	}

	[Token(Token = "0x6000091")]
	[Address(RVA = "0x1FC6AC", Offset = "0x1FC6AC", VA = "0x1FC6AC")]
	private void OnEnable()
	{
	}

	[Token(Token = "0x6000092")]
	[Address(RVA = "0x1FC6FC", Offset = "0x1FC6FC", VA = "0x1FC6FC")]
	private void CoroutineUpdate(float delta)
	{
	}
}
