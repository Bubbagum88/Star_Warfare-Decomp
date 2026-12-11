using Il2CppDummyDll;
using UnityEngine;

[Token(Token = "0x2000023")]
[Attribute(Name = "AddComponentMenu", RVA = "0x3C47A4", Offset = "0x3C47A4")]
public class LagRotation : MonoBehaviour
{
	[Token(Token = "0x40000A5")]
	[FieldOffset(Offset = "0xC")]
	public int updateOrder;

	[Token(Token = "0x40000A6")]
	[FieldOffset(Offset = "0x10")]
	public float speed;

	[Token(Token = "0x40000A7")]
	[FieldOffset(Offset = "0x14")]
	public bool ignoreTimeScale;

	[Token(Token = "0x40000A8")]
	[FieldOffset(Offset = "0x18")]
	private Transform mTrans;

	[Token(Token = "0x40000A9")]
	[FieldOffset(Offset = "0x1C")]
	private Quaternion mRelative;

	[Token(Token = "0x40000AA")]
	[FieldOffset(Offset = "0x2C")]
	private Quaternion mAbsolute;

	[Token(Token = "0x6000093")]
	[Address(RVA = "0x1FC9E8", Offset = "0x1FC9E8", VA = "0x1FC9E8")]
	public LagRotation()
	{
	}

	[Token(Token = "0x6000094")]
	[Address(RVA = "0x1FC9FC", Offset = "0x1FC9FC", VA = "0x1FC9FC")]
	private void Start()
	{
	}

	[Token(Token = "0x6000095")]
	[Address(RVA = "0x1FCB48", Offset = "0x1FCB48", VA = "0x1FCB48")]
	private void CoroutineUpdate(float delta)
	{
	}
}
